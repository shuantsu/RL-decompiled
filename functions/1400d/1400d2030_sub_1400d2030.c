/* sub_1400d2030 @ 0x1400d2030
 * 136 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d205c (indirect)
 *   0x1400d2090 (indirect)
 * tail calls:
 *   memcpy
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400d2030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d2030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d2030_32) == 16, "");

// 0x1400d2030 sub_1400d2030 (136 bytes)
// likely: that there is no result (heuristic)
void sub_1400d2030(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v5;
    void *v2, *v3, *v4, *v6;

    v1 = *(uint32_u *)(a1 - 16);
    v2 = a1 - 40;
    v3 = a1 - 8;
    v4 = (void *)(*(uint64_u *)v2 + 8);
    VCALL(v4, 4)(v4, *(uint64_u *)v3, 0, a2) /* likely */;
    if (a3 < 2) {
        v5 = (a3 - 1) * v1;
    } else {
        v5 = (a3 - 1) * v1;
        v6 = (void *)(*(uint64_u *)v2 + 8);
        VCALL(v6, 10)(v6, a2, 0, a2 + v1, v5, 0) /* likely */;
    }
    memcpy(*(uint64_u *)v3, a2 + v5, v1) /* likely */; return;
}
