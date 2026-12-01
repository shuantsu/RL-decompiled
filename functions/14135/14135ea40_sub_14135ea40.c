/* sub_14135ea40 @ 0x14135ea40
 * 109 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135ea5c WaitForSingleObject (import)
 *   0x14135ea8a sub_14135e800
 * tail calls:
 *   sub_14135e770
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14135ea40(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135ea40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_14135ea40_32 * */
    uint64_t f0x30_64; /* struct s_14135e800_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135ea40_0) == 56, "");

struct s_14135ea40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135ea40_32) == 16, "");

struct s_14135e800_0; /* likely: accessed elsewhere (types.h) */

// 0x14135ea40 sub_14135ea40 (109 bytes)
// likely: that there is no result (heuristic)
void sub_14135ea40(struct s_14135ea40_0 *a1)
{
    struct s_14135ea40_32 *v1;
    void *v2;

    v1 = (struct s_14135ea40_32 *)a1->f0x28_64;
    if ((uint32_t)WaitForSingleObject(v1->f0x0_64, 0xffffffff) /* likely */ == 0) {
        v1->f0xc_32 = v1->f0xc_32 + 1;
    }
    for (;;) {
        v2 = (void *)a1->f0x0_64;
        if (v2 == NULL || *(uint64_u *)v2 == 0) break;
        sub_14135e800(a1->f0x30_64, (void *)a1 + 8, 0xffffffff) /* likely */;
    }
    sub_14135e770(a1->f0x28_64, (void *)a1 + 8); return;
}
