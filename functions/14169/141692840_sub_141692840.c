/* sub_141692840 @ 0x141692840
 * 191 bytes, 6 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141692862 (indirect)
 *   0x1416928a2 sub_141691f80
 *   0x1416928c2 (indirect)
 *   0x1416928e3 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141692840(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141692840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[82];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[17];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[252];
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[176];
    uint64_t f0x230_64; /* struct s_141692840_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141692840_0) == 568, "");

struct s_141692840_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141692840_32) == 36, "");

// 0x141692840 sub_141692840 (191 bytes)
// likely: that there is no result (heuristic)
void sub_141692840(struct s_141692840_0 *a1, uint8_t a2)
{
    struct s_141692840_32 *v1;
    uint32_t v2, v4;
    void *v3;

    v1 = (struct s_141692840_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 48) /* likely */;
    a1->f0x230_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_141692b50;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    if (a1->f0x62_8 == 0) {
        return;
    }
    v2 = a1->f0x17c_32;
    v1->f0x20_32 = v2;
    if (a2 == 0) {
        v1->f0x18_64 = VCALL(&a1->f0x8_64, 2)(a1, 1, a1->f0x7c_32 * a1->f0x74_32, v2) /* likely */;
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint32_t)sub_141691f80(a1->f0x78_32, v2);
        v1->f0x10_64 = VTCALL(v3, 4)(a1, 1, 0, a1->f0x7c_32 * a1->f0x74_32, v4, v2) /* likely */;
    }
    return;
}
