/* sub_141395b80 @ 0x141395b80
 * 149 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141395ba3 sub_141395ef0
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * interface:
 *   signature: void sub_141395b80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141395b80_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141395b80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[552];
    uint64_t f0x230_64;
    uint64_t f0x238_64;
    uint8_t _pad_0x240[16];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141395b80_0) == 600, "");

struct s_141395b80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141395b80_1) == 40, "");

// 0x141395b80 sub_141395b80 (149 bytes)
// likely: that there is no result (heuristic)
void sub_141395b80(struct s_141395b80_0 *a1, struct s_141395b80_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    sub_141395ef0(*(uint64_u *)&g_14251fcb0 + 72, a2);
    v1 = (uint32_t)a2->f0x18_64 & 3;
    if (v1 > 2) {
        v2 = a2->f0x20_64;
    } else {
        v2 = shl64(1, (uint8_t)(v1 + 2));
    }
    v3 = v2 > 16 ? (uint32_t)40 : 32;
    v4 = (void *)a1->f0x0_64;
    a1->f0x250_64 = a1->f0x250_64 - 1;
    v5 = v3 - (uint64_t)a3 + (uint64_t)a2;
    a1->f0x230_64 = a1->f0x230_64 - v5;
    a1->f0x238_64 = a1->f0x238_64 + (v3 - v5);
    VCALL(v4, 4)(v4, a3, v5, v2) /* likely */; return;
}
