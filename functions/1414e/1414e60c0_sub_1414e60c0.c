/* sub_1414e60c0 @ 0x1414e60c0
 * 216 bytes, 4 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e6109 sub_141513a60
 *   0x1414e6153 sub_14152c090
 *   0x1414e615e sub_141522040
 *   0x1414e617a sub_14151f780
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414e60c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e60c0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e60c0_0) == 1, "");

struct s_1414e60c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414e60c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e60c0_1) == 240, "");

struct s_1414e60c0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e60c0_2) == 16, "");

struct s_1414e60c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e60c0_33 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_141513a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e60c0_32) == 64, "");

struct s_1414e60c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e60c0_33) == 32, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_1414e60c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e60c0_34) == 28, "");

// 0x1414e60c0 sub_1414e60c0 (216 bytes)
// likely: the result (heuristic)
struct s_1414e60c0_0 *sub_1414e60c0(struct s_1414e60c0_0 *a1, struct s_1414e60c0_1 *a2, struct s_1414e60c0_2 *a3)
{
    struct s_1414e60c0_32 *v1;
    struct s_1414e60c0_34 *v2;
    uint128_t v3, v5;
    uint32_t v4, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    a1->f0x0_8 = 0;
    v1 = (struct s_1414e60c0_32 *)a2->f0xe8_64;
    v2 = (struct s_1414e60c0_34 *)sub_141513a60(a2, v1->f0x38_64, *(uint64_u *)(v1->f0x28_64 + 24) + 432, 0, 0xffffffff) /* likely */;
    v3 = v_fconvert32to64x2((uint64_t)a3->f0x4_32);
    local_28 = v_fconvert32to64x2((uint64_t)a3->f0x0_32);
    v4 = a3->f0x8_32;
    local_20 = v3;
    v5 = v_fconvert32to64x2((uint64_t)a3->f0xc_32);
    local_18 = v_fconvert32to64x2((uint64_t)v4);
    local_10 = v5;
    sub_14152c090(v2, a2, &local_28);
    sub_141522040(a1, v2);
    if (v2 != NULL) {
        v6 = v2->f0x18_32;
        if ((v6 & 0x3ffffff) != 0) {
            v2->f0x18_32 = v6 - 1;
            sub_14151f780(v2);
        }
    }
    return a1;
}
