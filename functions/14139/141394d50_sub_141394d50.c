/* sub_141394d50 @ 0x141394d50
 * 43 bytes, 3 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200d570 slot 13, class_142012cc8 slot 13
 * vtable slots:
 *   slot 13 of 0x14200d570 vtable_14200d570 [code]
 *   slot 13 of 0x142012cc8 vtable_142012cc8 [code]
 * interface:
 *   signature: f64@xmm0 sub_141394d50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141394d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141394d50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141394d50_0) == 72, "");

struct s_141394d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141394d50_32) == 20, "");

// 0x141394d50 sub_141394d50 (43 bytes)
// likely: the result (heuristic)
double sub_141394d50(struct s_141394d50_0 *a1)
{
    struct s_141394d50_32 *v1;
    uint128_t v2;

    v1 = (struct s_141394d50_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return 0.0;
    }
    v2 = v_sitof32to64x2((uint64_t)v1->f0x10_32);
    return as_f64(v_fconvert64to32x2(insert128(v2, as_u64(as_f64((uint64_t)v2) * 1024.0 / 1536.0), 0, 64)));
}
