/* sub_1404c0710 @ 0x1404c0710
 * 263 bytes, 11 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c072e sub_140393c60
 *   0x1404c0750 sub_1403adea0
 *   0x1404c076f sub_140396550
 *   0x1404c077d sub_1404b8660
 *   0x1404c07a4 sub_1404c1930
 *   0x1404c07c8 sub_1404a4fb0
 *   0x1404c0807 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141ba9de8 u"WRITE INT: %d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: void sub_1404c0710(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404b0ea0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1404c0710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404c0710_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0710_0) == 88, "");

struct s_1404c0710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0710_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1404c0710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0710_33) == 40, "");

// 0x1404c0710 sub_1404c0710 (263 bytes)
// likely: that there is no result (heuristic)
void sub_1404c0710(struct s_1404c0710_0 *a1, uint32_t a2)
{
    bool v1;
    uint64_t v2, v4, v5, v7;
    struct s_1404c0710_33 *v3;
    uint8_t v6;
    void *v8;
    uint8_t local_28;
    uint8_t local_27[15];

    if (*(uint32_u *)sub_140393c60() == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"WRITE INT: %d", a2) /* likely */;
    } else if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"WRITE INT: %d", a2) /* likely */;
    }
    sub_1404b8660((void *)a1 + 80);
    v1 = (int32_t)a2 > -1;
    if (!v1) {
        local_28 = 45;
    }
    v2 = sub_1404c1930(v1 ? a2 : -a2, (int32_t)a2 < 0 ? (uint64_t)local_27 : (uint64_t)&local_28);
    v3 = (struct s_1404c0710_33 *)a1->f0x50_64;
    v4 = v2 - (uint64_t)&local_28;
    if (v3->f0x18_64 + v4 > v3->f0x20_64) {
        sub_1404a4fb0(v3, v4);
    }
    v5 = (uint64_t)&local_28;
    while (v5 != v2) {
        v6 = *(uint8_t *)v5;
        v5 = v5 + 1;
        v7 = a1->f0x50_64 + 24;
        v8 = *(ptr_u *)v7;
        *(ptr_u *)v7 = v8 + 1;
        *(uint8_t *)v8 = v6;
    }
    return;
}
