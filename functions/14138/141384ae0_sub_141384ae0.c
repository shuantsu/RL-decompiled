/* sub_141384ae0 @ 0x141384ae0
 * 211 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141384b36 sub_14135f680
 *   0x141384b53 sub_14138e440
 *   0x141384b79 sub_14135f680
 *   0x141384b85 sub_14137b5a0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141384ae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141384ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17280];
    uint64_t f0x4380_64; /* pointer */
    uint64_t f0x4388_64;
    uint8_t _pad_0x4390[248];
    uint64_t f0x4488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141384ae0_0) == 17552, "");

// 0x141384ae0 sub_141384ae0 (211 bytes)
// likely: that there is no result (heuristic)
void sub_141384ae0(struct s_141384ae0_0 *a1, struct s_14135f680_0 *a2)
{
    uint64_t v1, v4, v5, v6;
    void *v2, *v3;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x4388_64;
    if (v1 != 0) {
        v2 = (void *)a1->f0x4380_64;
        v3 = v2 + 8;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 == (uint64_t)a2) {
                *(uint64_u *)(v2 + (v4 << 4)) = a1->f0x4488_64;
                return;
            }
            v4 = v4 + 1;
            v3 = v3 + 16;
        } while (v4 < v1);
    }
    v5 = a1->f0x4488_64;
    sub_14135f680(a2);
    sub_14138e440((void *)a1 + 0x4380, __noarg, a1->f0x4388_64 + 1);
    v6 = a1->f0x4380_64 - 16 + (a1->f0x4388_64 << 4);
    if (v6 != 0) {
        *(uint64_u *)v6 = v5;
        sub_14135f680(a2);
        *(ptr_u *)(v6 + 8) = a2;
    }
    sub_14137b5a0(a2);
    return;
}
