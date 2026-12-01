/* sub_141087e70 @ 0x141087e70
 * 97 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141087e95 sub_1410883e0
 *   0x141087eb9 memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141087e70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141087e70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141087e70_0) == 16, "");

// 0x141087e70 sub_141087e70 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141087e70(struct s_141087e70_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    uint64_t local_18;

    v1 = a1->f0xc_32;
    v2 = a1->f0x8_32;
    local_18 = a5;
    v3 = sub_1410883e0(v2, v1, a3, a4);
    if (v3 != 0 && a2 != NULL) {
        v4 = a2 - 8;
        memcpy(v3, a2, (uint32_t)(*(uint64_u *)v4 < a3 ? *(uint64_u *)v4 : a3)) /* likely */;
    }
    return;
}
