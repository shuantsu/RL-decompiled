/* class_141ef1050::vf5 @ 0x140f7c270
 * name: class_141ef1050::vf5 (vtable); C name class_141ef1050__vf5
 * 53 bytes, 4 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141ef1050 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141ef1050 vtable_141ef1050 [code]
 * interface:
 *   signature: i64@rax class_141ef1050__vf5(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f7c270 class_141ef1050__vf5 (53 bytes)
// likely: the result (heuristic)
uint64_t class_141ef1050__vf5(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3;

    if (a3 == a2) {
        v1 = 0xcbf29ce484222325;
    } else {
        v2 = 0;
        v1 = 0xcbf29ce484222325;
        do {
            v3 = v2 + 1;
            v1 = (v1 ^ *(uint8_t *)(a2 + v2)) * 0x100000001b3;
            v2 = v3;
        } while (v2 < (uint64_t)a3 - (uint64_t)a2);
    }
    return v1;
}
