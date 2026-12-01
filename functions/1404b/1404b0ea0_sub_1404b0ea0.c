/* sub_1404b0ea0 @ 0x1404b0ea0
 * 132 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b0ea9 sub_140393c60
 *   0x1404b0ecb sub_1403adea0
 *   0x1404b0ee7 sub_140396550
 *   0x1404b0f0a sub_1404a4fb0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba9d20 u"WRITE EndArray"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: void sub_1404b0ea0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404b0ea0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1404b0ea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404b0ea0_33 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b0ea0_0) == 120, "");

struct s_1404b0ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b0ea0_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1404b0ea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b0ea0_33) == 40, "");

// 0x1404b0ea0 sub_1404b0ea0 (132 bytes)
// likely: that there is no result (heuristic)
void sub_1404b0ea0(struct s_1404b0ea0_0 *a1)
{
    struct s_1404b0ea0_33 *v1;
    void *v2;

    if (*(uint32_u *)sub_140393c60() == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"WRITE EndArray") /* likely */;
    } else if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"WRITE EndArray") /* likely */;
    }
    a1->f0x70_64 = a1->f0x70_64 - 16;
    v1 = (struct s_1404b0ea0_33 *)a1->f0x50_64;
    if (v1->f0x18_64 + 1 > v1->f0x20_64) {
        sub_1404a4fb0(v1, 1);
    }
    v2 = (void *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v2 + 1;
    *(uint8_t *)v2 = 93;
    return;
}
