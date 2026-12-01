/* sub_141308a60 @ 0x141308a60
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_aes_siv.c
 * 164 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141308a70 __chkstk
 *   0x141308a81 sub_14028edf0
 *   0x141308ab2 sub_1411e1a00
 *   0x141308ad7 sub_1413446c0
 *   0x141308ae3 sub_14122f1d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe8c50 "providers\\implementations\\ciphers\\cipher_aes_siv.c"
 * interface:
 *   signature: i64@rax sub_141308a60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141308a60_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141308a60_16) == 120, "");

// 0x141308a60 sub_141308a60 (164 bytes)
// likely: the result (heuristic)
struct s_141308a60_16 *sub_141308a60(struct s_14122f1d0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_141308a60_16 *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_141308a60_16 *)sub_1411e1a00(120);
    if (v1 != NULL) {
        v1->f0x10_64 = 16;
        v1->f0x8_64 = a2 >> 3;
        v1->f0x0_32 = a3;
        v1->f0x68_64 = sub_1413446c0();
        v1->f0x70_64 = sub_14122f1d0(a1);
    }
    return v1;
}
