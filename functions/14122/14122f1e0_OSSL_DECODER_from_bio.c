/* OSSL_DECODER_from_bio @ 0x14122f1e0
 * name: OSSL_DECODER_from_bio (string, likely)
 * source (likely, from 3 reporter calls): crypto\encode_decode\decoder_lib.c:59-101
 * name from strings (likely, unique): "OSSL_DECODER_from_bio" in crypto\encode_decode\decoder_lib.c:59-101
 * 639 bytes, 27 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122f1e9 __chkstk
 *   0x14122f1fe sub_1411f1920
 *   0x14122f214 sub_1411f1a40
 *   0x14122f23c sub_1411ec540
 *   0x14122f249 sub_1411e8d00
 *   0x14122f263 sub_1411e2570
 *   0x14122f26c sub_141282f00
 *   0x14122f274 BIO_new_ex
 *   0x14122f28b sub_1411e30d0
 *   0x14122f2be sub_1412663e0
 *   0x14122f2ca decoder_process
 *   0x14122f365 sub_1411e8d00
 *   0x14122f373 sub_1411e8c20
 *   0x14122f37c sub_1411f1920
 *   0x14122f394 sub_1411f1a40
 *   0x14122f3c6 sub_1411f1b40
 *   0x14122f3f0 sub_141266330
 *   0x14122f405 sub_1411e3050
 *   0x14122f40d sub_1411e2750
 *   0x14122f41f sub_1411f1920
 *   0x14122f437 sub_1411f1a40
 *   0x14122f44d sub_1411f1b40
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81988 ", "
 *   0x141f85c68 "OSSL_DECODER_from_bio"
 *   0x141f85c80 "crypto\\encode_decode\\decoder_lib.c"
 *   0x141f85cb0 "No decoders were found. For standard decoders you need at le..."
 *   0x141f85d40 "Input type: "
 *   0x141f85d50 "Input structure: "
 *   0x141f85d68 "No supported data to decode. %s%s%s%s%s%s"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x141f6497c g_141f6497c addr
 * interface:
 *   signature: i32@rax OSSL_DECODER_from_bio(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14122e240_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_14122f1e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122f1e0_0) == 32, "");

struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2750_0; /* likely: accessed elsewhere (types.h) */

// 0x14122f1e0 OSSL_DECODER_from_bio (639 bytes)
// likely: the result (heuristic)
int32_t OSSL_DECODER_from_bio(struct s_14122f1e0_0 *a1, struct s_1411e2570_0 *a2)
{
    void *v1, *v3;
    struct s_1411e2750_0 *v2;
    uint32_t v4;
    uint64_t v5, v6, v8, v11, v12, v13, v14;
    bool v7, v9, v10;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;
    uint8_t local_38[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    if (a2 != NULL) {
        if (a1 != NULL) {
            v1 = (void *)a1->f0x18_64;
            if (v1 != NULL) {
                if ((uint32_t)sub_1411ec540(v1) != 0) {
                    shadow_1 = (uint32_t)sub_1411e8d00();
                    if ((int32_t)sub_1411e2570(a2, 133, 0, 0) /* likely */ > -1) {
                        v2 = NULL;
                    } else {
                        v2 = (struct s_1411e2750_0 *)BIO_new_ex(sub_141282f00());
                        if (v2 == NULL) {
                            return 0;
                        }
                        a2 = (struct s_1411e2570_0 *)sub_1411e30d0(v2, a2);
                    }
                    v3 = (void *)a1 + 56;
                    *(uint64_u *)local_38 = 0;
                    local_58 = (uint64_t)a1;
                    local_48 = 0;
                    local_50 = (uint64_t)a2;
                    sub_1412663e0(v3);
                    v4 = (uint32_t)decoder_process(0, &local_58);
                    if ((*(uint8_t *)local_38 & 2) == 0) {
                        v5 = a1->f0x0_64;
                        v6 = a1->f0x8_64;
                        v7 = v5 == 0;
                        if (v7) {
                            v8 = (uint64_t)&g_141d8c2b8;
                        } else if (v6 != 0) {
                            v8 = (uint64_t)&g_141f6497c;
                        } else {
                            v8 = (uint64_t)&g_141d8c2b8;
                        }
                        v9 = v5 != 0;
                        v10 = v6 != 0;
                        if (v7) {
                            v11 = (uint64_t)&g_141d8c2b8;
                        } else if (v10) {
                            v11 = (uint64_t)", ";
                        } else {
                            v11 = (uint64_t)&g_141d8c2b8;
                        }
                        v12 = sub_1411e8d00();
                        if ((uint32_t)v12 != shadow_1) {
                            if ((uint32_t)sub_1411e8c20() != 0) {
                                v4 = 0;
                                goto L_b19;
                            }
                        }
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\encode_decode\\decoder_lib.c", 101, "OSSL_DECODER_from_bio");
                        sub_1411f1b40(60, 0x8010c, "No supported data to decode. %s%s%s%s%s%s", v8, v9 ? (uint64_t)"Input type: " : (uint64_t)&g_141d8c2b8, v9 ? v5 : (uint64_t)&g_141d8c2b8, v11, v10 ? (uint64_t)"Input structure: " : (uint64_t)&g_141d8c2b8, v10 ? v6 : (uint64_t)&g_141d8c2b8) /* likely */;
                        v4 = 0;
                    }
                L_b19:
                    sub_141266330(v3);
                    if (v2 != NULL) {
                        sub_1411e3050(v2);
                        sub_1411e2750(v2);
                    }
                    return v4;
                }
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\decoder_lib.c", 59, "OSSL_DECODER_from_bio");
        v13 = 102;
        v14 = (uint64_t)"No decoders were found. For standard decoders you need at least one of the default or base providers available. Did you forget to load them\?";
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\decoder_lib.c", (uint32_t)((uint64_t)a2 + 54), "OSSL_DECODER_from_bio");
        v13 = 0xc0102;
        v14 = 0;
    }
    sub_1411f1b40(60, v13, v14) /* likely */;
    return 0;
}
