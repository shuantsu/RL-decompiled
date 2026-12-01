/* sub_1404bdfe0 @ 0x1404bdfe0
 * 201 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bdfed sub_140393c60
 *   0x1404be00f sub_1403adea0
 *   0x1404be02b sub_140396550
 *   0x1404be039 sub_1404b8660
 *   0x1404be055 sub_1404a5050
 *   0x1404be08a sub_1404a4fb0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba97a8 u"WRITE StartObject"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: void sub_1404bdfe0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404bdfe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404bdfe0_34 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* struct s_1404bdfe0_33 * */
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bdfe0_0) == 128, "");

struct s_1404bdfe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bdfe0_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1404bdfe0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bdfe0_33) == 9, "");

struct s_1404bdfe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bdfe0_34) == 40, "");

// 0x1404bdfe0 sub_1404bdfe0 (201 bytes)
// likely: that there is no result (heuristic)
void sub_1404bdfe0(struct s_1404bdfe0_0 *a1)
{
    struct s_1404bdfe0_33 *v1;
    struct s_1404bdfe0_34 *v2;
    void *v3;

    if (*(uint32_u *)sub_140393c60() == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"WRITE StartObject") /* likely */;
    } else if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"WRITE StartObject") /* likely */;
    }
    sub_1404b8660((void *)a1 + 80);
    if (a1->f0x70_64 + 16 > a1->f0x78_64) {
        sub_1404a5050((void *)a1 + 88, 1);
    }
    v1 = (struct s_1404bdfe0_33 *)a1->f0x70_64;
    a1->f0x70_64 = (uint64_t)v1 + 16;
    v1->f0x0_64 = 0;
    v1->f0x8_8 = 0;
    v2 = (struct s_1404bdfe0_34 *)a1->f0x50_64;
    if (v2->f0x18_64 + 1 > v2->f0x20_64) {
        sub_1404a4fb0(v2, 1);
    }
    v3 = (void *)v2->f0x18_64;
    v2->f0x18_64 = (uint64_t)v3 + 1;
    *(uint8_t *)v3 = 123;
    return;
}
