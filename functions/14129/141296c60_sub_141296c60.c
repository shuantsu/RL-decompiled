/* sub_141296c60 @ 0x141296c60
 * source (likely, from 1 reporter call): crypto\x509\v3_san.c:389
 * contains code of (likely; no name: none is this function's alone): v2i_subject_alt (crypto\x509\v3_san.c:389)
 * 418 bytes, 23 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141296c6e __chkstk
 *   0x141296c82 sub_1411ec540
 *   0x141296c8e sub_1411ec4b0
 *   0x141296c9b sub_1411f1920
 *   0x141296cb3 sub_1411f1a40
 *   0x141296cc3 sub_1411f1b40
 *   0x141296cca sub_1411ec2e0
 *   0x141296d05 sub_1411ec790
 *   0x141296d18 sub_1411eb9a0
 *   0x141296d64 sub_1411eb9a0
 *   0x141296d9e copy_email
 *   0x141296db1 sub_1411ec580
 *   0x141296dc3 sub_141297d00
 *   0x141296dd3 sub_1411ec620
 * structure: 13 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb68d0 "email"
 *   0x141fb68f8 "crypto\\x509\\v3_san.c"
 *   0x141fb6a48 "copy"
 *   0x141fb6a60 "v2i_subject_alt"
 *   0x141fb6a70 "move"
 * interface:
 *   signature: i64@rax sub_141296c60(i8 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14125a380_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec4b0_16; /* likely: accessed elsewhere (types.h) */

struct s_141296c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141296c60_32) == 24, "");

// 0x141296c60 sub_141296c60 (418 bytes)
// likely: the result (heuristic)
uint64_t sub_141296c60(uint8_t a1, struct s_14125a380_0 *a2, struct s_1411ec790_0 *a3)
{
    uint64_t v1, v6, v7, v9, v10;
    struct s_1411ec4b0_16 *v2;
    uint32_t v3;
    struct s_141296c60_32 *v4;
    void *v5, *v8;
    int32_t v11;

    __chkstk();
    v1 = sub_1411ec540(a3);
    v2 = (struct s_1411ec4b0_16 *)sub_1411ec4b0(0, (uint32_t)v1);
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_san.c", 389, "v2i_subject_alt");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 34), 0xc0100, 0) /* likely */;
        sub_1411ec2e0(0);
        return 0;
    }
    if ((int32_t)v1 < 1) {
        return (uint64_t)v2;
    }
    v3 = 0;
    for (;;) {
        v4 = (struct s_141296c60_32 *)sub_1411ec790(a3, v3);
        if ((uint32_t)sub_1411eb9a0(v4->f0x8_64, "email") == 0) {
            v5 = (void *)v4->f0x10_64;
            if (v5 != NULL) {
                v6 = 0;
                for (;;) {
                    if (*(uint8_t *)(v5 + v6) != *(uint8_t *)("copy" + v6)) break;
                    if (v6 == 4) {
                        v7 = 0;
                        goto L_b16;
                    }
                    v6 = v6 + 1;
                }
            }
        }
        if ((uint32_t)sub_1411eb9a0(v4->f0x8_64, "email") == 0) {
            v8 = (void *)v4->f0x10_64;
            if (v8 != NULL) {
                v9 = 0;
                for (;;) {
                    if (*(uint8_t *)(v8 + v9) != *(uint8_t *)("move" + v9)) break;
                    if (v9 == 4) {
                        v7 = (uint32_t)(v9 - 3);
                        goto L_b16;
                    }
                    v9 = v9 + 1;
                }
            }
        }
        v10 = sub_141297d00(a1, a2, v4);
        if (v10 == 0) break;
        sub_1411ec620(v2, v10);
        goto continue_b20;
    L_b16:
        if ((uint32_t)copy_email(a2, v2, v7) == 0) break;
    continue_b20:
        v11 = v3 + 1;
        if (v11 >= (int32_t)v1) {
            return (uint64_t)v2;
        }
        v3 = v11;
    }
    sub_1411ec580(v2, sub_14123c730);
    return 0;
}
