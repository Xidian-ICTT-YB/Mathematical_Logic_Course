; ModuleID = '/home/ok/kubo-repro/paper/custom/three-hop-negative-20261110T030937974662Z/module.bc'
source_filename = "/mnt/c/Users/Lenovo/Desktop/\E6\95\B0\E7\90\86\E9\80\BB\E8\BE\91\E5\A4\A7\E4\BD\9C\E4\B8\9A/paper_reproduction/sources/hops/three-hop-negative.c"
target datalayout = "e-m:e-i64:64-f80:128-n8:16:32:64-S128"
target triple = "x86_64-unknown-linux-gnu"

@.src = private unnamed_addr constant [103 x i8] c"/mnt/c/Users/Lenovo/Desktop/\E6\95\B0\E7\90\86\E9\80\BB\E8\BE\91\E5\A4\A7\E4\BD\9C\E4\B8\9A/paper_reproduction/sources/hops/three-hop-negative.c\00", align 1
@0 = private unnamed_addr constant { i16, i16, [16 x i8] } { i16 0, i16 12, [16 x i8] c"'unsigned long'\00" }
@1 = private unnamed_addr global { { [103 x i8]*, i32, i32 }, { i16, i16, [16 x i8] }* } { { [103 x i8]*, i32, i32 } { [103 x i8]* @.src, i32 4, i32 14 }, { i16, i16, [16 x i8] }* @0 }

; Function Attrs: nounwind uwtable
define dso_local i64 @__x64_sys_three_hop_guarded(i64 %n, i64 %d) local_unnamed_addr #0 !dbg !7 {
entry:
  %tobool = icmp eq i64 %d, 0, !dbg !10
  br i1 %tobool, label %return, label %if.end, !dbg !11

if.end:                                           ; preds = %entry
  %call = tail call fastcc i64 @middle_two(i64 %n, i64 %d), !dbg !12
  br label %return, !dbg !13

return:                                           ; preds = %entry, %if.end
  %retval.0 = phi i64 [ %call, %if.end ], [ 0, %entry ], !dbg !14
  ret i64 %retval.0, !dbg !15
}

; Function Attrs: noinline nounwind uwtable
define internal fastcc i64 @middle_two(i64 %n, i64 %d) unnamed_addr #1 !dbg !16 {
entry:
  %call = tail call fastcc i64 @middle_one(i64 %n, i64 %d), !dbg !17
  ret i64 %call, !dbg !18
}

; Function Attrs: noinline nounwind uwtable
define internal fastcc i64 @middle_one(i64 %n, i64 %d) unnamed_addr #1 !dbg !19 {
entry:
  %call = tail call fastcc i64 @divide_leaf(i64 %n, i64 %d), !dbg !20
  ret i64 %call, !dbg !21
}

; Function Attrs: noinline nounwind uwtable
define internal fastcc i64 @divide_leaf(i64 %n, i64 %d) unnamed_addr #1 !dbg !22 {
entry:
  %0 = icmp eq i64 %d, 0, !dbg !23, !nosanitize !2
  br i1 %0, label %handler.divrem_overflow, label %cont, !dbg !23, !prof !24, !nosanitize !2, !kubo_edge_san !2

handler.divrem_overflow:                          ; preds = %entry
  tail call void @__ubsan_handle_divrem_overflow(i8* bitcast ({ { [103 x i8]*, i32, i32 }, { i16, i16, [16 x i8] }* }* @1 to i8*), i64 %n, i64 0) #3, !dbg !23, !nosanitize !2
  br label %cont, !dbg !23, !nosanitize !2

cont:                                             ; preds = %entry, %handler.divrem_overflow
  %div = udiv i64 %n, %d, !dbg !23
  ret i64 %div, !dbg !25
}

; Function Attrs: uwtable
declare dso_local void @__ubsan_handle_divrem_overflow(i8*, i64, i64) local_unnamed_addr #2

attributes #0 = { nounwind uwtable "correctly-rounded-divide-sqrt-fp-math"="false" "disable-tail-calls"="false" "less-precise-fpmad"="false" "min-legal-vector-width"="0" "no-frame-pointer-elim"="false" "no-infs-fp-math"="false" "no-jump-tables"="false" "no-nans-fp-math"="false" "no-signed-zeros-fp-math"="false" "no-trapping-math"="false" "stack-protector-buffer-size"="8" "target-cpu"="x86-64" "target-features"="+cx8,+fxsr,+mmx,+sse,+sse2,+x87" "unsafe-fp-math"="false" "use-soft-float"="false" }
attributes #1 = { noinline nounwind uwtable "correctly-rounded-divide-sqrt-fp-math"="false" "disable-tail-calls"="false" "less-precise-fpmad"="false" "min-legal-vector-width"="0" "no-frame-pointer-elim"="false" "no-infs-fp-math"="false" "no-jump-tables"="false" "no-nans-fp-math"="false" "no-signed-zeros-fp-math"="false" "no-trapping-math"="false" "stack-protector-buffer-size"="8" "target-cpu"="x86-64" "target-features"="+cx8,+fxsr,+mmx,+sse,+sse2,+x87" "unsafe-fp-math"="false" "use-soft-float"="false" }
attributes #2 = { uwtable }
attributes #3 = { nounwind }

