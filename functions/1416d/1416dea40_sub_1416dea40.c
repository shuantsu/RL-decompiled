/* sub_1416dea40 @ 0x1416dea40
 * 179 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dea7f sub_1416ef210
 *   0x1416dea96 sub_1416ef290
 *   0x1416deae6 sub_1416d9b90
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416dea40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dea40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416dea40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416dea40_32 * */
    uint8_t _pad_0x8[1904];
    uint64_t f0x778_64; /* struct s_1416dea40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dea40_0) == 1920, "");

struct s_1416dea40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4520];
    uint64_t f0x11a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dea40_32) == 4528, "");

struct s_1416dea40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1416dea40_0 * */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dea40_33) == 72, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

// 0x1416dea40 sub_1416dea40 (179 bytes)
// likely: the result (heuristic)
int32_t sub_1416dea40(struct s_1416dea40_0 *a1, void *a2)
{
    struct s_1416dea40_32 *v1;
    struct s_1416dea40_33 *v2;
    void *v3;
    int64_t v4, v5;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[16];

    v1 = (struct s_1416dea40_32 *)a1->f0x0_64;
    v2 = (struct s_1416dea40_33 *)a1->f0x778_64;
    v3 = (void *)v1->f0x11a8_64;
    if (v2 != NULL) {
        *(uint64_u *)a2 = v2->f0x40_64;
        v2->f0x38_64 = (uint64_t)a1;
        return 1;
    }
    local_38 = *(uint128_u *)v3;
    local_28 = *(uint128_u *)sub_1416ef210(local_18);
    v4 = sub_1416ef290(&local_28, &local_38);
    if (v4 > 2) {
        if (v4 > 50) {
            v5 = v4 < 251 ? (uint32_t)50 : 200;
        } else {
            v5 = v4 / 3;
        }
    } else {
        v5 = 0;
    }
    sub_1416d9b90(v1, v5, 1);
    return 0;
}
