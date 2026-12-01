/* sub_14123a4a0 @ 0x14123a4a0
 * source (likely, from 3 reporter calls): crypto\encode_decode\encoder_meth.c:34-280
 * contains code of (likely; no name: none is this function's alone): ossl_encoder_new (crypto\encode_decode\encoder_meth.c:34), encoder_from_algorithm (crypto\encode_decode\encoder_meth.c:280)
 * 625 bytes, 45 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123a4b9 __chkstk
 *   0x14123a4d1 sub_14124a010
 *   0x14123a4ea sub_1411e1a00
 *   0x14123a4fb sub_1411ecba0
 *   0x14123a51b sub_14124c820
 *   0x14123a538 ossl_parse_property
 *   0x14123a668 sub_14123a2f0
 *   0x14123a66d sub_1411f1920
 *   0x14123a685 sub_1411f1a40
 *   0x14123a6a5 sub_14124a500
 *   0x14123a6b9 sub_14123a2f0
 *   0x14123a6c3 sub_14123a2f0
 *   0x14123a6c8 sub_1411f1920
 *   0x14123a6e0 sub_1411f1a40
 *   0x14123a6f1 sub_1411f1b40
 * structure: 25 ifs, 1 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87558 "crypto\\encode_decode\\encoder_meth.c"
 *   0x141f87580 "ossl_encoder_new"
 *   0x141f87598 "encoder_from_algorithm"
 * interface:
 *   signature: i64@rax sub_14123a4a0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123a4a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123a4a0_1) == 24, "");

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_14123a4a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14124a010_0 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_14123a4a0_1 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123a4a0_32) == 136, "");

struct s_14123a4a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123a4a0_33) == 12, "");

// 0x14123a4a0 sub_14123a4a0 (625 bytes)
// likely: the result (heuristic)
uint64_t sub_14123a4a0(uint32_t a1, struct s_14123a4a0_1 *a2, struct s_14124a010_0 *a3)
{
    void *v1, *v2;
    struct s_14123a4a0_32 *v3;
    uint64_t v4, v5, v11, v12, v13;
    uint32_t v6, v7, v9, v10;
    struct s_14123a4a0_33 *v8;

    __chkstk();
    v1 = (void *)a2->f0x10_64;
    v2 = (void *)sub_14124a010(a3);
    v3 = (struct s_14123a4a0_32 *)sub_1411e1a00(136);
    if (v3 != NULL) {
        v4 = sub_1411ecba0();
        v3->f0x30_64 = v4;
        if (v4 != 0) {
            v3->f0x28_32 = 1;
            v3->f0x8_32 = a1;
            v5 = sub_14124c820(a2);
            v3->f0x10_64 = v5;
            if (v5 == 0) {
                sub_14123a2f0(v3);
                return 0;
            }
            v3->f0x18_64 = (uint64_t)a2;
            v3->f0x20_64 = ossl_parse_property(v2, a2->f0x8_64);
            v6 = *(uint32_u *)v1;
            v7 = v6;
            v8 = v1 + 8;
            while (v7 != 0) {
                v9 = v7 - 1;
                if (v9 > 20) goto continue_14123a62c;
                switch ((int64_t)(int32_t)v9) {
                case 0:
                    if (v3->f0x38_64 == 0) {
                        v3->f0x38_64 = v8->f0x0_64;
                    }
                    break;
                case 1:
                    if (v3->f0x40_64 == 0) {
                        v3->f0x40_64 = v8->f0x0_64;
                    }
                    break;
                case 2:
                    if (v3->f0x48_64 == 0) {
                        v3->f0x48_64 = v8->f0x0_64;
                    }
                    break;
                case 3:
                    if (v3->f0x50_64 == 0) {
                        v3->f0x50_64 = v8->f0x0_64;
                    }
                    break;
                case 4:
                    if (v3->f0x58_64 == 0) {
                        v3->f0x58_64 = v8->f0x0_64;
                    }
                    break;
                case 5:
                    if (v3->f0x60_64 == 0) {
                        v3->f0x60_64 = v8->f0x0_64;
                    }
                    break;
                case 6: case 7: case 8: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18:
                    break;
                case 9:
                    if (v3->f0x68_64 == 0) {
                        v3->f0x68_64 = v8->f0x0_64;
                    }
                    break;
                case 10:
                    if (v3->f0x70_64 == 0) {
                        v3->f0x70_64 = v8->f0x0_64;
                    }
                    break;
                case 19:
                    if (v3->f0x78_64 == 0) {
                        v3->f0x78_64 = v8->f0x0_64;
                    }
                    break;
                case 20:
                    if (v3->f0x80_64 == 0) {
                        v3->f0x80_64 = v8->f0x0_64;
                    }
                    break;
                default:
                    __unreachable();
                }
            continue_14123a62c:
                v10 = v8->f0x8_32;
                v7 = v10;
                v8 = (void *)v8 + 16;
            }
            v11 = v3->f0x40_64;
            if (v3->f0x38_64 != 0) {
                if (v11 != 0) goto L_14123a696;
            } else if (v11 == 0) goto L_14123a696;
            v12 = v3->f0x80_64;
            if (v3->f0x78_64 == 0) {
                if (v12 != 0) goto L_14123a668;
            } else if (v12 == 0) goto L_14123a668;
        L_14123a696:
            if (v3->f0x70_64 != 0) {
                if (a3 != NULL) {
                    if ((uint32_t)sub_14124a500(a3) == 0) {
                        sub_14123a2f0(v3);
                        return 0;
                    }
                }
                v3->f0x0_64 = (uint64_t)a3;
                return (uint64_t)v3;
            }
        L_14123a668:
            sub_14123a2f0(v3);
            sub_1411f1920();
            sub_1411f1a40("crypto\\encode_decode\\encoder_meth.c", 280, "encoder_from_algorithm");
            v13 = 0xc0108;
            sub_1411f1b40(59, v13, 0) /* likely */;
            return 0;
        }
    }
    sub_14123a2f0(v3);
    sub_1411f1920();
    sub_1411f1a40("crypto\\encode_decode\\encoder_meth.c", 34, "ossl_encoder_new");
    v13 = 0xc0100;
    sub_1411f1b40(59, v13, 0) /* likely */;
    return 0;
}