!llvm.dbg.cu = !{!0}
!llvm.module.flags = !{!3, !4, !5}
!llvm.ident = !{!6}

!0 = distinct !DICompileUnit(language: DW_LANG_C99, file: !1, producer: "clang version 9.0.0 (https://github.com/RiS3-Lab/kubo.git d6b85cda4a9c5da92c9a4e437f91c28c923f91ee)", isOptimized: true, runtimeVersion: 0, emissionKind: LineTablesOnly, enums: !2, nameTableKind: None)
!1 = !DIFile(filename: "/mnt/c/Users/Lenovo/Desktop/\E6\95\B0\E7\90\86\E9\80\BB\E8\BE\91\E5\A4\A7\E4\BD\9C\E4\B8\9A/paper_reproduction/sources/hops/three-hop-negative.c", directory: "/mnt/c/Users/Lenovo/Desktop/\E6\95\B0\E7\90\86\E9\80\BB\E8\BE\91\E5\A4\A7\E4\BD\9C\E4\B8\9A/paper_reproduction/sources/hops")
!2 = !{}
!3 = !{i32 2, !"Dwarf Version", i32 4}
!4 = !{i32 2, !"Debug Info Version", i32 3}
!5 = !{i32 1, !"wchar_size", i32 4}
!6 = !{!"clang version 9.0.0 (https://github.com/RiS3-Lab/kubo.git d6b85cda4a9c5da92c9a4e437f91c28c923f91ee)"}
!7 = distinct !DISubprogram(name: "__x64_sys_three_hop_guarded", scope: !8, file: !8, line: 14, type: !9, scopeLine: 15, flags: DIFlagPrototyped, spFlags: DISPFlagDefinition | DISPFlagOptimized, unit: !0, retainedNodes: !2)
!8 = !DIFile(filename: "three-hop-negative.c", directory: "/mnt/c/Users/Lenovo/Desktop/\E6\95\B0\E7\90\86\E9\80\BB\E8\BE\91\E5\A4\A7\E4\BD\9C\E4\B8\9A/paper_reproduction/sources/hops")
!9 = !DISubroutineType(types: !2)
!10 = !DILocation(line: 16, column: 10, scope: !7)
!11 = !DILocation(line: 16, column: 9, scope: !7)
!12 = !DILocation(line: 18, column: 12, scope: !7)
!13 = !DILocation(line: 18, column: 5, scope: !7)
!14 = !DILocation(line: 0, scope: !7)
!15 = !DILocation(line: 19, column: 1, scope: !7)
!16 = distinct !DISubprogram(name: "middle_two", scope: !8, file: !8, line: 10, type: !9, scopeLine: 11, flags: DIFlagPrototyped, spFlags: DISPFlagLocalToUnit | DISPFlagDefinition | DISPFlagOptimized, unit: !0, retainedNodes: !2)
!17 = !DILocation(line: 12, column: 12, scope: !16)
!18 = !DILocation(line: 12, column: 5, scope: !16)
!19 = distinct !DISubprogram(name: "middle_one", scope: !8, file: !8, line: 6, type: !9, scopeLine: 7, flags: DIFlagPrototyped, spFlags: DISPFlagLocalToUnit | DISPFlagDefinition | DISPFlagOptimized, unit: !0, retainedNodes: !2)
!20 = !DILocation(line: 8, column: 12, scope: !19)
!21 = !DILocation(line: 8, column: 5, scope: !19)
!22 = distinct !DISubprogram(name: "divide_leaf", scope: !8, file: !8, line: 2, type: !9, scopeLine: 3, flags: DIFlagPrototyped, spFlags: DISPFlagLocalToUnit | DISPFlagDefinition | DISPFlagOptimized, unit: !0, retainedNodes: !2)
!23 = !DILocation(line: 4, column: 14, scope: !22)
!24 = !{!"branch_weights", i32 1, i32 1048575}
!25 = !DILocation(line: 4, column: 5, scope: !22)
