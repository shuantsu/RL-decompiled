/* sub_14135e1c0 @ 0x14135e1c0
 * 140 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135e222 sub_14135f700
 *   0x14135e234 sub_14135cd40
 * tail calls:
 *   sub_14135cf90
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_14135e1c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_14135e1c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135e1c0_32 * */
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e1c0_0) == 52, "");

struct s_14135e1c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e1c0_32) == 4, "");

// 0x14135e1c0 sub_14135e1c0 (140 bytes)
// likely: that there is no result (heuristic)
void sub_14135e1c0(struct s_14135e1c0_0 *a1)
{
    struct s_14135e1c0_32 *v1;
    uint32_t v2, v3, v4, v5;

    v1 = (struct s_14135e1c0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v1->f0x0_32 = v1->f0x0_32 + 1;
    }
    do {
        v2 = a1->f0x30_32;
        v3 = a1->f0x30_32;
        a1->f0x30_32 = v2 == v3 ? v2 & 0xfffffffe : v3;
    } while (v2 != v3);
    do {
        v4 = a1->f0x30_32;
        v5 = a1->f0x30_32;
        a1->f0x30_32 = v4 == v5 ? v4 | 2 : v5;
    } while (v4 != v5);
    sub_14135f700(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14135cd40(v1);
    sub_14135cf90(v1); return;
}
