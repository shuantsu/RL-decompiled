/* sub_141124180 @ 0x141124180
 * 212 bytes, 15 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141124240 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: void sub_141124180(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141124180_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141124180_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141124180_0) == 24, "");

struct s_141124180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141124180_32) == 40, "");

struct s_141124180_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141124180_33) == 16, "");

// 0x141124180 sub_141124180 (212 bytes)
// likely: that there is no result (heuristic)
void sub_141124180(struct s_141124180_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_141124180_32 *v2;
    struct s_141124180_33 *v6;
    void *v7, *v8, *v9;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141124180_32 *)a1->f0x0_64;
    if (v2 != NULL) {
        v3 = v2->f0x20_64;
        v4 = (a1->f0x10_64 + 15) & 0xfffffffffffffff0;
        if (v3 == 0) {
            v5 = v2->f0x8_64;
            if (v1 + v4 == v5) {
                v2->f0x8_64 = v5 - v4;
                a1->f0x8_64 = 0;
                return;
            }
        } else if (v1 >= v3 && v1 < v2->f0x18_64 + v2->f0x0_64) {
            v6 = (struct s_141124180_33 *)(v1 + v4);
            v6->f0x8_64 = 1;
            v7 = (void *)v2->f0x8_64;
            if ((uint64_t)v6 + 16 != (uint64_t)v7) {
                a1->f0x8_64 = 0;
                return;
            }
            v8 = (void *)v2->f0x20_64;
            if (v7 == v8) {
                a1->f0x8_64 = 0;
                return;
            }
            do {
                if (v6->f0x8_64 != 1) {
                    a1->f0x8_64 = 0;
                    return;
                }
                v9 = v7 - v6->f0x0_64;
                v7 = v9 - 16;
                v2->f0x8_64 = (uint64_t)v7;
                v6 = v9 - 32;
            } while (v7 != v8);
            a1->f0x8_64 = 0;
            return;
        }
    }
    ((fn_t)*(uint64_u *)&g_142398528)(v1, v2) /* likely */;
    a1->f0x8_64 = 0;
    return;
}
