/* sub_141576dd0 @ 0x141576dd0
 * 140 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141576e29 sub_141543270
 *   0x141576e48 memmove (import)
 * tail calls:
 *   sub_141577d60
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141576dd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141368050_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141576dd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576dd0_0) == 16, "");

struct s_141576dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576dd0_32) == 36, "");

// 0x141576dd0 sub_141576dd0 (140 bytes)
// likely: that there is no result (heuristic)
void sub_141576dd0(struct s_141576dd0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v5;
    struct s_141576dd0_32 *v3;
    uint32_t v4;

    if (a1->f0x8_64 == 1) {
        sub_141577d60(a1, a1, 0); return;
    }
    v1 = a2 << 3;
    v2 = a1->f0x0_64 + v1;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        if (((uint8_t)(uint64_t)v3 & 1) == 0) {
            v4 = v3->f0x20_32;
            if ((v4 & 0x3fffff) != 0) {
                v3->f0x20_32 = v4 - 1;
                sub_141543270(v3);
            }
        } else {
            *(ptr_u *)v2 = (void *)v3 - 1;
        }
    }
    v5 = a1->f0x0_64 + v1;
    memmove(v5, v5 + 8, ((a1->f0x8_64 - a2) << 3) - 8) /* likely */;
    a1->f0x8_64 = a1->f0x8_64 - 1;
    return;
}
