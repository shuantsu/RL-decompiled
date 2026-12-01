/* sub_14129ac30 @ 0x14129ac30
 * 193 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129ac45 __chkstk
 *   0x14129ac6f sub_14129ab80
 *   0x14129acaa ASN1_mbstring_ncopy
 *   0x14129accc sub_141299ed0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239e7c8 g_14239e7c8 read 4
 * interface:
 *   signature: i64@rax sub_14129ac30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14129ac30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129ac30_32) == 17, "");

// 0x14129ac30 sub_14129ac30 (193 bytes)
// likely: the result (heuristic)
uint64_t sub_14129ac30(uint64_t a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v3, v6;
    struct s_14129ac30_32 *v2;
    uint32_t v4, v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = 0;
    v1 = a1 != 0 ? a1 : (uint64_t)&shadow_0;
    v2 = (struct s_14129ac30_32 *)sub_14129ab80(a5);
    if (v2 == NULL) {
        v3 = sub_141299ed0(v1, a2, a3, a4, *(uint32_u *)&g_14239e7c8 & 0x2806);
    } else {
        v4 = v2->f0xc_32;
        if ((v2->f0x10_8 & 2) != 0) {
            v5 = v4;
        } else {
            v5 = v4 & *(uint32_u *)&g_14239e7c8;
        }
        v3 = ASN1_mbstring_ncopy(v1, a2, a3, a4, v5, v2->f0x4_32, v2->f0x8_32);
    }
    if ((int32_t)v3 > 0) {
        v6 = *(uint64_u *)v1;
    } else {
        v6 = 0;
    }
    return v6;
}
