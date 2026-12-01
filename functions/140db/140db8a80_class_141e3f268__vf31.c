/* class_141e3f268::vf31 @ 0x140db8a80
 * name: class_141e3f268::vf31 (vtable); C name class_141e3f268__vf31
 * 56 bytes, 3 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f43a0 g_1424f43a0 read 4
 *   0x1424f43a4 g_1424f43a4 read 4
 * class: class_141e3f268 (slot 31, overrides _purecall) [likely]
 * vtable slots:
 *   slot 31 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i32@rax class_141e3f268__vf31(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140db8a80 class_141e3f268__vf31 (56 bytes)
// likely: the result (heuristic)
int32_t class_141e3f268__vf31(uint64_t a1, void *a2, void *a3, void *a4)
{
    int32_t v1;

    if (*(int32_u *)&g_1424f43a4 < 1) {
        return 0;
    }
    *(uint32_u *)a2 = *(uint32_u *)&g_1424f43a0;
    v1 = *(uint32_u *)&g_1424f43a4 - *(uint32_u *)&g_1424f43a0;
    *(uint32_u *)a3 = v1 > -1 ? v1 : 0;
    *(uint32_u *)a4 = 0;
    return 1;
}
