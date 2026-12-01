/* sub_141302b40 @ 0x141302b40
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_aes_ocb.c
 * 188 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141302b50 __chkstk
 *   0x141302b61 sub_14028edf0
 *   0x141302b93 sub_1411e1a00
 *   0x141302ba3 sub_14133ffd0
 *   0x141302bd4 sub_14133e8a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe2930 "providers\\implementations\\ciphers\\cipher_aes_ocb.c"
 * interface:
 *   signature: i64@rax sub_141302b40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141302b40_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[872];
    uint64_t f0x368_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141302b40_16) == 880, "");

// 0x141302b40 sub_141302b40 (188 bytes)
// likely: the result (heuristic)
struct s_141302b40_16 *sub_141302b40(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_141302b40_16 *v3;

    v1 = a5;
    v2 = a6;
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v3 = (struct s_141302b40_16 *)sub_1411e1a00(944);
    if (v3 != NULL) {
        v4 = sub_14133ffd0();
        sub_14133e8a0(v3, a2, a3, a4, v1, v2, v4, 0);
        v3->f0x368_64 = 16;
    }
    return v3;
}
