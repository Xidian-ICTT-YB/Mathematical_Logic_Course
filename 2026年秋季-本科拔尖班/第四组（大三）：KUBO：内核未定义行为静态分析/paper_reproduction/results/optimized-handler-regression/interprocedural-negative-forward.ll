; ModuleID = '/home/ok/kubo-repro/paper/micro/interprocedural-negative/module.bc'
source_filename = "/mnt/c/Users/Lenovo/Desktop/\E6\95\B0\E7\90\86\E9\80\BB\E8\BE\91\E5\A4\A7\E4\BD\9C\E4\B8\9A/paper_reproduction/sources/micro/interprocedural-negative.c"
target datalayout = "e-m:e-i64:64-f80:128-n8:16:32:64-S128"
target triple = "x86_64-unknown-linux-gnu"

@.src = private unnamed_addr constant [110 x i8] c"/mnt/c/Users/Lenovo/Desktop/\E6\95\B0\E7\90\86\E9\80\BB\E8\BE\91\E5\A4\A7\E4\BD\9C\E4\B8\9A/paper_reproduction/sources/micro/interprocedural-negative.c\00", align 1
@0 = private unnamed_addr constant { i16, i16, [16 x i8] } { i16 0, i16 12, [16 x i8] c"'unsigned long'\00" }
@1 = private unnamed_addr global { { [110 x i8]*, i32, i32 }, { i16, i16, [16 x i8] }* } { { [110 x i8]*, i32, i32 } { [110 x i8]* @.src, i32 5, i32 22 }, { i16, i16, [16 x i8] }* @0 }

; Function Attrs: noinline nounwind uwtable
define dso_local i64 @kubo_guarded_helper(i64 %numerator, i64 %denominator) local_unnamed_addr #0 !dbg !7 {
entry:
  %0 = icmp eq i64 %denominator, 0, !dbg !10, !nosanitize !2
  br i1 %0, label %repro_forward.repro_merged.divrem_overflow, label %cont, !dbg !10, !prof !11, !nosanitize !2, !kubo_edge_san !2

repro_forward.repro_merged.divrem_overflow:
  br label %repro_merged.divrem_overflow

repro_merged.divrem_overflow:                          ; preds = %entry
  tail call void @__ubsan_handle_divrem_overflow(i8* bitcast ({ { [110 x i8]*, i32, i32 }, { i16, i16, [16 x i8] }* }* @1 to i8*), i64 %numerator, i64 0) #3, !dbg !10, !nosanitize !2
  br label %cont, !dbg !10, !nosanitize !2

cont:                                             ; preds = %entry, %repro_merged.divrem_overflow
  %div = udiv i64 %numerator, %denominator, !dbg !10
  ret i64 %div, !dbg !12
}

; Function Attrs: uwtable
declare dso_local void @__ubsan_handle_divrem_overflow(i8*, i64, i64) local_unnamed_addr #1

; Function Attrs: nounwind uwtable
define dso_local i64 @__x64_sys_kubo_inter_guarded(i64 %numerator, i64 %denominator) local_unnamed_addr #2 !dbg !13 {
entry:
  %cmp = icmp eq i64 %denominator, 0, !dbg !14
  br i1 %cmp, label %return, label %if.end, !dbg !15

if.end:                                           ; preds = %entry
  %call = tail call i64 @kubo_guarded_helper(i64 %numerator, i64 %denominator), !dbg !16
  br label %return, !dbg !17

return:                                           ; preds = %entry, %if.end
  %retval.0 = phi i64 [ %call, %if.end ], [ 0, %entry ], !dbg !18
  ret i64 %retval.0, !dbg !19
}

