/* sub_141289b30 @ 0x141289b30
 * source (likely, from 1 reporter call): crypto\evp\e_aes.c:2564
 * 113 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141289b3b __chkstk
 *   0x141289b46 sub_140278d80
 *   0x141289b6a sub_14000b700
 *   0x141289b8c sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa5a28 "crypto\\evp\\e_aes.c"
 * interface:
 *   signature: i64@rax sub_141289b30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_141289b30_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141289b30_16) == 704, "");

// 0x141289b30 sub_141289b30 (113 bytes)
// likely: the result (heuristic)
struct s_141289b30_16 *sub_141289b30(struct s_140278d80_0 *a1)
{
    struct s_141289b30_16 *v1;

    __chkstk();
    v1 = (struct s_141289b30_16 *)sub_140278d80(a1);
    if (v1 == NULL) {
        return v1;
    }
    sub_14000b700((void *)v1 + 256, 440);
    if (v1->f0x2b8_64 != (uint64_t)a1 + 40) {
        sub_1411e1720();
    }
    return (struct s_141289b30_16 *)1;
}
