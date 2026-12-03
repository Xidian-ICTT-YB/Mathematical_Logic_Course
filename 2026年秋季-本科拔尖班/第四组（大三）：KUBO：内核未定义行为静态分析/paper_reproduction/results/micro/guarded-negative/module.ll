; ModuleID = '/home/ok/kubo-repro/paper/micro/guarded-negative/module.bc'
source_filename = "/mnt/c/Users/Lenovo/Desktop/\E6\95\B0\E7\90\86\E9\80\BB\E8\BE\91\E5\A4\A7\E4\BD\9C\E4\B8\9A/paper_reproduction/sources/micro/guarded-negative.c"
target datalayout = "e-m:e-i64:64-f80:128-n8:16:32:64-S128"
target triple = "x86_64-unknown-linux-gnu"

; Function Attrs: norecurse nounwind readnone uwtable
define dso_local i64 @__x64_sys_kubo_guarded(i64 %numerator, i64 %denominator) local_unnamed_addr #0 !dbg !7 {
entry:
  %cmp = icmp eq i64 %denominator, 0, !dbg !10
  br i1 %cmp, label %return, label %cont, !dbg !11

cont:                                             ; preds = %entry
  %div = udiv i64 %numerator, %denominator, !dbg !12
  br label %return, !dbg !13

return:                                           ; preds = %entry, %cont
  %retval.0 = phi i64 [ %div, %cont ], [ 0, %entry ], !dbg !14
  ret i64 %retval.0, !dbg !15
}

attributes #0 = { norecurse nounwind readnone uwtable "correctly-rounded-divide-sqrt-fp-math"="false" "disable-tail-calls"="false" "less-precise-fpmad"="false" "min-legal-vector-width"="0" "no-frame-pointer-elim"="false" "no-infs-fp-math"="false" "no-jump-tables"="false" "no-nans-fp-math"="false" "no-signed-zeros-fp-math"="false" "no-trapping-math"="false" "stack-protector-buffer-size"="8" "target-cpu"="x86-64" "target-features"="+cx8,+fxsr,+mmx,+sse,+sse2,+x87" "unsafe-fp-math"="false" "use-soft-float"="false" }

!llvm.dbg.cu = !{!0}
!llvm.module.flags = !{!3, !4, !5}
!llvm.ident = !{!6}

!0 = distinct !DICompileUnit(language: DW_LANG_C99, file: !1, producer: "clang version 9.0.0 (https://github.com/RiS3-Lab/kubo.git d6b85cda4a9c5da92c9a4e437f91c28c923f91ee)", isOptimized: true, runtimeVersion: 0, emissionKind: LineTablesOnly, enums: !2, nameTableKind: None)
!1 = !DIFile(filename: "/mnt/c/Users/Lenovo/Desktop/\E6\95\B0\E7\90\86\E9\80\BB\E8\BE\91\E5\A4\A7\E4\BD\9C\E4\B8\9A/paper_reproduction/sources/micro/guarded-negative.c", directory: "/home/ok/kubo-repro/paper/micro/guarded-negative")
!2 = !{}
!3 = !{i32 2, !"Dwarf Version", i32 4}
!4 = !{i32 2, !"Debug Info Version", i32 3}
!5 = !{i32 1, !"wchar_size", i32 4}
!6 = !{!"clang version 9.0.0 (https://github.com/RiS3-Lab/kubo.git d6b85cda4a9c5da92c9a4e437f91c28c923f91ee)"}
!7 = distinct !DISubprogram(name: "__x64_sys_kubo_guarded", scope: !8, file: !8, line: 2, type: !9, scopeLine: 3, flags: DIFlagPrototyped, spFlags: DISPFlagDefinition | DISPFlagOptimized, unit: !0, retainedNodes: !2)
!8 = !DIFile(filename: "/mnt/c/Users/Lenovo/Desktop/\E6\95\B0\E7\90\86\E9\80\BB\E8\BE\91\E5\A4\A7\E4\BD\9C\E4\B8\9A/paper_reproduction/sources/micro/guarded-negative.c", directory: "")
!9 = !DISubroutineType(types: !2)
!10 = !DILocation(line: 4, column: 21, scope: !7)
!11 = !DILocation(line: 4, column: 9, scope: !7)
!12 = !DILocation(line: 6, column: 22, scope: !7)
!13 = !DILocation(line: 6, column: 5, scope: !7)
!14 = !DILocation(line: 0, scope: !7)
!15 = !DILocation(line: 7, column: 1, scope: !7)
