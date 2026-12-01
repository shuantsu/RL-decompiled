/* sub_141327000 @ 0x141327000
 * 163 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141327015 __chkstk
 *   0x14132702d sub_14127a5f0
 *   0x141327075 ossl_sm2_internal_sign
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141327000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141327000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402790a0_0 * */
    uint8_t _pad_0x18[344];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141327000_0) == 376, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141327000 sub_141327000 (163 bytes)
// likely: the result (heuristic)
int32_t sub_141327000(struct s_141327000_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (int32_t)sub_14127a5f0(a1->f0x10_64);
    if (a2 != 0) {
        if (a4 < v1) {
            return 0;
        }
        v2 = a1->f0x170_64;
        v3 = a6;
        if (v2 == 0 || v3 == v2) {
            if ((int32_t)ossl_sm2_internal_sign(a5, (uint32_t)v3, a2, &shadow_0, a1->f0x10_64) >= 1) {
                *(uint64_u *)a3 = shadow_0;
                return 1;
            }
        }
        v4 = 0;
    } else {
        *(uint64_u *)a3 = v1;
        v4 = a2 + 1;
    }
    return v4;
}
