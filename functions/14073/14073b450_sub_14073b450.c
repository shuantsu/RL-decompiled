/* sub_14073b450 @ 0x14073b450
 * 211 bytes, 4 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073b478 sub_14065d6c0
 *   0x14073b48b sub_14036db10
 *   0x14073b49c sub_14065d6c0
 *   0x14073b4b0 sub_14036db10
 *   0x14073b4ee sub_14071a770
 *   0x14073b502 sub_140702220
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14073b450(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14073b450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[12];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073b450_0) == 184, "");

// 0x14073b450 sub_14073b450 (211 bytes)
// likely: that there is no result (heuristic)
void sub_14073b450(struct s_14073b450_0 *a1, int32_t a2, uint128_t a3)
{
    void *v1, *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 + 104;
    sub_14065d6c0(v1, (uint32_t)a2, a3);
    sub_14036db10(v1, a1->f0xb0_32);
    v2 = (void *)a1 + 128;
    sub_14065d6c0(v2, (uint32_t)a2, a3);
    sub_14036db10(v2, a1->f0xb4_32);
    if (a2 >= 0 && a2 < (int32_t)a1->f0xa0_32) {
        shadow_0 = *(uint64_u *)(a1->f0x98_64 + (int64_t)a2 * 12);
        sub_14071a770((void *)a1 + 152, (uint32_t)a2, 1, 1);
        sub_140702220((void *)a1 + 152, a3, &shadow_0);
    }
    return;
}
