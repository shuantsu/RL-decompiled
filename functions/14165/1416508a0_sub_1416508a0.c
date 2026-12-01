/* sub_1416508a0 @ 0x1416508a0
 * 212 bytes, 15 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416508d2 sub_1416508a0
 *   0x141650911 sub_141651f80
 *   0x141650944 sub_141543270
 *   0x141650964 memmove (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416508a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416508a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416508a0_0) == 80, "");

struct s_1416508a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416508a0_32) == 36, "");

// 0x1416508a0 sub_1416508a0 (212 bytes)
// likely: the result (heuristic)
int8_t sub_1416508a0(struct s_1416508a0_0 *a1, void *a2)
{
    uint64_t rax; // = rax at entry
    uint64_t v1, v2, v3, v4, v7;
    struct s_1416508a0_32 *v5;
    uint32_t v6;

    if (a1->f0x48_64 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = v1 << 3;
        v3 = a1->f0x40_64 + v2;
        v4 = *(uint64_u *)v3;
        if (v4 == (uint64_t)a2) {
            if (a1->f0x48_64 == 1) {
                sub_141651f80((void *)a1 + 64, (void *)a1 + 64, 0);
                return 1;
            }
            v5 = *(ptr_u *)v3;
            if (v5 != NULL) {
                if (((uint8_t)(uint64_t)v5 & 1) == 0) {
                    v6 = v5->f0x20_32;
                    if ((v6 & 0x3fffff) != 0) {
                        v5->f0x20_32 = v6 - 1;
                        sub_141543270(v5);
                    }
                } else {
                    *(ptr_u *)v3 = (void *)v5 - 1;
                }
            }
            v7 = a1->f0x40_64 + v2;
            memmove(v7, v7 + 8, ((a1->f0x48_64 - v1) << 3) - 8, /*out rax*/ &rax) /* likely */;
            a1->f0x48_64 = a1->f0x48_64 - 1;
            break;
        }
        rax = sub_1416508a0(v4, a2) /* likely */;
        if ((uint8_t)rax != 0) break;
        v1 = v1 + 1;
        if (v1 >= a1->f0x48_64) {
            return 0;
        }
    }
    return 1;
}
