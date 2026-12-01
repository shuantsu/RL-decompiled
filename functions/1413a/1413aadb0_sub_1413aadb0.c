/* sub_1413aadb0 @ 0x1413aadb0
 * 182 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413aadcc EnterCriticalSection (import)
 *   0x1413aadd8 (indirect)
 *   0x1413aade4 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413aadb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413aadb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[496];
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
    uint8_t _pad_0x208[32];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[32];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[1568];
    uint64_t f0x878_64;
    uint64_t f0x880_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aadb0_0) == 2184, "");

struct s_1413aadb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aadb0_1) == 64, "");

// 0x1413aadb0 sub_1413aadb0 (182 bytes)
// likely: that there is no result (heuristic)
void sub_1413aadb0(struct s_1413aadb0_0 *a1, struct s_1413aadb0_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1 + 2184;
    EnterCriticalSection(v1) /* likely */;
    a2->f0x0_64 = VCALL(a1, 11)(a1) /* likely */;
    a2->f0x8_64 = VCALL(a1, 12)(a1) /* likely */;
    a2->f0x10_64 = a1->f0x1f8_64;
    a2->f0x18_64 = a1->f0x1f8_64 - (a1->f0x228_64 << ((uint8_t)a1->f0x200_64 & 0x3f));
    a2->f0x20_64 = a1->f0x880_64;
    v2 = a1->f0x878_64 << ((uint8_t)a1->f0x250_64 & 0x3f);
    a2->f0x28_64 = a1->f0x880_64 - v2;
    a2->f0x30_64 = 0;
    a2->f0x38_64 = 0;
    LeaveCriticalSection(v1, v2) /* likely */; return;
}
