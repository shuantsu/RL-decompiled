/* class_14205a400::vf13 @ 0x1416b3100
 * name: class_14205a400::vf13 (vtable); C name class_14205a400__vf13
 * 44 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b3122 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205a400 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x14205a400 vtable_14205a400 [code]
 * interface:
 *   signature: i8@rax class_14205a400__vf13(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416b3100 class_14205a400__vf13 (44 bytes)
// likely: the result (heuristic)
int8_t class_14205a400__vf13(uint64_t a1, void *a2)
{
    void *v1, *v2, *v4;
    uint32_t v3;

    v1 = (void *)(*(uint64_u *)a2 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
    return 0;
}
