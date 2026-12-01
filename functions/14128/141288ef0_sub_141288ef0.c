/* sub_141288ef0 @ 0x141288ef0
 * source (likely, from 1 reporter call): crypto\evp\e_aes.c:3257
 * contains code of (likely; no name: none is this function's alone): aes_xts_cipher (crypto\evp\e_aes.c:3257)
 * 268 bytes, 13 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141288f09 __chkstk
 *   0x141288f1d sub_140278d80
 *   0x141288f56 sub_1411f1920
 *   0x141288f6e sub_1411f1a40
 *   0x141288f7f sub_1411f1b40
 *   0x141288fc5 (indirect)
 *   0x141288fd2 sub_1403e9b40
 *   0x141288fec sub_1412dca00
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa5a28 "crypto\\evp\\e_aes.c"
 *   0x141fa5aa8 "aes_xts_cipher"
 * interface:
 *   signature: i32@rax sub_141288ef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_141288ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64;
    uint8_t _pad_0x200[16];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141288ef0_32) == 536, "");

// 0x141288ef0 sub_141288ef0 (268 bytes)
// likely: the result (heuristic)
int32_t sub_141288ef0(struct s_140278d80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_141288ef0_32 *v1;
    uint64_t v2, v3, v4;
    void *v5;
    uint32_t v6;

    __chkstk();
    v1 = (struct s_141288ef0_32 *)sub_140278d80(a1);
    v2 = v1->f0x1f0_64;
    if (v2 == 0) {
        return 0;
    }
    v3 = v1->f0x1f8_64;
    if (v3 == 0 || a2 == NULL || a3 == NULL || a4 < 16) {
        return 0;
    }
    if (a4 < 0x1000001) {
        v4 = v1->f0x210_64;
        v5 = (void *)a1 + 40;
        if (v4 != 0) {
            ((fn_t)v4)(a3, a2, a4, v2, v3, v5) /* likely */;
            return 1;
        }
        v6 = (uint32_t)sub_1403e9b40(a1);
        if ((uint32_t)sub_1412dca00((void *)v1 + 496, v5, a3, a2, a4, v6) == 0) {
            return 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\e_aes.c", 3257, "aes_xts_cipher");
        sub_1411f1b40(6, 191, 0) /* likely */;
    }
    return 0;
}
