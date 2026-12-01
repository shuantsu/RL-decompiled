/* sub_140016318 @ 0x140016318
 * 14 bytes, 3 blocks, 7 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14001631b
 *   warning[unproven-stack] at 0x140016384: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_140016318(i16 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, rbp, r8, r9, xmm0, xmm1, xmm2, xmm3, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, rdi, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140016318_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[54];
    uint8_t f0x36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140016318_32) == 55, "");

struct s_140016318_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[89];
    uint64_t f0x59_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140016318_33) == 97, "");

// 0x140016318 sub_140016318 (14 bytes)
// likely: the result (heuristic)
uint64_t sub_140016318(uint64_t a1)
{
    struct s_140016318_32 *rax; // = rax at entry
    uint128_t fpr0; // = fpr0 at entry
    uint128_t fpr1; // = fpr1 at entry
    uint128_t fpr2; // = fpr2 at entry
    uint128_t fpr3; // = fpr3 at entry
    uint128_t fpr4; // = fpr4 at entry
    uint128_t fpr5; // = fpr5 at entry
    uint128_t fpr6; // = fpr6 at entry
    uint128_t fpr7; // = fpr7 at entry
    uint16_t fpcw; // = fpcw at entry
    uint16_t fpsw; // = fpsw at entry
    uint16_t fptw; // = fptw at entry
    struct s_140016318_33 *rbp; // = rbp at entry
    void *v1;
    uint8_t v2;

    v1 = (void *)rax + 54;
    v2 = *(uint8_t *)v1 | (uint8_t)(a1 >> 8);
    *(uint8_t *)v1 = v2;
    __unknown("unlifted fnstcw mem=rw", /*rax*/ rax, /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    if (v2 == 0) {
        return ((uint64_t)rax & 0xffffffffffffff00) | (uint8_t)((uint8_t)(uint64_t)rax + 116);
    }
    return ((fn_t)rbp->f0x59_64)(a1) /* likely */;
}
