/* sub_141500f80 @ 0x141500f80
 * 207 bytes, 13 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141500fae (indirect)
 *   0x141500fd6 sub_1414e77a0
 *   0x14150101d sub_1415245a0
 *   0x141501041 sub_1414e77a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141500f80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141500f80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141500f80_34 * */
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500f80_1) == 17, "");

struct s_141500f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141500f80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500f80_32) == 48, "");

struct s_141500f80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500f80_33) == 32, "");

struct s_141500f80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500f80_34) == 28, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

// 0x141500f80 sub_141500f80 (207 bytes)
// likely: the result (heuristic)
struct s_141500f80_1 *sub_141500f80(void *a1, struct s_141500f80_1 *a2, void *a3)
{
    struct s_141500f80_32 *v1;
    uint64_t v2;
    bool v3;
    uint8_t v4, v6;
    struct s_141500f80_34 *v5;
    struct s_1415245a0_1 *v7;
    uint8_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10;

    v1 = *(ptr_u *)a3;
    local_28 = 0;
    v2 = VCALL(a1, 11)(a1, a3, *(uint64_u *)(v1->f0x28_64 + 24) + 944, &local_28) /* likely */;
    a2->f0x10_8 = 0;
    if ((uint8_t)v2 == 0) {
        v3 = local_28 < 5;
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    } else {
        v4 = local_28;
        if (v4 == 8) {
            v5 = (struct s_141500f80_34 *)local_20;
            a2->f0x0_64 = (uint64_t)v5;
            if (v5 == NULL) {
                v6 = v4;
            } else {
                v5->f0x18_32 = v5->f0x18_32 + 1;
                v5->f0x18_32 = v5->f0x18_32 & 0x8fffffff;
                v6 = local_28;
            }
            v7 = (struct s_1415245a0_1 *)local_18;
            a2->f0x8_64 = 0;
            if (v7 != NULL) {
                sub_1415245a0(a2, v7, local_10 & 1);
                v6 = local_28;
            }
        } else {
            a2->f0x0_64 = 0;
            a2->f0x8_64 = 0;
            if (v4 == 11) {
                sub_1414e77a0(&local_28);
                return a2;
            }
            v6 = v4;
        }
        v3 = v6 < 5;
    }
    if (!v3) {
        sub_1414e77a0(&local_28);
    }
    return a2;
}
