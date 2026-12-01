/* sub_1416e7a50 @ 0x1416e7a50
 * 309 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e7a5e sub_1416ef210
 *   0x1416e7a8d sub_1416ef290
 *   0x1416e7ac5 sub_1416e1df0
 *   0x1416e7af6 sub_1416f0700
 *   0x1416e7b02 sub_1416efdd0
 *   0x1416e7b0a sub_1416ff3e0
 *   0x1416e7b12 sub_1416feff0
 *   0x1416e7b2f (indirect)
 *   0x1416e7b35 sub_1416e5970
 *   0x1416e7b3d sub_1416e5630
 *   0x1416e7b58 sub_1416e1df0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416e7a50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e7a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e7a50_0) == 4224, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e7a50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e7a50_0 * */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* struct s_1416f0700_1 * */
    uint8_t _pad_0x70[960];
    uint64_t f0x430_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e7a50_32) == 1080, "");

struct s_1416f0700_1; /* likely: accessed elsewhere (types.h) */

// 0x1416e7a50 sub_1416e7a50 (309 bytes)
// likely: that there is no result (heuristic)
void sub_1416e7a50(struct s_1416e7a50_0 *a1)
{
    struct s_1416ef210_0 *v1;
    void *v2, *v6;
    uint64_t v3, v7;
    struct s_1416e7a50_32 *v4;
    struct s_1416f0700_1 *v5;
    uint8_t local_38[16];
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_1416ef210_0 *)sub_1416ef210(&local_28);
    v2 = (void *)a1->f0x1078_64;
    local_18 = *(uint128_u *)v1;
    *(uint128_u *)local_38 = *(uint128_u *)(v2 + 64);
    local_28 = *(uint128_u *)v1;
    if ((int64_t)sub_1416ef290(&local_28, local_38) < 1000) {
        return;
    }
    v3 = a1->f0x1078_64;
    *(ptr_u *)local_38 = a1;
    *(uint64_u *)&local_38[8] = 0;
    if ((uint8_t)sub_1416e1df0(a1, v3, local_38, sub_1416e5480) == 0) {
        *(uint128_u *)(a1->f0x1078_64 + 64) = local_18;
        return;
    }
    do {
        v4 = *(ptr_u *)&local_38[8];
        if (v4 == NULL) continue;
        v5 = (struct s_1416f0700_1 *)v4->f0x68_64;
        if (v5 != NULL) {
            sub_1416f0700(a1, v5);
            v4->f0x68_64 = 0;
        }
        sub_1416efdd0(a1);
        sub_1416ff3e0(v4);
        sub_1416feff0(v4);
        v6 = (void *)v4->f0x430_64;
        v4->f0x0_64 = (uint64_t)a1;
        v7 = *(uint64_u *)(v6 + 96);
        if (v7 != 0) {
            ((fn_t)v7)(v4, 1) /* likely */;
        }
        sub_1416e5970(v4);
        sub_1416e5630(v4);
    } while ((uint8_t)sub_1416e1df0(a1, a1->f0x1078_64, local_38, sub_1416e5480) != 0);
    *(uint128_u *)(a1->f0x1078_64 + 64) = local_18;
    return;
}
