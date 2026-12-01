/* sub_1407ddf90 @ 0x1407ddf90
 * 180 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ddfc8 sub_1407e0f80
 *   0x1407ddfd4 sub_1407cb830
 *   0x1407ddfe1 sub_1407df710
 *   0x1407ddfed sub_1407cb830
 *   0x1407ddffa sub_1407e02d0
 *   0x1407de006 sub_1407cb830
 *   0x1407de013 sub_1407de050
 *   0x1407de023 sub_140324820
 *   0x1407de033 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i32@rax sub_1407ddf90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0, xmm11, xmm12, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407ddf90_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1407ddf90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407cb830_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ddf90_0) == 928, "");

struct s_1407ddf90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ddf90_32) == 1108, "");

struct s_1407cb830_0; /* likely: accessed elsewhere (types.h) */

// 0x1407ddf90 sub_1407ddf90 (180 bytes)
// likely: the result (heuristic)
int32_t sub_1407ddf90(struct s_1407ddf90_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    if (*(int32_u *)(*(uint64_u *)&g_1424fb810 + 1104) > -1) {
        return 1;
    }
    local_18 = 0;
    local_10 = 0;
    local_28 = 0;
    local_20 = 0;
    sub_1407e0f80(a1, &local_18);
    sub_1407cb830(a1->f0x398_64);
    sub_1407df710(a1, &local_28);
    sub_1407cb830(a1->f0x398_64);
    sub_1407e02d0(a1, &local_18);
    sub_1407cb830(a1->f0x398_64);
    sub_1407de050(a1, &local_28);
    v1 = local_28;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    v2 = local_18;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return 1;
}
