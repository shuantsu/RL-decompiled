/* sub_1405d01e0 @ 0x1405d01e0
 * 76 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d0210 free (import)
 *   0x1405d0219 sub_1405d0810
 * tail calls:
 *   sub_1405d07a0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405d01e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d01e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d01e0_0) == 120, "");

// 0x1405d01e0 sub_1405d01e0 (76 bytes)
// likely: that there is no result (heuristic)
void sub_1405d01e0(struct s_1405d01e0_0 *a1)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = a1->f0x68_64;
    v2 = a1->f0x70_64;
    v3 = a1->f0x60_64 < v1 ? a1->f0x60_64 : v1;
    v4 = (void *)(v2 + v3);
    while (v3 != 0) {
        v4 = v4 - 1;
        *(uint8_t *)v4 = 0;
        v3 = v3 - 1;
    }
    free(v2, v4) /* likely */;
    sub_1405d0810(a1);
    sub_1405d07a0((void *)a1 + 120); return;
}