attributes #0 = { noinline nounwind uwtable "correctly-rounded-divide-sqrt-fp-math"="false" "disable-tail-calls"="false" "less-precise-fpmad"="false" "min-legal-vector-width"="0" "no-frame-pointer-elim"="false" "no-infs-fp-math"="false" "no-jump-tables"="false" "no-nans-fp-math"="false" "no-signed-zeros-fp-math"="false" "no-trapping-math"="false" "stack-protector-buffer-size"="8" "target-cpu"="x86-64" "target-features"="+cx8,+fxsr,+mmx,+sse,+sse2,+x87" "unsafe-fp-math"="false" "use-soft-float"="false" }
attributes #1 = { uwtable }
attributes #2 = { nounwind uwtable "correctly-rounded-divide-sqrt-fp-math"="false" "disable-tail-calls"="false" "less-precise-fpmad"="false" "min-legal-vector-width"="0" "no-frame-pointer-elim"="false" "no-infs-fp-math"="false" "no-jump-tables"="false" "no-nans-fp-math"="false" "no-signed-zeros-fp-math"="false" "no-trapping-math"="false" "stack-protector-buffer-size"="8" "target-cpu"="x86-64" "target-features"="+cx8,+fxsr,+mmx,+sse,+sse2,+x87" "unsafe-fp-math"="false" "use-soft-float"="false" }
attributes #3 = { nounwind }

!llvm.dbg.cu = !{!0}
!llvm.module.flags = !{!3, !4, !5}
!llvm.ident = !{!6}

!0 = distinct !DICompileUnit(language: DW_LANG_C99, file: !1, producer: "clang version 9.0.0 (https://github.com/RiS3-Lab/kubo.git d6b85cda4a9c5da92c9a4e437f91c28c923f91ee)", isOptimized: true, runtimeVersion: 0, emissionKind: LineTablesOnly, enums: !2, nameTableKind: None)
!1 = !DIFile(filename: "/mnt/c/Users/Lenovo/Desktop/\E6\95\B0\E7\90\86\E9\80\BB\E8\BE\91\E5\A4\A7\E4\BD\9C\E4\B8\9A/paper_reproduction/sources/micro/interprocedural-negative.c", directory: "/home/ok/kubo-repro/paper/micro/interprocedural-negative")
!2 = !{}
!3 = !{i32 2, !"Dwarf Version", i32 4}
!4 = !{i32 2, !"Debug Info Version", i32 3}
!5 = !{i32 1, !"wchar_size", i32 4}
!6 = !{!"clang version 9.0.0 (https://github.com/RiS3-Lab/kubo.git d6b85cda4a9c5da92c9a4e437f91c28c923f91ee)"}
!7 = distinct !DISubprogram(name: "kubo_guarded_helper", scope: !8, file: !8, line: 3, type: !9, scopeLine: 4, flags: DIFlagPrototyped, spFlags: DISPFlagDefinition | DISPFlagOptimized, unit: !0, retainedNodes: !2)
!8 = !DIFile(filename: "/mnt/c/Users/Lenovo/Desktop/\E6\95\B0\E7\90\86\E9\80\BB\E8\BE\91\E5\A4\A7\E4\BD\9C\E4\B8\9A/paper_reproduction/sources/micro/interprocedural-negative.c", directory: "")
!9 = !DISubroutineType(types: !2)
!10 = !DILocation(line: 5, column: 22, scope: !7)
!11 = !{!"branch_weights", i32 1, i32 1048575}
!12 = !DILocation(line: 5, column: 5, scope: !7)
!13 = distinct !DISubprogram(name: "__x64_sys_kubo_inter_guarded", scope: !8, file: !8, line: 8, type: !9, scopeLine: 9, flags: DIFlagPrototyped, spFlags: DISPFlagDefinition | DISPFlagOptimized, unit: !0, retainedNodes: !2)
!14 = !DILocation(line: 10, column: 21, scope: !13)
!15 = !DILocation(line: 10, column: 9, scope: !13)
!16 = !DILocation(line: 12, column: 12, scope: !13)
!17 = !DILocation(line: 12, column: 5, scope: !13)
!18 = !DILocation(line: 0, scope: !13)
!19 = !DILocation(line: 13, column: 1, scope: !13)
