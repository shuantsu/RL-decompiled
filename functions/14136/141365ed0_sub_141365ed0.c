/* sub_141365ed0 @ 0x141365ed0
 * 179 bytes, 15 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141365f21 sub_1413a5dd0
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141365ed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141365ed0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141365ed0_34 * */
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141365ed0_1) == 12, "");

struct s_141365ed0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141365ed0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141365ed0_32) == 24, "");

struct s_141365ed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1413a5dd0_0 * */
    uint8_t _pad_0x38[8];
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141365ed0_33) == 68, "");

struct s_141365ed0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141365ed0_34) == 48, "");

struct s_1413a5dd0_0; /* likely: accessed elsewhere (types.h) */

// 0x141365ed0 sub_141365ed0 (179 bytes)
// likely: the result (heuristic)
uint64_t sub_141365ed0(void *a1, struct s_141365ed0_1 *a2, uint64_t a3)
{
    struct s_141365ed0_32 *v1;
    uint64_t v2;
    struct s_141365ed0_33 *v3;
    float v4, v5;

    v1 = (struct s_141365ed0_32 *)(*(uint64_u *)a1 + ((a3 + ((a3 + 1) << 1)) << 3));
    if (v1->f0x0_64 == -2) {
        return 0xffffffffffffffff;
    }
    if (v1->f0x8_64 != a3) {
        return 0xffffffffffffffff;
    }
    v2 = a3;
    for (;;) {
        if (v1->f0x8_64 == a3) {
            v3 = (struct s_141365ed0_33 *)v1->f0x10_64;
            if ((uint8_t)sub_1413a5dd0(v3->f0x30_64, a2->f0x0_64) != 0) {
                if (*(uint64_u *)(a2->f0x0_64 + 40) != 0) {
                    v4 = v3->f0x40_f32;
                    v5 = a2->f0x8_f32;
                    if (f32_unordered(v4, v5) || f32_lessgreater(v4, v5)) goto L_b8;
                }
                return v2;
            }
        }
    L_b8:
        v2 = v1->f0x0_64;
        if (v2 == -1) break;
        v1 = (struct s_141365ed0_32 *)(*(uint64_u *)a1 + ((v2 + ((v2 + 1) << 1)) << 3));
    }
    return v2;
}
