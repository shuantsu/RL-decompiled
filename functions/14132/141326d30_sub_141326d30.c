/* sub_141326d30 @ 0x141326d30
 * source (likely, from 4 reporter calls): providers\implementations\signature\sm2_sig.c:123-125
 * contains code of (likely; no name: none is this function's alone): sm2sig_newctx (providers\implementations\signature\sm2_sig.c:125)
 * 225 bytes, 6 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141326d40 __chkstk
 *   0x141326d5e sub_1411e1a00
 *   0x141326d6e sub_14122f1d0
 *   0x141326d8b sub_1411edbf0
 *   0x141326da7 sub_1411e1720
 *   0x141326dac sub_1411f1920
 *   0x141326dc4 sub_1411f1a40
 *   0x141326dd5 sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff4aa8 "providers\\implementations\\signature\\sm2_sig.c"
 *   0x141ff4ad8 "sm2sig_newctx"
 * interface:
 *   signature: i64@rax sub_141326d30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141326d30_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[336];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141326d30_16) == 376, "");

// 0x141326d30 sub_141326d30 (225 bytes)
// likely: the result (heuristic)
struct s_141326d30_16 *sub_141326d30(struct s_14122f1d0_0 *a1, void *a2)
{
    struct s_141326d30_16 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_141326d30_16 *)sub_1411e1a00(392);
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x0_64 = sub_14122f1d0(a1);
    if (a2 != NULL) {
        v2 = sub_1411edbf0(a2, "providers\\implementations\\signature\\sm2_sig.c", 123) /* likely */;
        v1->f0x8_64 = v2;
        if (v2 == 0) {
            sub_1411e1720();
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\signature\\sm2_sig.c", 125, "sm2sig_newctx");
            sub_1411f1b40(57, 0xc0100, 0) /* likely */;
            return NULL;
        }
    }
    v1->f0x170_64 = 32;
    v1->f0x1c_32 = 0x334d53;
    return v1;
}
