/* sub_141255850 @ 0x141255850
 * 202 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125585d __chkstk
 *   0x14125588d sub_1412a2eb0
 *   0x14125589a sub_141237c60
 *   0x1412558ab sub_141237c60
 *   0x1412558c1 sub_1412436c0
 *   0x1412558cd sub_1412a2ea0
 *   0x1412558de sub_1412436c0
 *   0x1412558f1 sub_1411ec420
 *   0x141255909 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141255850(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141255850_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141255850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141243910_1 * */
    uint64_t f0x18_64; /* struct s_141243910_1 * */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141255850_0) == 40, "");

struct s_141243910_1; /* likely: accessed elsewhere (types.h) */

// 0x141255850 sub_141255850 (202 bytes)
// likely: the result (heuristic)
int32_t sub_141255850(struct s_141255850_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v5;
    struct s_141243910_1 *v4;
    struct s_141243910_1 *v6;
    uint8_t local_48[24];

    __chkstk();
    v1 = (void *)a5;
    sub_1412a2eb0(local_48);
    if (a1 == NULL) {
        return 0;
    }
    v2 = sub_141237c60(a1->f0x0_64);
    *(uint64_u *)a2 = v2;
    if (v2 == 0) {
        return 0;
    }
    v3 = sub_141237c60(a1->f0x20_64);
    *(uint64_u *)a3 = v3;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_141243910_1 *)a1->f0x10_64;
    if (v4 == NULL) {
        v5 = sub_1412a2ea0(local_48);
    } else {
        v5 = sub_1412436c0(v4);
    }
    *(uint32_u *)a4 = v5;
    v6 = (struct s_141243910_1 *)a1->f0x18_64;
    if (v6 == NULL) {
        *(uint32_u *)v1 = (uint32_t)sub_1411ec420(local_48);
        return 1;
    }
    *(uint32_u *)v1 = (uint32_t)sub_1412436c0(v6);
    return 1;
}
