/* ssl_verify_cert_chain @ 0x1411a7490
 * name: ssl_verify_cert_chain (string, likely)
 * source (likely, from 3 reporter calls): ssl\ssl_cert.c:390-448
 * name from strings (likely, unique): "ssl_verify_cert_chain" in ssl\ssl_cert.c:390-448
 * 720 bytes, 27 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a749e __chkstk
 *   0x1411a74be sub_1411ec540
 *   0x1411a74fd X509_STORE_CTX_new_ex
 *   0x1411a750a sub_1411f1920
 *   0x1411a7522 sub_1411f1a40
 *   0x1411a7532 sub_1411f1b40
 *   0x1411a7556 sub_1411ec790
 *   0x1411a7567 X509_STORE_CTX_init
 *   0x1411a7570 sub_1411f1920
 *   0x1411a7588 sub_1411f1a40
 *   0x1411a7599 sub_1411f1b40
 *   0x1411a75a1 sub_14120dfe0
 *   0x1411a75ad sub_1403cd130
 *   0x1411a75b8 sub_14119c760
 *   0x1411a75c2 sub_1411e5b90
 *   0x1411a75da sub_14120e4e0
 *   0x1411a75ed sub_1411ecc10
 *   0x1411a7613 sub_14120e4c0
 *   0x1411a7633 sub_1411ec540
 *   0x1411a7642 sub_14120e470
 *   0x1411a7660 sub_14120e480
 *   0x1411a766f sub_1411e5af0
 *   0x1411a7683 sub_14120e500
 *   0x1411a76a5 (indirect)
 *   0x1411a76ab X509_verify_cert
 *   0x1411a76bb class_141d85330::vf82
 *   0x1411a76d4 sub_1411ec580
 *   0x1411a76e3 sub_1402fe560
 *   0x1411a76f0 sub_14120e030
 *   0x1411a7701 sub_1411f1920
 *   0x1411a7719 sub_1411f1a40
 *   0x1411a772a sub_1411f1b40
 *   0x1411a773c sub_1411e5a10
 *   0x1411a7744 sub_14120dfe0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f595c8 "ssl\\ssl_cert.c"
 *   0x141f59630 "ssl_verify_cert_chain"
 *   0x141f59648 "ssl_client"
 *   0x141f59658 "ssl_server"
 * globals:
 *   0x1423997e8 g_1423997e8 read 4
 *   0x142519f00 g_142519f00 arg
 *   0x142519f04 g_142519f04 read 4
 * interface:
 *   signature: i32@rax ssl_verify_cert_chain(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a7490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[1180];
    uint64_t f0x4d8_64; /* struct s_1411e56f0_1 * */
    uint8_t _pad_0x4e0[8];
    uint64_t f0x4e8_64; /* pointer */
    uint8_t _pad_0x4f0[928];
    uint64_t f0x890_64; /* struct s_1411a7490_32 * */
    uint8_t _pad_0x898[208];
    uint64_t f0x968_64;
    uint8_t _pad_0x970[48];
    uint64_t f0x9a0_64; /* struct s_1411a7490_33 * */
    uint64_t f0x9a8_64; /* struct s_1411ec580_0 * */
    uint32_t f0x9b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a7490_0) == 2484, "");

struct s_1411a7490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[432];
    uint64_t f0x1d0_64; /* struct s_14120e060_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a7490_32) == 472, "");

struct s_1411a7490_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_14120e060_1 * */
    uint8_t _pad_0x30[112];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[888];
    uint64_t f0x428_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a7490_33) == 1072, "");

struct s_14120e060_1; /* likely: accessed elsewhere (types.h) */

struct class_141d85330; /* likely: a class, its layout is in types.h */

struct s_1411e5a10_1; /* likely: accessed elsewhere (types.h) */

