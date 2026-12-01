/* sub_1412fd100 @ 0x1412fd100
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_aes_cbc_hmac_sha256_hw.c:760
 * 76 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fd107 __chkstk
 *   0x1412fd132 sub_141246bc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fda5e0 "assertion failed: ctx->multiblock_max_send_fragment != 0"
 *   0x141fda660 "providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha256..."
 * interface:
 *   signature: i32@rax sub_1412fd100(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, rsi, rdi, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412fd100_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[480];
            uint32_t f0x1e0_32;
            uint8_t _pad_0x1e4[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[480];
            uint64_t f0x1e0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fd100_0) == 488, "");

// 0x1412fd100 sub_1412fd100 (76 bytes)
// likely: the result (heuristic)
int32_t sub_1412fd100(struct s_1412fd100_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = a1->f0x1e0_64;
    if (v1 == 0) {
        sub_141246bc0("assertion failed: ctx->multiblock_max_send_fragment != 0") /* likely */;
        v1 = a1->f0x1e0_32;
    }
    return (((uint32_t)v1 + 48) & 0xfffffff0) + 21;
}
