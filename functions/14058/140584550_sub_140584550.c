/* sub_140584550 @ 0x140584550
 * 103 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140584560 (indirect)
 *   0x140584593 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140584550(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140584550_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[648];
    uint64_t f0x290_64; /* pointer */
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140584550_0) == 668, "");

// 0x140584550 sub_140584550 (103 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140584550(struct s_140584550_0 *a1, uint64_t a2)
{
    uint64_t v1;
    int32_t v2, v4;
    void *v3;

    VCALL(a1, 212)(a1, a2) /* likely */;
    if ((int32_t)a1->f0x298_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x290_64);
        if (v3 != NULL) {
            VCALL(v3, 212)(v3) /* likely */;
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)a1->f0x298_32);
    return;
}
