/* class_141ffffe0::vf3 @ 0x1400d37a0
 * name: class_141ffffe0::vf3 (vtable); C name class_141ffffe0__vf3
 * 21 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141ffffe0 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141ffffe0 vtable_141ffffe0 [code]
 * interface:
 *   signature: i64@rax class_141ffffe0__vf3(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400d37a0 class_141ffffe0__vf3 (21 bytes)
// likely: the result (heuristic)
void *class_141ffffe0__vf3(uint64_t a1, void *a2)
{
    *(uint64_u *)(a2 + 16) = 3;
    *(uint64_u *)(a2 + 24) = 15;
    *(uint32_u *)a2 = 0x2b2b43;
    return a2;
}
