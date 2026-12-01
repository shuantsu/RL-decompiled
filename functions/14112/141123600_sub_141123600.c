/* sub_141123600 @ 0x141123600
 * 215 bytes, 15 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411236c3 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: void sub_141123600(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141123600_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141123600_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141123600_0) == 24, "");

struct s_141123600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141123600_32) == 40, "");

struct s_141123600_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141123600_33) == 16, "");

// 0x141123600 sub_141123600 (215 bytes)
// likely: that there is no result (heuristic)
void sub_141123600(struct s_141123600_0 *a1)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t v1, v3;
    struct s_141123600_32 *v2;
    struct s_141123600_33 *v4;
    void *v5, *v6, *v7;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141123600_32 *)a1->f0x0_64;
    if (v2 != NULL) {
        r9 = (a1->f0x10_64 + 15) & 0xfffffffffffffff0;
        v3 = v2->f0x20_64;
        if (v3 == 0) {
            r8 = v2->f0x8_64;
            if (v1 + r9 == r8) {
                v2->f0x8_64 = r8 - r9;
                a1->f0x8_64 = 0;
                return;
            }
        } else if (v1 >= v3 && v1 < v2->f0x18_64 + v2->f0x0_64) {
            v4 = (struct s_141123600_33 *)(v1 + r9);
            v4->f0x8_64 = 1;
            v5 = (void *)v2->f0x8_64;
            if ((uint64_t)v4 + 16 != (uint64_t)v5) {
                a1->f0x8_64 = 0;
                return;
            }
            v6 = (void *)v2->f0x20_64;
            if (v5 == v6) {
                a1->f0x8_64 = 0;
                return;
            }
            do {
                if (v4->f0x8_64 != 1) {
                    a1->f0x8_64 = 0;
                    return;
                }
                v7 = v5 - v4->f0x0_64;
                v5 = v7 - 16;
                v2->f0x8_64 = (uint64_t)v5;
                v4 = v7 - 32;
            } while (v5 != v6);
            a1->f0x8_64 = 0;
            return;
        }
    }
    ((fn_t)*(uint64_u *)&g_142398528)(v1, v2, r8, r9, 0xfffffffffffffffe) /* likely */;
    a1->f0x8_64 = 0;
    return;
}
