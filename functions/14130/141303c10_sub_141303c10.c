/* sub_141303c10 @ 0x141303c10
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_aes_wrp.c
 * 191 bytes, 6 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141303c1f __chkstk
 *   0x141303c33 sub_14028edf0
 *   0x141303c64 sub_1411e1a00
 *   0x141303c9f sub_14133e8a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe3950 "providers\\implementations\\ciphers\\cipher_aes_wrp.c"
 * interface:
 *   signature: i64@rax sub_141303c10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141303c10_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[20];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141303c10_16) == 64, "");

// 0x141303c10 sub_141303c10 (191 bytes)
// likely: the result (heuristic)
struct s_141303c10_16 *sub_141303c10(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_141303c10_16 *v2;

    v1 = a5;
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v2 = (struct s_141303c10_16 *)sub_1411e1a00(448);
    if (v2 != NULL) {
        sub_14133e8a0(v2, a1, a2, a3, a4, v1, 0, 0);
        v2->f0x3c_32 = v2->f0x3c_32 & 0xfffffffe;
        v2->f0x3c_32 = v2->f0x3c_32 | (v2->f0x20_64 == 4);
    }
    return v2;
}
