/* inner_ossl_encoder_fetch @ 0x14123a870
 * name: inner_ossl_encoder_fetch (string, likely)
 * source (likely, from 3 reporter calls): crypto\encode_decode\encoder_meth.c:357-422
 * name from strings (likely, unique): "inner_ossl_encoder_fetch" in crypto\encode_decode\encoder_meth.c:357-422
 * 706 bytes, 23 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123a881 __chkstk
 *   0x14123a8a1 sub_14120d220
 *   0x14123a8ac sub_14124d9b0
 *   0x14123a8e9 sub_1411f1920
 *   0x14123a901 sub_1411f1a40
 *   0x14123a922 sub_14124d790
 *   0x14123a94d sub_141282280
 *   0x14123a9d4 sub_141281940
 *   0x14123a9f0 sub_14124d790
 *   0x14123aa2d sub_141282350
 *   0x14123aa6f sub_14124d8b0
 *   0x14123aa77 sub_1411f1920
 *   0x14123aa8f sub_1411f1a40
 *   0x14123aaa5 sub_14120d400
 *   0x14123aacd sub_1411f1b40
 *   0x14123aaf2 sub_1411f1920
 *   0x14123ab0a sub_1411f1a40
 *   0x14123ab1b sub_1411f1b40
 * structure: 9 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85bbc "<null>"
 *   0x141f85bc8 "%s, Name (%s : %d), Properties (%s)"
 *   0x141f87558 "crypto\\encode_decode\\encoder_meth.c"
 *   0x141f875b0 "inner_ossl_encoder_fetch"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x141f87540 g_141f87540 arg
 * interface:
 *   signature: i64@rax inner_ossl_encoder_fetch(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123a870_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123a870_0) == 44, "");

struct s_141282280_0; /* likely: accessed elsewhere (types.h) */

struct s_14124d790_0; /* likely: accessed elsewhere (types.h) */

// 0x14123a870 inner_ossl_encoder_fetch (706 bytes)
// likely: the result (heuristic)
uint64_t inner_ossl_encoder_fetch(struct s_14123a870_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_141282280_0 *v1;
    struct s_14124d790_0 *v2;
    void *v3, *v9;
    uint64_t v4, v7;
    uint32_t v5, v6, v8;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (struct s_141282280_0 *)sub_14120d220(a1->f0x0_64, 10, &g_141f87540);
    v2 = (struct s_14124d790_0 *)sub_14124d9b0(a1->f0x0_64);
    shadow_0 = 0;
    v3 = a4 != NULL ? a4 : (void *)&g_141d8c2b8;
    if (v1 == NULL || v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\encoder_meth.c", 357, "inner_ossl_encoder_fetch");
        v4 = 0x80106;
    } else {
        if (a2 == 0 || a3 == NULL) {
            if (a2 != 0) {
                v5 = a2;
            } else {
                v6 = (uint32_t)sub_14124d790(v2, a3);
                if (v6 == 0) {
                    v5 = v6;
                    goto L_b8;
                }
                v5 = v6;
            }
            if ((uint32_t)sub_141282280(v1, 0, v5, v3, &shadow_0) != 0) {
                v7 = shadow_0;
                v8 = v5 == 0;
                goto L_b14;
            }
        L_b8:
            v9 = (void *)a1->f0x0_64;
            a1->f0x28_32 = a1->f0x28_32 & 0xfffffffe;
            local_68 = (uint64_t)sub_14122e7d0;
            local_60 = (uint64_t)sub_14123a770;
            local_58 = (uint64_t)sub_14123ab90;
            local_50 = (uint64_t)sub_14123a410;
            shadow_3 = 0;
            local_48 = (uint64_t)sub_14123a480;
            a1->f0x8_32 = v5;
            a1->f0x10_64 = (uint64_t)a3;
            a1->f0x18_64 = (uint64_t)v3;
            v7 = sub_141281940(v9, 20, &shadow_3, 0, &local_68, a1);
            shadow_0 = v7;
            if (v7 != 0) {
                if (v5 == 0) {
                    v5 = (uint32_t)sub_14124d790(v2, a3);
                    v7 = shadow_0;
                }
                sub_141282350(v1, shadow_3, v5, v3, v7, sub_14122e610, sub_14123a480);
                v7 = shadow_0;
            }
            v8 = ~a1->f0x28_32 & 1;
        L_b14:
            if ((v5 != 0 || a3 != NULL) && v7 == 0) {
                if (a3 == NULL) {
                    a3 = (void *)sub_14124d8b0(v2, v5, 0);
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\encode_decode\\encoder_meth.c", 422, "inner_ossl_encoder_fetch");
                sub_1411f1b40(59, (v8 ^ 1) + 0x8010c, "%s, Name (%s : %d), Properties (%s)", sub_14120d400(a1->f0x0_64), a3, v5, a4 == NULL ? (uint64_t)"<null>" : (uint64_t)a4) /* likely */;
                v7 = shadow_0;
            }
            return v7;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\encoder_meth.c", 366, "inner_ossl_encoder_fetch");
        v4 = 0xc0103;
    }
    sub_1411f1b40(59, v4, 0) /* likely */;
    return 0;
}
