/* sub_1410407f0 @ 0x1410407f0
 * 56 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104080a (indirect)
 *   0x141040815 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d5b0 slot 1, class_141f1d6a8 slot 4, class_141f1d6d8 slot 4, class_141f205d8 slot 4, class_141f24370 slot 1, class_141f24450 slot 4, class_141f37510 slot 4, class_141f3e7a8 slot 4, … (32 in all)
 * vtable slots:
 *   slot 1 of 0x141f1d5b0 vtable_141f1d5b0 [code]
 *   slot 4 of 0x141f1d6a8 vtable_141f1d6a8 [code]
 *   slot 4 of 0x141f1d6d8 vtable_141f1d6d8 [code]
 *   slot 4 of 0x141f205d8 vtable_141f205d8 [code]
 *   slot 1 of 0x141f24370 vtable_141f24370 [code]
 *   slot 4 of 0x141f24450 vtable_141f24450 [code]
 *   slot 4 of 0x141f37510 vtable_141f37510 [code]
 *   slot 4 of 0x141f3e7a8 vtable_141f3e7a8 [code]
 *   slot 4 of 0x141f3eab0 vtable_141f3eab0 [code]
 *   slot 4 of 0x141f3ec38 vtable_141f3ec38 [code]
 *   slot 4 of 0x141f3eec0 vtable_141f3eec0 [code]
 *   slot 1 of 0x141f3ef70 vtable_141f3ef70 [code]
 *   slot 4 of 0x141f3f0a0 vtable_141f3f0a0 [code]
 *   slot 4 of 0x141f3f210 vtable_141f3f210 [code]
 *   slot 4 of 0x141f3f3f8 vtable_141f3f3f8 [code]
 *   slot 4 of 0x141f3fba0 vtable_141f3fba0 [code]
 * interface:
 *   signature: i32@rax sub_1410407f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410407f0 sub_1410407f0 (56 bytes)
// likely: the result (heuristic)
int32_t sub_1410407f0(void *a1, void *a2)
{
    if (a1 != NULL) {
        VCALL(a1, 0)(a1, 0) /* likely */;
        VCALL(a2, 2)(a2, a1) /* likely */;
    }
    return 1;
}
