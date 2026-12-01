/* sub_1404a43d0 @ 0x1404a43d0
 * library candidates (likely; the code of each): ?_Copy@?$_Func_impl_no_alloc@V<lambda_1>@?1??initialize_source@?$source_block@V?$single_link_registry@V?$ITarget@_K@Concurrency@@@Concurrency@@V?$ordered_message_processor@_K@2@@Concurrency@@IEAAXPEAVScheduler@4@PEAVScheduleGroup@4@@Z@XPEAV?$message@_K@4@@std@@EEBAPEAV?$_Func_base@XPEAV?$message@_K@Concurrency@@@2@PEAX@Z, ?_Move@?$_Func_impl_no_alloc@V<lambda_1>@?1??initialize_target@?$target_block@V?$multi_link_registry@V?$ISource@_K@Concurrency@@@Concurrency@@V?$ordered_message_processor@_K@2@@Concurrency@@IEAAXPEAVScheduler@4@PEAVScheduleGroup@4@@Z@XPEAV?$message@_K@4@@std@@EEAAPEAV?$_Func_base@XPEAV?$message@_K@Concurrency@@@2@PEAX@Z
 * 22 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141ba7ed8 g_141ba7ed8 stored
 * class: class_141ba7ed8 (slot 0, introduced)
 * class: class_141ba7ed8 (slot 1, introduced)
 * vtable slots:
 *   slot 0 of 0x141ba7ed8 vtable_141ba7ed8 [code]
 *   slot 1 of 0x141ba7ed8 vtable_141ba7ed8 [code]
 * interface:
 *   signature: i64@rax sub_1404a43d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba7ed8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1404a43d0 sub_1404a43d0 (22 bytes)
// likely: the result (heuristic)
struct class_141ba7ed8 *sub_1404a43d0(struct class_141ba7ed8 *this, struct class_141ba7ed8 *a2)
{
    a2->vt = (void *)&g_141ba7ed8;
    a2->f0x8_64 = this->f0x8_64;
    return a2;
}
