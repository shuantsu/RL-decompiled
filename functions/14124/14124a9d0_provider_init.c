/* provider_init @ 0x14124a9d0
 * name: provider_init (string, likely)
 * source (likely, from 8 reporter calls): crypto\provider_core.c:832-910
 * name from strings (likely, unique): "provider_init" in crypto\provider_core.c:832-910
 * 1040 bytes, 50 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124a9da __chkstk
 *   0x14124a9fc sub_1411f1920
 *   0x14124aa14 sub_1411f1a40
 *   0x14124aa24 sub_1411f1b40
 *   0x14124aa65 sub_1412625c0
 *   0x14124aa7b sub_141249050
 *   0x14124aa90 sub_1411ecbf0
 *   0x14124aab3 sub_1411edbf0
 *   0x14124aabf sub_1411eccb0
 *   0x14124aac9 sub_1411f1920
 *   0x14124aae1 sub_1411f1a40
 *   0x14124aaf1 sub_1411f1b40
 *   0x14124aaff sub_1411eccb0
 *   0x14124ab13 sub_1412561a0
 *   0x14124ab35 DSO_ctrl
 *   0x14124ab4b DSO_convert_filename
 *   0x14124ab62 sub_141262530
 *   0x14124ab7c sub_1412623b0
 *   0x14124ab8a DSO_free
 *   0x14124aba3 sub_1411e1720
 *   0x14124abb8 sub_1411e1720
 *   0x14124abcd sub_1411e1720
 *   0x14124abe2 DSO_bind_func
 *   0x14124ac0c (indirect)
 *   0x14124acd1 (indirect)
 *   0x14124ad19 sub_1411e1a00
 *   0x14124ad7b sub_1411e8b70
 *   0x14124ad8a sub_1411f1920
 *   0x14124ada2 sub_1411f1a40
 *   0x14124adbc sub_1411f1b40
 * structure: 26 ifs, 1 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b100 "name=%s"
 *   0x141f8a460 "crypto\\provider_core.c"
 *   0x141f8a510 "provider_init"
 *   0x141f8a520 "OPENSSL_MODULES"
 *   0x141f8a530 "C:\\Program Files\\OpenSSL\\lib\\ossl-modules"
 *   0x141f8a560 "OSSL_provider_init"
 * globals:
 *   0x14239df28 g_14239df28 read 8
 * interface:
 *   signature: i32@rax provider_init(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14124a9d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[36];
            uint64_t f0x28_64; /* pointer */
            uint64_t f0x30_64;
            uint64_t f0x38_64; /* struct s_141262070_0 * */
            uint64_t f0x40_64;
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64; /* pointer */
            uint8_t _pad_0x58[8];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[7];
            uint64_t f0x68_64; /* struct s_14124a9d0_34 * */
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[40];
            uint64_t f0xd0_64;
            uint64_t f0xd8_64; /* struct s_14124a9d0_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a9d0_0) == 224, "");

struct s_14124a9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411eccb0_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a9d0_32) == 48, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141262070_0; /* likely: accessed elsewhere (types.h) */

struct s_14124a9d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a9d0_33) == 20, "");

struct s_14124a9d0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a9d0_34) == 16, "");

