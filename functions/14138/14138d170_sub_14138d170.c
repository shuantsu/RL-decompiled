/* sub_14138d170 @ 0x14138d170
 * 269 bytes, 21 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138d1c8 sub_14135f680
 *   0x14138d1d5 sub_14135f680
 *   0x14138d1f2 sub_14138e210
 *   0x14138d21a sub_14135f680
 *   0x14138d22a sub_14135f680
 *   0x14138d247 sub_14137b5a0
 *   0x14138d254 sub_14137b5a0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14138d170(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14138d170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17220];
    uint32_t f0x4344_32;
    uint8_t _pad_0x4348[16];
    uint64_t f0x4358_64; /* pointer */
    uint64_t f0x4360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138d170_0) == 17256, "");

// 0x14138d170 sub_14138d170 (269 bytes)
// likely: the result (heuristic)
int8_t sub_14138d170(struct s_14138d170_0 *a1, struct s_14135f680_0 *a2, struct s_14135f680_0 *a3)
{
    uint64_t v1, v3, v6;
    void *v2;
    bool v4, v5;

    v1 = a1->f0x4360_64;
    if (v1 != 0) {
        v2 = (void *)a1->f0x4358_64;
        v3 = 0;
        do {
            if (*(uint64_u *)(v2 + 8) == (uint64_t)a3 && *(uint64_u *)v2 == (uint64_t)a2) {
                return 0;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v1);
    }
    v4 = a3 == NULL;
    if (!v4) {
        sub_14135f680(a3);
    }
    v5 = a2 == NULL;
    if (!v5) {
        sub_14135f680(a2);
    }
    sub_14138e210((void *)a1 + 0x4358, (void *)a1 + 0x4358, a1->f0x4360_64 + 1);
    v6 = a1->f0x4358_64 - 16 + (a1->f0x4360_64 << 4);
    if (v6 != 0) {
        if (!v5) {
            sub_14135f680(a2);
        }
        *(ptr_u *)v6 = a2;
        if (!v4) {
            sub_14135f680(a3);
        }
        *(ptr_u *)(v6 + 8) = a3;
    }
    a1->f0x4344_32 = a1->f0x4344_32 | 2;
    if (!v4) {
        sub_14137b5a0(a3);
    }
    if (!v5) {
        sub_14137b5a0(a2);
    }
    return 1;
}
