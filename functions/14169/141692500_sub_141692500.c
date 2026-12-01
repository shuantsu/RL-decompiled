/* sub_141692500 @ 0x141692500
 * 166 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141692537 (indirect)
 *   0x141692575 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141692500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141692500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[388];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[152];
    uint64_t f0x220_64; /* struct s_141692500_32 * */
    uint64_t f0x228_64; /* pointer */
    uint64_t f0x230_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141692500_0) == 568, "");

struct s_141692500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141692500_32) == 104, "");

// 0x141692500 sub_141692500 (166 bytes)
// likely: that there is no result (heuristic)
void sub_141692500(struct s_141692500_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_141692500_32 *v1;
    uint32_t v2;

    v1 = (struct s_141692500_32 *)a1->f0x220_64;
    if (v1->f0x60_8 == 0) {
        if ((uint32_t)VCALL(&a1->f0x228_64, 3)(a1, (void *)v1 + 16) /* likely */ == 0) {
            return;
        }
        v1->f0x60_8 = 1;
    }
    v2 = a1->f0x184_32;
    VCALL(&a1->f0x230_64, 1)(a1, (void *)v1 + 16, (void *)v1 + 100, v2, a2, a3, a4) /* likely */;
    if (v1->f0x64_32 >= v2) {
        v1->f0x60_8 = 0;
        v1->f0x64_32 = 0;
    }
    return;
}