// 0x14124a9d0 provider_init (1040 bytes)
// likely: the result (heuristic)
int32_t provider_init(struct s_14124a9d0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v5, v6, v7, v10, v12, v15, v18, v22, v25, v26, v27;
    struct s_14124a9d0_32 *v3;
    void *v4, *v8;
    struct s_141262070_0 *v9;
    struct s_14124a9d0_33 *v11;
    uint32_t v13, v14, v16, v17, v21;
    int32_t v19, v23;
    bool v20;
    struct s_14124a9d0_34 *v24;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = ~a1->f0x0_32;
    shadow_0 = 0;
    shadow_1 = 0;
    if ((v1 & 1) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\provider_core.c", 832, "provider_init");
        sub_1411f1b40(15, 0xc0103, 0) /* likely */;
        return 0;
    }
    if (a1->f0x40_64 == 0) {
        if (a1->f0x38_64 == 0) {
            v2 = sub_1412625c0();
            a1->f0x38_64 = v2;
            if (v2 == 0) {
                return 0;
            }
            v3 = (struct s_14124a9d0_32 *)sub_141249050(a1->f0x50_64);
            if (v3 == NULL) {
                return 0;
            }
            if ((uint32_t)sub_1411ecbf0() == 0) {
                return 0;
            }
            v4 = (void *)v3->f0x28_64;
            if (v4 == NULL) {
                sub_1411eccb0(v3->f0x18_64);
                v5 = 0;
            } else {
                v5 = sub_1411edbf0(v4, "crypto\\provider_core.c", 862) /* likely */;
                sub_1411eccb0(v3->f0x18_64);
                if (v5 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\provider_core.c", 865, "provider_init");
                    sub_1411f1b40((uint32_t)(v5 + 15), 0xc0100, 0) /* likely */;
                    return 0;
                }
            }
            if (v5 == 0) {
                sub_1412561a0("OPENSSL_MODULES", /*out rax*/ &v6) /* likely */;
                v5 = v6 != 0 ? v6 : (uint64_t)"C:\\Program Files\\OpenSSL\\lib\\ossl-modules";
            }
            DSO_ctrl(a1->f0x38_64, 2, 2, 0) /* likely */;
            v7 = a1->f0x30_64;
            if (v7 == 0) {
                v7 = DSO_convert_filename(a1->f0x38_64, a1->f0x28_64);
                if (v7 == 0) goto L_b17;
            }
            v8 = (void *)sub_141262530(a1->f0x38_64, v7, v5) /* likely */;
            if (v8 != NULL) {
                if (sub_1412623b0(a1->f0x38_64, v8, 0, 0) != 0) goto L_b18;
            }
        L_b17:
            DSO_free(a1->f0x38_64);
            a1->f0x38_64 = 0;
        L_b18:
            sub_1411e1720();
            sub_1411e1720();
            sub_1411e1720();
        }
        v9 = (struct s_141262070_0 *)a1->f0x38_64;
        if (v9 != NULL) {
            a1->f0x40_64 = DSO_bind_func(v9, "OSSL_provider_init");
        }
    }
    v10 = a1->f0x40_64;
    if (v10 != 0) {
        if ((uint32_t)((fn_t)v10)(a1, *(uint64_u *)&g_14239df28, &shadow_0, &shadow_1) /* likely */ != 0) {
            v11 = (struct s_14124a9d0_33 *)shadow_0;
            v12 = shadow_1;
            a1->f0xd0_64 = v12;
            a1->f0xd8_64 = (uint64_t)v11;
            v13 = v11->f0x0_32;
            if (v13 == 0) {
                a1->f0x0_32 = a1->f0x0_32 | 1;
                return 1;
            }
            v14 = v13;
            v15 = 0;
            for (;;) {
                v16 = v14 - 1024;
                if (v16 > 7) goto continue_b35;
                switch ((int64_t)(int32_t)v16) {
                case 0:
                    a1->f0x70_64 = v11->f0x8_64;
                    break;
                case 1:
                    a1->f0x78_64 = v11->f0x8_64;
                    break;
                case 2:
                    a1->f0x80_64 = v11->f0x8_64;
                    break;
                case 3:
                    a1->f0x98_64 = v11->f0x8_64;
                    break;
                case 4:
                    a1->f0xa0_64 = v11->f0x8_64;
                    break;
                case 5:
                    v15 = v11->f0x8_64;
                    break;
                case 6:
                    a1->f0x88_64 = v11->f0x8_64;
                    break;
                case 7:
                    a1->f0x90_64 = v11->f0x8_64;
                    break;
                default:
                    __unreachable();
                }
            continue_b35:
                shadow_0 = (uint64_t)&v11->f0x10_32;
                v17 = v11->f0x10_32;
                if (v17 != 0) {
                    v14 = v17;
                    v11 = (void *)v11 + 16;
                } else {
                    break;
                }
            }
            if (v15 == 0) {
                a1->f0x0_32 = a1->f0x0_32 | 1;
                return 1;
            }
            v18 = ((fn_t)v15)(v12, (void *)v11 + 16, v12, 0x140000000) /* likely */;
            v19 = *(uint32_u *)v18;
            v20 = v19 < 0;
            v21 = v19;
            v22 = 0;
            while (v21 != 0) {
                if (v20 || (v21 & 0x7f800000) != 0) {
                    return 0;
                }
                v22 = v22 + 1;
                v23 = *(uint32_u *)(v18 + (v22 << 4));
                v20 = v23 < 0;
                v21 = v23;
            }
            v24 = (struct s_14124a9d0_34 *)sub_1411e1a00((v22 + 2) << 4);
            a1->f0x68_64 = (uint64_t)v24;
            if (v24 == NULL) {
                return 0;
            }
            v24->f0x0_32 = (uint32_t)a1->f0x60_8 << 23;
            *(uint64_u *)(a1->f0x68_64 + 8) = a1->f0x28_64;
            if (v22 != -1) {
                v25 = 16;
                v26 = v22 + 1;
                do {
                    v27 = v25 + 16;
                    *(uint32_u *)(v27 + a1->f0x68_64 - 16) = *(uint32_u *)(v18 + v25 - 16);
                    *(uint64_u *)(a1->f0x68_64 + v27 - 8) = *(uint64_u *)(v18 + v27 - 24);
                    v25 = v27;
                    v26 = v26 - 1;
                } while (v26 != 0);
            }
            sub_1411e8b70((uint8_t)a1->f0x60_32, a1->f0x68_64);
            a1->f0x0_32 = a1->f0x0_32 | 1;
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\provider_core.c", 910, "provider_init");
    sub_1411f1b40(15, 0xc0105, "name=%s", a1->f0x28_64) /* likely */;
    return 0;
}
