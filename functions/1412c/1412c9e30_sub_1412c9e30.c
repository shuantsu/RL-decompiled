/* sub_1412c9e30 @ 0x1412c9e30
 * 170 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c9e37 __chkstk
 *   0x1412c9e6f sub_1412c9ee0
 *   0x1412c9ebd sub_141213be0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412c9e30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412c9e30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412c9e30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c9e30_0) == 16, "");

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

// 0x1412c9e30 sub_1412c9e30 (170 bytes)
// likely: the result (heuristic)
int32_t sub_1412c9e30(struct s_1412c9e30_0 *a1, struct s_141213be0_2 *a2)
{
    uint64_t v1, v7;
    void *v2, *v6;
    uint8_t v3;
    uint128_t v4;
    int64_t v5;
    int8_t v8;
    uint8_t local_28[16];
    uint8_t local_18[16];

    __chkstk();
    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = *(uint8_t *)v2;
    a1->f0x0_64 = (uint64_t)v2 + 1;
    a1->f0x8_64 = v1 - 1;
    if (v3 != 2) {
        return 0;
    }
    if ((uint32_t)sub_1412c9ee0(a1, local_28) == 0) {
        return 0;
    }
    v4 = *(uint128_u *)local_28;
    *(uint128_u *)local_18 = v4;
    v5 = v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v5 == 0) {
        return 0;
    }
    v6 = *(ptr_u *)local_28;
    v7 = *(uint64_u *)&local_18[8];
    v8 = *(uint8_t *)v6;
    if (v8 >= 0 && (v7 == 1 || v8 != 0 || *(int8_t *)(v6 + 1) <= -1)) {
        if (sub_141213be0(v6, v5, a2) != 0) {
            return 1;
        }
    }
    return 0;
}
