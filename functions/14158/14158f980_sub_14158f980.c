/* sub_14158f980 @ 0x14158f980
 * 284 bytes, 14 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14158f9e3 (indirect)
 *   0x14158fa0d sub_141650600
 *   0x14158fa14 sub_141650390
 *   0x14158fa4c sub_141624410
 *   0x14158fa74 sub_141650600
 *   0x14158fa7b sub_141650390
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14203c5a8 g_14203c5a8 arg
 * interface:
 *   signature: i64@rax sub_14158f980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14158f980_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[303];
    uint64_t f0x1e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158f980_1) == 488, "");

struct s_14158f980_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14158f980_1 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158f980_0) == 32, "");

struct s_14158f980_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14158f980_32) == 16, "");

// 0x14158f980 sub_14158f980 (284 bytes)
// likely: the result (heuristic)
struct s_14158f980_0 *sub_14158f980(struct s_14158f980_0 *a1, struct s_14158f980_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14158f980_32 *v1;
    void *v2, *v3;
    uint32_t v4, v5;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_14158f980_32 *)a6;
    v2 = (void *)a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = v1->f0x0_64;
    if (a4 != 0) {
        v3 = (void *)a2->f0x1e0_64;
        local_38 = 0;
        local_30 = 0;
        if ((uint8_t)VCALL(v3, 12)(v3, v2, &local_38) /* likely */ != 0) {
            a1->f0x10_64 = local_28;
        }
        v4 = local_38;
        if ((uint8_t)(v4 & 0x1f) >= 10) {
            if (((uint8_t)(v4 >> 9) & 1) == 0) {
                sub_141650390(&local_38);
            } else {
                sub_141650600(&local_38);
            }
        }
    }
    a1->f0x18_64 = v1->f0x8_64;
    if (a2->f0xb0_8 != 0 || a4 < 2) {
        return a1;
    }
    local_38 = 0;
    local_30 = 0;
    sub_141624410(a2, &g_14203c5a8, &local_38, v2 + 32);
    v5 = local_38;
    a1->f0x18_64 = local_28;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    return a1;
}
