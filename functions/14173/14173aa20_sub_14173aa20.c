/* sub_14173aa20 @ 0x14173aa20
 * 109 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173aa34 sub_14173ab40
 * tail calls:
 *   (through a pointer)
 *   VirtualFree (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14173aa20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417391c0_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_14173aa20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14173aa20_32 * */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173aa20_0) == 88, "");

struct s_14173aa20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173aa20_1) == 24, "");

struct s_14173aa20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127608];
    uint64_t f0x1f278_64;
    uint8_t _pad_0x1f280[16];
    uint64_t f0x1f290_64;
    uint64_t f0x1f298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173aa20_32) == 127648, "");

// 0x14173aa20 sub_14173aa20 (109 bytes)
// likely: that there is no result (heuristic)
void sub_14173aa20(struct s_14173aa20_0 *a1, struct s_14173aa20_1 *a2)
{
    uint64_t v1;
    struct s_14173aa20_32 *v2;

    sub_14173ab40((void *)a1 + 8, a2);
    v1 = a2->f0x10_64;
    a1->f0x50_64 = a1->f0x50_64 - v1;
    v2 = (struct s_14173aa20_32 *)a1->f0x0_64;
    if (v2->f0x1f290_64 == 0) {
        VirtualFree(a2, 0, 0x8000, v2) /* likely */; return;
    }
    ((fn_t)v2->f0x1f298_64)(v2->f0x1f278_64, a2, v1) /* likely */; return;
}
