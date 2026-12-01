/* sub_1404bf390 @ 0x1404bf390
 * 168 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bf3b3 sub_1404b8660
 *   0x1404bf3bf sub_1404c1930
 *   0x1404bf3e2 sub_1404a4fb0
 *   0x1404bf428 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_1404bf390(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404af6f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1404bf390_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404bf390_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bf390_0) == 8, "");

struct s_1404bf390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bf390_32) == 40, "");

// 0x1404bf390 sub_1404bf390 (168 bytes)
// likely: the result (heuristic)
int8_t sub_1404bf390(struct s_1404bf390_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v6;
    struct s_1404bf390_32 *v2;
    uint8_t v5;
    void *v7;
    uint8_t local_28[16];

    sub_1404b8660(a1);
    v1 = sub_1404c1930(a2, local_28);
    v2 = (struct s_1404bf390_32 *)a1->f0x0_64;
    v3 = v1 - (uint64_t)local_28;
    if (v2->f0x18_64 + v3 > v2->f0x20_64) {
        sub_1404a4fb0(v2, v3);
    }
    v4 = (uint64_t)local_28;
    while (v4 != v1) {
        v5 = *(uint8_t *)v4;
        v4 = v4 + 1;
        v6 = a1->f0x0_64 + 24;
        v7 = *(ptr_u *)v6;
        *(ptr_u *)v6 = v7 + 1;
        *(uint8_t *)v7 = v5;
    }
    return 1;
}
