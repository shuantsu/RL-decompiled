/* sub_14123ac90 @ 0x14123ac90
 * source (likely, from 2 reporter calls): crypto\encode_decode\encoder_lib.c:262-288
 * contains code of (likely; no name: none is this function's alone): ossl_encoder_ctx_add_encoder_inst (crypto\encode_decode\encoder_lib.c:262), OSSL_ENCODER_CTX_add_encoder (crypto\encode_decode\encoder_lib.c:288)
 * 302 bytes, 15 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123aca0 __chkstk
 *   0x14123acca sub_14123a3c0
 *   0x14123acd2 sub_14121b090
 *   0x14123acda (indirect)
 *   0x14123aceb ossl_encoder_instance_new
 *   0x14123ad03 sub_1411ec470
 *   0x14123ad11 sub_1411f1920
 *   0x14123ad29 sub_1411f1a40
 *   0x14123ad39 sub_1411f1b40
 *   0x14123ad41 sub_14123b690
 *   0x14123ad4e (indirect)
 *   0x14123ad6e sub_1411ec620
 *   0x14123ad7e sub_1411f1920
 *   0x14123ad96 sub_1411f1a40
 *   0x14123ada7 sub_1411f1b40
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87680 "crypto\\encode_decode\\encoder_lib.c"
 *   0x141f87880 "ossl_encoder_ctx_add_encoder_inst"
 *   0x141f878a8 "OSSL_ENCODER_CTX_add_encoder"
 * interface:
 *   signature: i32@rax sub_14123ac90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123ac90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123ac90_1) == 72, "");

struct s_14123ac90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123ac90_0) == 32, "");

struct s_14124a1e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14123b690_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x14123ac90 sub_14123ac90 (302 bytes)
// likely: the result (heuristic)
int32_t sub_14123ac90(struct s_14123ac90_0 *a1, struct s_14123ac90_1 *a2)
{
    uint64_t v1, v2;
    struct s_14123b690_0 *v3;
    struct s_1411ec620_0 *v4;

    __chkstk();
    if (a1 == NULL || a2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\encoder_lib.c", 288, "OSSL_ENCODER_CTX_add_encoder");
        sub_1411f1b40(59, 0xc0102, 0) /* likely */;
        return 0;
    }
    v1 = sub_14121b090(sub_14123a3c0(a2));
    v2 = ((fn_t)a2->f0x38_64)(v1) /* likely */;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_14123b690_0 *)ossl_encoder_instance_new(a2, v2);
        if (v3 != NULL) {
            v4 = (struct s_1411ec620_0 *)a1->f0x18_64;
            if (v4 == NULL) {
                v4 = (struct s_1411ec620_0 *)sub_1411ec470();
                a1->f0x18_64 = (uint64_t)v4;
                if (v4 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\encode_decode\\encoder_lib.c", 262, "ossl_encoder_ctx_add_encoder_inst");
                    sub_1411f1b40(59, 0xc0100, 0) /* likely */;
                    v2 = 0;
                    goto L_b7;
                }
            }
            if ((int32_t)sub_1411ec620(v4, v3) >= 1) {
                return 1;
            }
            v2 = 0;
        }
    }
L_b7:
    sub_14123b690(v3);
    if (v2 != 0) {
        ((fn_t)a2->f0x40_64)(v2) /* likely */;
    }
    return 0;
}