struct s_1411e56f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a7490 ssl_verify_cert_chain (720 bytes)
// likely: the result (heuristic)
int32_t ssl_verify_cert_chain(struct s_1411a7490_0 *a1, struct s_1411ec790_0 *a2)
{
    struct s_1411a7490_33 *v1, *v10;
    struct s_14120e060_1 *v2;
    struct class_141d85330 *v3;
    struct s_1411e5a10_1 *v4;
    uint64_t v5, v6, v9, v11, v13, v15;
    int64_t v7;
    uint32_t v8, v16;
    int32_t v12;
    struct s_1411ec580_0 *v14;

    __chkstk();
    if (a2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1411ec540(a2) == 0) {
        return 0;
    }
    v1 = (struct s_1411a7490_33 *)a1->f0x9a0_64;
    v2 = *(ptr_u *)(a1->f0x890_64 + 464);
    if (v2 == NULL) {
        v2 = (struct s_14120e060_1 *)v1->f0x28_64;
    }
    v3 = (struct class_141d85330 *)X509_STORE_CTX_new_ex(v1->f0x0_64, v1->f0x428_64);
    if (v3 != NULL) {
        if ((uint32_t)X509_STORE_CTX_init(v3, v2, sub_1411ec790(a2, 0), a2) != 0) {
            v4 = (struct s_1411e5a10_1 *)sub_1403cd130(v3);
            v5 = sub_14119c760(a1);
            sub_1411e5b90(v4, (uint32_t)v5);
            sub_14120e4e0(v3, *(uint32_u *)(a1->f0x890_64 + 28) & 0x30000);
            v6 = sub_1411ecc10(&g_142519f00, sub_1411a7760);
            if (((uint32_t)v6 != 0 ? *(uint32_u *)&g_142519f04 : 0) == 0) {
                v7 = 0xffffffff;
            } else {
                v7 = *(uint32_u *)&g_1423997e8;
            }
            if ((uint32_t)sub_14120e4c0(v3, v7, a1) == 0) {
                v8 = 0;
                sub_14120dfe0(v3);
                return v8;
            }
            if ((uint64_t)a1 != 0xfffffffffffffb20) {
                if ((int32_t)sub_1411ec540(a1->f0x4e8_64) >= 1) {
                    sub_14120e470(v3, (void *)a1 + 1248);
                }
            }
            sub_14120e480(v3, a1->f0x38_32 != 0 ? (uint64_t)"ssl_client" : (uint64_t)"ssl_server");
            sub_1411e5af0(v4, a1->f0x4d8_64);
            v9 = a1->f0x968_64;
            if (v9 != 0) {
                sub_14120e500(v3, v9);
            }
            v10 = (struct s_1411a7490_33 *)a1->f0x9a0_64;
            v11 = v10->f0xa0_64;
            if (v11 == 0) {
                v12 = (uint32_t)X509_verify_cert(v3);
                v8 = v12 < 0 ? 0 : v12;
            } else {
                v8 = (uint32_t)((fn_t)v11)(v3, v10->f0xa8_64) /* likely */;
            }
            v13 = class_141d85330__vf82(v3);
            v14 = (struct s_1411ec580_0 *)a1->f0x9a8_64;
            a1->f0x9b0_32 = v13;
            sub_1411ec580(v14, sub_1411e7f20);
            a1->f0x9a8_64 = 0;
            if (sub_1402fe560(v3) != 0) {
                v15 = sub_14120e030(v3);
                a1->f0x9a8_64 = v15;
                if (v15 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\ssl_cert.c", 448, "ssl_verify_cert_chain");
                    sub_1411f1b40(20, 0xc0100, 0) /* likely */;
                    v8 = 0;
                }
            }
            sub_1411e5a10(a1->f0x4d8_64, v4);
            sub_14120dfe0(v3);
            v16 = v8;
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_cert.c", 396, "ssl_verify_cert_chain");
            sub_1411f1b40(20, 0x8000b, 0) /* likely */;
            sub_14120dfe0(v3);
            v16 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_cert.c", 390, "ssl_verify_cert_chain");
        sub_1411f1b40((uint32_t)((uint64_t)v3 + 20), 0xc0100, 0) /* likely */;
        v16 = 0;
    }
    return v16;
}
