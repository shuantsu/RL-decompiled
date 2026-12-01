/* sub_1410bfa80 @ 0x1410bfa80
 * 51 bytes, 4 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f37358 slot 2, class_141f3fcb0 slot 2
 * vtable slots:
 *   slot 2 of 0x141f37358 vtable_141f37358 [code]
 *   slot 2 of 0x141f3fcb0 vtable_141f3fcb0 [code]
 * interface:
 *   signature: i32@rax sub_1410bfa80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410bfa80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bfa80_0) == 64, "");

// 0x1410bfa80 sub_1410bfa80 (51 bytes)
// likely: the result (heuristic)
int32_t sub_1410bfa80(struct s_1410bfa80_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    if (a1->f0x2c_32 != 0) {
        v1 = 0;
        do {
            v2 = v1 + 1;
            v3 = (uint64_t)v1 << 3;
            *(uint32_u *)(a1->f0x38_64 + v3) = 0;
            *(uint32_u *)(a1->f0x38_64 + v3 + 4) = 0;
            v1 = v2;
        } while (v1 < a1->f0x2c_32);
    }
    return 1;
}
