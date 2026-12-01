/* sub_14157fb50 @ 0x14157fb50
 * 287 bytes, 26 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * globals:
 *   0x1423a3250 g_1423a3250 addr
 *   0x1423a3288 g_1423a3288 addr
 *   0x1423a3290 g_1423a3290 addr
 *   0x1423a32f0 g_1423a32f0 addr
 * interface:
 *   signature: i32@rax sub_14157fb50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157fb50_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157fb50_0) == 3, "");

struct s_14157fb50_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157fb50_32) == 3, "");

struct s_14157fb50_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157fb50_33) == 3, "");

// 0x14157fb50 sub_14157fb50 (287 bytes)
// likely: the result (heuristic)
int32_t sub_14157fb50(struct s_14157fb50_0 *a1, uint64_t a2, void *a3)
{
    int64_t v1, v4;
    uint32_t v2, v5;
    struct s_14157fb50_32 *v3;
    struct s_14157fb50_33 *v6;
    uint8_t v7;

    if (a2 != 2) {
        if (a2 != 3) {
            return 0;
        }
        if (a1->f0x0_16 == 0x4d47 && a1->f0x2_8 == 84) {
            return 3;
        }
        if (a1->f0x0_16 == 0x5455 && a1->f0x2_8 == 67) {
            return 4;
        }
        v1 = (uint64_t)&g_1423a3250;
        v2 = 0;
        do {
            v3 = *(ptr_u *)v1;
            if (a1->f0x0_16 == v3->f0x0_16 && a1->f0x2_8 == v3->f0x2_8) {
                *(uint32_u *)a3 = v2;
                return 2;
            }
            v1 = v1 + 8;
            v2 = v2 + 1;
        } while (v1 < (int64_t)&g_1423a3288);
        v4 = (uint64_t)&g_1423a3290;
        v5 = 0;
        do {
            v6 = *(ptr_u *)v4;
            if (a1->f0x0_16 == v6->f0x0_16 && a1->f0x2_8 == v6->f0x2_8) {
                *(uint32_u *)a3 = v5;
                return 1;
            }
            v4 = v4 + 8;
            v5 = v5 + 1;
        } while (v4 < (int64_t)&g_1423a32f0);
        return 0;
    }
    if (a1->f0x1_8 != 77) {
        return 0;
    }
    v7 = a1->f0x0_8;
    if (v7 == 65) {
        return 5;
    }
    if (v7 == 80) {
        return 6;
    }
    return 0;
}
