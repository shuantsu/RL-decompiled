/* sub_141556690 @ 0x141556690
 * 173 bytes, 10 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415566db (indirect)
 *   0x141556712 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141556690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141556690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556690_0) == 104, "");

// 0x141556690 sub_141556690 (173 bytes)
// likely: that there is no result (heuristic)
void sub_141556690(struct s_141556690_0 *a1, void *a2)
{
    uint64_t v1, v4;
    bool v2;
    void *v3, *v5;

    v1 = a1->f0x60_64;
    v2 = v1 == 0;
    if (v2) {
        *(uint8_t *)a2 = 1;
        return;
    }
    if (v1 == 1) {
        v3 = *(ptr_u *)a1->f0x58_64;
        *(uint8_t *)a2 = (uint8_t)VCALL(v3, 28)(v3) /* likely */;
        return;
    }
    *(uint8_t *)a2 = 1;
    if (v2) {
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(a1->f0x58_64 + (v4 << 3));
        if ((uint32_t)VCALL(v5, 26)(v5) /* likely */ == 1) break;
        v4 = v4 + 1;
        if (v4 >= v1) {
            return;
        }
    }
    *(uint8_t *)a2 = 0;
    return;
}
