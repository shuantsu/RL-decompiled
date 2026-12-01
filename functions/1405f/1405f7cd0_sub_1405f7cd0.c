/* sub_1405f7cd0 @ 0x1405f7cd0
 * 114 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f7d0e free (import)
 *   0x1405f7d1f sub_140092130
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405f7cd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f7cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7cd0_0) == 32, "");

// 0x1405f7cd0 sub_1405f7cd0 (114 bytes)
// likely: that there is no result (heuristic)
void sub_1405f7cd0(struct s_1405f7cd0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a1->f0x18_64;
    v2 = a1->f0x10_64;
    if (v2 != a2) {
        v3 = (void *)(v2 + v1);
        while (v2 != 0) {
            v3 = v3 - 1;
            *(uint8_t *)v3 = 0;
            v2 = v2 - 1;
        }
        free(v1, v3) /* likely */;
        if (a2 != 0) {
            v1 = sub_140092130(a2) /* likely */;
        } else {
            v1 = 0;
        }
    }
    a1->f0x18_64 = v1;
    a1->f0x10_64 = a2;
    a1->f0x8_64 = 0xffffffffffffffff;
    return;
}
