/* sub_1404c0920 @ 0x1404c0920
 * 247 bytes, 9 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c093f sub_140393c60
 *   0x1404c0961 sub_1403adea0
 *   0x1404c0980 sub_140396550
 *   0x1404c098e sub_1404b8660
 *   0x1404c099b sub_1404c1b90
 *   0x1404c09bf sub_1404a4fb0
 *   0x1404c0a07 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141ba9e08 u"WRITE QWORD: %llu"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: void sub_1404c0920(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404b0ea0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1404c0920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404c0920_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0920_0) == 88, "");

struct s_1404c0920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0920_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1404c0920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0920_33) == 40, "");

// 0x1404c0920 sub_1404c0920 (247 bytes)
// likely: that there is no result (heuristic)
void sub_1404c0920(struct s_1404c0920_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v6;
    struct s_1404c0920_33 *v2;
    uint8_t v5;
    void *v7;
    uint8_t local_28[24];

    if (*(uint32_u *)sub_140393c60() == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"WRITE QWORD: %llu", a2) /* likely */;
    } else if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"WRITE QWORD: %llu", a2) /* likely */;
    }
    sub_1404b8660((void *)a1 + 80);
    v1 = sub_1404c1b90(a2, local_28);
    v2 = (struct s_1404c0920_33 *)a1->f0x50_64;
    v3 = v1 - (uint64_t)local_28;
    if (v2->f0x18_64 + v3 > v2->f0x20_64) {
        sub_1404a4fb0(v2, v3);
    }
    v4 = (uint64_t)local_28;
    while (v4 != v1) {
        v5 = *(uint8_t *)v4;
        v4 = v4 + 1;
        v6 = a1->f0x50_64 + 24;
        v7 = *(ptr_u *)v6;
        *(ptr_u *)v6 = v7 + 1;
        *(uint8_t *)v7 = v5;
    }
    return;
}
