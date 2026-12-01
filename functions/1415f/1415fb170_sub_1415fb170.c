/* sub_1415fb170 @ 0x1415fb170
 * 240 bytes, 10 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fb1a5 sub_1415fad80
 *   0x1415fb1b6 sub_14157ac90
 *   0x1415fb1c6 sub_1415b17a0
 *   0x1415fb1e9 sub_1415fad80
 *   0x1415fb1fa sub_14157ac90
 *   0x1415fb20a sub_1415b17a0
 *   0x1415fb22d sub_141543270
 *   0x1415fb250 sub_141543270
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415fb170(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415fad80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1415fb170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415fb170_33 * */
    uint8_t _pad_0x30[40];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64; /* struct s_1415fb170_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb170_0) == 112, "");

struct s_1415fb170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb170_32) == 84, "");

struct s_1415fb170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415fb170_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb170_33) == 136, "");

struct s_1415fb170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb170_34) == 736, "");

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415fb170_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb170_35) == 36, "");

struct s_1415fb170_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb170_36) == 36, "");

// 0x1415fb170 sub_1415fb170 (240 bytes)
// likely: that there is no result (heuristic)
void sub_1415fb170(struct s_1415fb170_0 *a1)
{
    struct s_1415fb170_33 *v1;
    uint64_t v2;
    struct s_1415fb170_35 *v3;
    uint32_t v4, v6;
    struct s_1415fb170_36 *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1415fb170_33 *)a1->f0x28_64;
    a1->f0x5c_32 = *(uint32_u *)(a1->f0x68_64 + 80);
    v2 = v1->f0x80_64 + 728;
    sub_1415fad80(a1, &shadow_1, *(uint64_u *)v2 + 648);
    sub_14157ac90(shadow_1 + 80, a1);
    sub_1415b17a0(a1, shadow_1, 0);
    if ((int32_t)a1->f0x5c_32 >= (int32_t)a1->f0x58_32) {
        sub_1415fad80(a1, &shadow_0, *(uint64_u *)v2 + 656);
        sub_14157ac90(shadow_0 + 80, a1);
        sub_1415b17a0(a1, shadow_0, 0);
        v3 = (struct s_1415fb170_35 *)shadow_0;
        if (v3 != NULL && ((uint8_t)(uint64_t)v3 & 1) == 0) {
            v4 = v3->f0x20_32;
            if ((v4 & 0x3fffff) != 0) {
                v3->f0x20_32 = v4 - 1;
                sub_141543270(v3);
            }
        }
    }
    v5 = (struct s_1415fb170_36 *)shadow_1;
    if (v5 != NULL && ((uint8_t)(uint64_t)v5 & 1) == 0) {
        v6 = v5->f0x20_32;
        if ((v6 & 0x3fffff) != 0) {
            v5->f0x20_32 = v6 - 1;
            sub_141543270(v5);
        }
    }
    return;
}
