/* class_142022220::vf17 @ 0x14151f9d0
 * name: class_142022220::vf17 (vtable); C name class_142022220__vf17
 * 74 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151fa0e sub_14151fa20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142022220 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i8@rax class_142022220__vf17(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14151f9d0 class_142022220__vf17 (74 bytes)
// likely: the result (heuristic)
int8_t class_142022220__vf17(uint64_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    void *v1;
    uint32_t v2, v3;
    int64_t v4;

    v1 = (void *)(a2 == NULL ? 0 : (uint64_t)a2 - 32);
    v2 = *(uint32_u *)(v1 + 120);
    if (a3 >= v2) {
        return 0;
    }
    if ((int32_t)a4 <= -1) {
        a4 = v2 - a3;
    }
    v3 = v2 - a3;
    v4 = v3 < (uint32_t)a4 ? v3 : (uint32_t)a4;
    sub_14151fa20(v1, a3, v4);
    return 1;
}
