/* sub_140757760 @ 0x140757760
 * 158 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407577af (indirect)
 *   0x1407577e8 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140757760(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140757760_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757760_1) == 84, "");

// 0x140757760 sub_140757760 (158 bytes)
// likely: that there is no result (heuristic)
void sub_140757760(uint64_t a1, struct s_140757760_1 *a2, void *a3, int32_t a4)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    int32_t v4, v5;
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    v1 = a2->f0x50_32;
    v2 = a3 + ((int64_t)a4 << 2);
    *(uint32_u *)shadow_3 = *(uint32_u *)v2;
    if (v1 == 0) {
        VCALL(a2, 1)(a2, shadow_3, 4) /* likely */;
        *(uint32_u *)v2 = *(uint32_u *)shadow_3;
        return;
    }
    v3 = (uint64_t)&shadow_3[3];
    v4 = 3;
    do {
        VCALL(a2, 1)(a2, v3, 1) /* likely */;
        v5 = v4 - 1;
        v3 = v3 - 1;
        v4 = v5;
    } while (v4 > -1);
    *(uint32_u *)v2 = *(uint32_u *)shadow_3;
    return;
}
