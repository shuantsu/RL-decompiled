/* sub_1407576c0 @ 0x1407576c0
 * 148 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075770f (indirect)
 *   0x14075772d (indirect)
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407576c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407576c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407576c0_1) == 84, "");

// 0x1407576c0 sub_1407576c0 (148 bytes)
// likely: that there is no result (heuristic)
void sub_1407576c0(uint64_t a1, struct s_1407576c0_1 *a2, void *a3, int32_t a4)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3;
    int32_t v5, v6;
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    v1 = a3 + ((int64_t)a4 << 3);
    v2 = 2;
    do {
        v3 = a2->f0x50_32;
        *(uint32_u *)shadow_3 = *(uint32_u *)v1;
        if (v3 == 0) {
            VCALL(a2, 1)(a2, shadow_3, 4) /* likely */;
        } else {
            v4 = (uint64_t)&shadow_3[3];
            v5 = 3;
            do {
                VCALL(a2, 1)(a2, v4, 1) /* likely */;
                v6 = v5 - 1;
                v4 = v4 - 1;
                v5 = v6;
            } while (v5 > -1);
        }
        *(uint32_u *)v1 = *(uint32_u *)shadow_3;
        v1 = v1 + 4;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
