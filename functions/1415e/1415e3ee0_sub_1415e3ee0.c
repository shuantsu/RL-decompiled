/* sub_1415e3ee0 @ 0x1415e3ee0
 * 192 bytes, 14 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e3f34 sub_141614430
 *   0x1415e3f3f sub_14163b490
 *   0x1415e3f66 sub_141650600
 *   0x1415e3f6d sub_141650390
 *   0x1415e3f90 sub_141543270
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415e3ee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e3ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415e3ee0_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_14163b490_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3ee0_0) == 72, "");

struct s_1415e3ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141614430_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3ee0_32) == 136, "");

struct s_14163b490_0; /* likely: accessed elsewhere (types.h) */

struct s_141614430_1; /* likely: accessed elsewhere (types.h) */

struct s_141614430_0; /* likely: accessed elsewhere (types.h) */

struct s_1415e3ee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3ee0_33) == 36, "");

// 0x1415e3ee0 sub_1415e3ee0 (192 bytes)
// likely: that there is no result (heuristic)
void sub_1415e3ee0(struct s_1415e3ee0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v4;
    struct s_14163b490_0 *v3;
    uint32_t v5, v7;
    struct s_1415e3ee0_33 *v6;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_28;

    v1 = *(ptr_u *)*(uint64_u *)a3;
    local_48 = (uint64_t)v1;
    if (v1 == NULL) {
        local_40 = 0;
    } else {
        v2 = 0xffffffffffffffff;
        do {
            v2 = v2 + 1;
        } while (*(uint8_t *)(v1 + v2) != 0);
        local_40 = v2;
    }
    v3 = (struct s_14163b490_0 *)a1->f0x40_64;
    v4 = sub_14163b490(v3, sub_141614430(local_38, *(uint64_u *)(a1->f0x28_64 + 128), &local_48));
    v5 = local_28;
    *(uint8_t *)a2 = v4 != 0;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    v6 = (struct s_1415e3ee0_33 *)local_30;
    if (v6 != NULL && ((uint8_t)(uint64_t)v6 & 1) == 0) {
        v7 = v6->f0x20_32;
        if ((v7 & 0x3fffff) != 0) {
            v6->f0x20_32 = v7 - 1;
            sub_141543270(v6);
        }
    }
    return;
}
