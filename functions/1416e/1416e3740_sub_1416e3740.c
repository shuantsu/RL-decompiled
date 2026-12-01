/* sub_1416e3740 @ 0x1416e3740
 * 221 bytes, 13 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e3796 sub_1416fc340
 *   0x1416e37ca sub_1416ec160
 *   0x1416e37f4 sub_1416dc150
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142060768 "CURL_SSL_BACKEND"
 * globals:
 *   0x1420605a0 g_1420605a0 addr
 *   0x1423a8818 g_1423a8818 read|addr|indexed 8
 *   0x1423a8828 g_1423a8828 read|write 8
 * interface:
 *   signature: i32@rax sub_1416e3740(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e3740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3740_32) == 16, "");

// 0x1416e3740 sub_1416e3740 (221 bytes)
// likely: the result (heuristic)
int32_t sub_1416e3740(uint64_t a1)
{
    void *v1, *v2;
    uint64_t v3, v5;
    int32_t v4;

    if (*(uint64_u *)&g_1423a8828 != (uint64_t)&g_1420605a0) {
        return 1;
    }
    if (a1 != 0) {
        *(uint64_u *)&g_1423a8828 = a1;
        return 0;
    }
    if (*(uint64_u *)g_1423a8818 == 0) {
        return 1;
    }
    v1 = (void *)sub_1416fc2b0("CURL_SSL_BACKEND") /* likely */;
    if (v1 != NULL && *(uint64_u *)g_1423a8818 != 0) {
        v2 = (void *)g_1423a8818;
        v3 = 0;
        v4 = 0;
        do {
            if ((uint32_t)sub_1416ec160(v1, *(uint64_u *)(*(uint64_u *)v2 + 8)) != 0) {
                v5 = *(uint64_u *)(g_1423a8818 + ((int64_t)v4 << 3));
                goto L_b11;
            }
            v3 = v3 + 1;
            v2 = (void *)g_1423a8818 + (v3 << 3);
            v4 = v4 + 1;
        } while (*(uint64_u *)v2 != 0);
    }
    v5 = *(uint64_u *)g_1423a8818;
L_b11:
    *(uint64_u *)&g_1423a8828 = v5;
    sub_1416dc150(v1) /* likely */;
    return 0;
}
