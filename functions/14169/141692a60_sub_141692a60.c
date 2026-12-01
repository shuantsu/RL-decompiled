/* sub_141692a60 @ 0x141692a60
 * 229 bytes, 7 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141692ab0 (indirect)
 *   0x141692ae2 (indirect)
 *   0x141692b08 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141692a60(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i32 a3@r9 (likely), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141692a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[544];
    uint64_t f0x230_64; /* struct s_141692a60_32 * */
    uint8_t _pad_0x238[32];
    uint64_t f0x258_64; /* pointer */
    uint8_t _pad_0x260[8];
    uint64_t f0x268_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141692a60_0) == 624, "");

struct s_141692a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141692a60_32) == 44, "");

// 0x141692a60 sub_141692a60 (229 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_141692a60(struct s_141692a60_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_141692a60_32 *v2;
    uint32_t v3, v4, v5, v6;

    v1 = (void *)a6;
    v2 = (struct s_141692a60_32 *)a1->f0x230_64;
    if (v2->f0x28_32 == 0) {
        v2->f0x18_64 = VCALL(&a1->f0x8_64, 7)(a1, v2->f0x10_64, v2->f0x24_32, v2->f0x20_32, 1) /* likely */;
    }
    v3 = v2->f0x28_32;
    VCALL(&a1->f0x258_64, 1)(a1, a2, a3, a4, v2->f0x18_64, (void *)v2 + 40, v2->f0x20_32) /* likely */;
    v4 = v2->f0x28_32;
    if (v4 > v3) {
        v5 = v4 - v3;
        VCALL(&a1->f0x268_64, 1)(a1, v2->f0x18_64 + ((uint64_t)v3 << 3), 0, v5) /* likely */;
        *(uint32_u *)v1 = *(uint32_u *)v1 + v5;
    }
    v6 = v2->f0x20_32;
    if (v2->f0x28_32 >= v6) {
        v2->f0x24_32 = v2->f0x24_32 + v6;
        v2->f0x28_32 = 0;
    }
    return;
}
