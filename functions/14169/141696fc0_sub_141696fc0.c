/* sub_141696fc0 @ 0x141696fc0
 * 181 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141696fda (indirect)
 *   0x14169702c (indirect)
 * tail calls:
 *   sub_141696ae0
 *   sub_141696ae0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141696fc0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141696fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[100];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[252];
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[216];
    uint64_t f0x258_64; /* struct s_141696fc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141696fc0_0) == 608, "");

struct s_141696fc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141696fc0_32) == 80, "");

// 0x141696fc0 sub_141696fc0 (181 bytes)
// likely: that there is no result (heuristic)
void sub_141696fc0(struct s_141696fc0_0 *a1)
{
    struct s_141696fc0_32 *v1;
    uint32_t v2;

    v1 = (struct s_141696fc0_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 88) /* likely */;
    a1->f0x258_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_1416971a0;
    v1->f0x10_8 = 0;
    v2 = a1->f0x7c_32 * a1->f0x74_32;
    v1->f0x4c_32 = v2;
    if (a1->f0x17c_32 != 2) {
        v1->f0x40_64 = 0;
        v1->f0x8_64 = (uint64_t)sub_141697080;
        v1->f0x18_64 = (uint64_t)sub_141696bd0;
        sub_141696ae0(a1); return;
    }
    v1->f0x8_64 = (uint64_t)sub_1416970c0;
    v1->f0x18_64 = (uint64_t)sub_141696d60;
    v1->f0x40_64 = VCALL(&a1->f0x8_64, 1)(a1, 1, v2) /* likely */;
    sub_141696ae0(a1); return;
}
