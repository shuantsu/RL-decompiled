/* sub_1411f8a00 @ 0x1411f8a00
 * source (likely, from 3 reporter calls): crypto\evp\digest.c:113-141
 * contains code of (likely; no name: none is this function's alone): evp_md_ctx_new_ex (crypto\evp\digest.c:113)
 * 253 bytes, 10 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f8a19 __chkstk
 *   0x1411f8a3d sub_1411e1a00
 *   0x1411f8a53 sub_141218e40
 *   0x1411f8a6f sub_141218ea0
 *   0x1411f8a7e sub_1411f3a80
 *   0x1411f8a88 sub_1411f1920
 *   0x1411f8aa0 sub_1411f1a40
 *   0x1411f8ab1 sub_1411f1b40
 *   0x1411f8ab9 sub_141218840
 *   0x1411f8ac8 sub_1411f8b00
 *   0x1411f8add sub_1411e1720
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f811d8 "crypto\\evp\\digest.c"
 *   0x141f811f0 "evp_md_ctx_new_ex"
 * interface:
 *   signature: i64@rax sub_1411f8a00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411f8a00_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8a00_1) == 16, "");

struct s_14121a190_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f3a80_0; /* likely: accessed elsewhere (types.h) */

struct s_141218370_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f8a00 sub_1411f8a00 (253 bytes)
// likely: the result (heuristic)
void *sub_1411f8a00(struct s_14121a190_1 *a1, struct s_1411f8a00_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1411f3a80_0 *v1;
    bool v2;
    struct s_141218370_0 *v3;

    __chkstk();
    v1 = (struct s_1411f3a80_0 *)sub_1411e1a00(72);
    v2 = v1 == NULL;
    if (v2) {
        v3 = NULL;
    } else {
        v3 = (struct s_141218370_0 *)sub_141218e40(a3, a1, a4);
        if (v3 != NULL) {
            if (a2 == NULL) {
                sub_1411f3a80(v1, v3);
                return (void *)v1;
            }
            if ((int32_t)sub_141218ea0(v3, a2->f0x8_64, a2->f0x0_32) < 1) goto L_b6;
            sub_1411f3a80(v1, v3);
            return (void *)v1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\digest.c", 113, "evp_md_ctx_new_ex");
    sub_1411f1b40(13, 0xc0100, 0) /* likely */;
L_b6:
    sub_141218840(v3);
    if (!v2) {
        sub_1411f8b00(v1, 0);
        sub_1411e1720();
    }
    return NULL;
}
