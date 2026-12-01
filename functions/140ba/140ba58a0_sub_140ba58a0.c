/* sub_140ba58a0 @ 0x140ba58a0
 * 143 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba5918 sub_1406b89e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: f64@xmm0 sub_140ba58a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0xc0_64, f0xc8_32, f0x180_8, f0x1f0_64 */

struct s_140ba58a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1168];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba58a0_32) == 1172, "");

struct s_140ba58a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    union { uint32_t f0xec_32; float f0xec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba58a0_33) == 240, "");

struct s_1406b89e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ba58a0 sub_140ba58a0 (143 bytes)
// likely: the result (heuristic)
double sub_140ba58a0(struct class_141b91990 *a1)
{
    uint128_t v1;
    struct s_140ba58a0_32 *v2;
    uint32_t v3;

    if (a1->f0xc8_32 == 2) {
        v1 = sub_1406b89e0(*(uint64_u *)&g_1424fb810, a1->f0x180_8);
        return (double)as_f32((uint32_t)v1) + a1->f0x1f0_f64;
    }
    v2 = (struct s_140ba58a0_32 *)a1->f0x78_64;
    if (v2 == NULL) {
        v1 = sub_1406b89e0(*(uint64_u *)&g_1424fb810, a1->f0x180_8);
        return (double)as_f32((uint32_t)v1) + a1->f0x1f0_f64;
    }
    v3 = v2->f0x490_32;
    if ((v3 & 0x180) != 0) {
        if ((v3 >> 8) & 1) {
            return 2.0 + a1->f0x1f0_f64;
        }
        return (double)*(float_u *)(a1->f0xc0_64 + 236) + a1->f0x1f0_f64;
    }
    v1 = sub_1406b89e0(*(uint64_u *)&g_1424fb810, a1->f0x180_8);
    return (double)as_f32((uint32_t)v1) + a1->f0x1f0_f64;
}
