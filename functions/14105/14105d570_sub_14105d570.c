/* sub_14105d570 @ 0x14105d570
 * 143 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105d5b0 (indirect)
 *   0x14105d5be sub_141048c10
 *   0x14105d5d3 sub_14105d1e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14105d570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14105d1e0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14105d570_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[30];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105d570_1) == 52, "");

struct s_14105d570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[68];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[58];
    uint16_t f0x92_16;
    uint8_t _pad_0x94[84];
    uint64_t f0xe8_64; /* struct s_14105d570_32 * */
    uint8_t f0xf0_8;
    uint8_t f0xf1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105d570_0) == 242, "");

struct s_14105d570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[768];
    uint8_t f0x300_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105d570_32) == 769, "");

// 0x14105d570 sub_14105d570 (143 bytes)
// likely: that there is no result (heuristic)
void sub_14105d570(struct s_14105d570_0 *a1, struct s_14105d570_1 *a2)
{
    struct s_14105d570_32 *v1;
    void *v2;
    bool v3;

    a1->f0x54_32 = a2->f0x10_16;
    v1 = (struct s_14105d570_32 *)a1->f0xe8_64;
    a1->f0xf1_8 = 0;
    v2 = (void *)a1->f0x8_64;
    v3 = (v1->f0x300_8 & 7) == 0;
    sub_141048c10((void *)a1 + 16, VCALL(v2, 7)(v2) /* likely */, v3);
    if (a1->f0x92_16 == 0) {
        if (a1->f0xf0_8 != 0) {
            a2->f0x30_32 = 17;
        }
    } else {
        sub_14105d1e0(a1, a2);
    }
    return;
}
