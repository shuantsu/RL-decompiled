/* sub_140bc09a0 @ 0x140bc09a0
 * 164 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc09d7 sub_140bc09a0
 *   0x140bc09eb sub_140bc4910
 *   0x140bc0a2c sub_140bc0a50
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bc09a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc09a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc09a0_0) == 160, "");

// 0x140bc09a0 sub_140bc09a0 (164 bytes)
// likely: that there is no result (heuristic)
void sub_140bc09a0(struct s_140bc09a0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v3;
    int32_t v2;
    void *v4;
    uint128_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x80_64;
    if (v1 != 0) {
        local_28 = *(uint128_u *)a2;
        sub_140bc09a0(v1, &local_28, a3, a4) /* likely */;
    }
    sub_140bc4910((void *)a1 + 152, &shadow_0, *(uint64_u *)a2);
    v2 = shadow_0;
    if (v2 != -1) {
        v3 = (int64_t)v2 * 88 + a1->f0x98_64;
        v4 = (void *)(v3 == 0 ? 0 : v3 + 8);
        if (v4 != NULL) {
            local_28 = *(uint128_u *)a2;
            sub_140bc0a50(a1, &local_28, v4, a3, a4);
        }
    }
    return;
}
