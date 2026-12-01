/* ssl_module_init @ 0x141224050
 * name: ssl_module_init (string, likely)
 * source (likely, from 7 reporter calls): crypto\conf\conf_ssl.c:76-120
 * name from strings (likely, unique): "ssl_module_init" in crypto\conf\conf_ssl.c:76-96
 * 696 bytes, 23 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122406b __chkstk
 *   0x141224076 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x141224084 sub_141257fe0
 *   0x141224097 sub_1411ec540
 *   0x1412240a0 sub_1411f1920
 *   0x1412240b8 sub_1411f1a40
 *   0x1412240d4 sub_1411f1b40
 *   0x1412240e1 sub_141223f20
 *   0x1412240fc sub_1411ec540
 *   0x14122410c sub_141223f20
 *   0x141224126 sub_1411e1a00
 *   0x14122416a sub_1411ec790
 *   0x141224179 sub_141257fe0
 *   0x141224184 sub_1411ec540
 *   0x1412241a2 sub_1411edbf0
 *   0x1412241b6 sub_1411ec540
 *   0x1412241d2 sub_1411e1a00
 *   0x1412241fa sub_1411ec790
 *   0x14122420f strchr (import)
 *   0x141224232 sub_1411edbf0
 *   0x14122424c sub_1411edbf0
 *   0x1412242b6 sub_1411f1920
 *   0x1412242ce sub_1411f1a40
 *   0x1412242f4 sub_1411f1b40
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81fd0 "name=%s, value=%s"
 *   0x141f84f40 "crypto\\conf\\conf_ssl.c"
 *   0x141f84f58 "ssl_module_init"
 *   0x141f84f68 "section=%s"
 * globals:
 *   0x14251a3b8 g_14251a3b8 read|write 8
 *   0x14251a3c0 g_14251a3c0 read|write 8
 * interface:
 *   signature: i32@rax ssl_module_init(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_141261b20_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141224050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224050_32) == 24, "");

struct s_141224050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224050_33) == 24, "");

// 0x141224050 ssl_module_init (696 bytes)
// likely: the result (heuristic)
int32_t ssl_module_init(struct s_14028ea40_0 *a1, struct s_141261b20_0 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v8, v11, v13, v15, v16, v21, v23, v24;
    struct s_1411ec790_0 *v2;
    int32_t v3, v12;
    struct s_141224050_32 *v9;
    struct s_1411ec790_0 *v10;
    void *v14, *v18, *v19, *v20, *v22;
    struct s_141224050_33 *v17;

    __chkstk();
    v1 = AK__WriteBytesMem__Bytes(a1);
    v2 = (struct s_1411ec790_0 *)sub_141257fe0(a2, v1);
    if ((int32_t)sub_1411ec540(v2) > 0) {
        v3 = (uint32_t)sub_1411ec540(v2);
        sub_141223f20();
        v4 = sub_1411e1a00((int64_t)v3 * 24);
        *(uint64_u *)&g_14251a3b8 = v4;
        if (v4 == 0) {
            sub_141223f20();
            return 0;
        }
        *(uint64_u *)&g_14251a3c0 = v3;
        if (v3 == 0) {
            return 1;
        }
        v5 = 0;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = v5 + v4;
            v9 = (struct s_141224050_32 *)sub_1411ec790(v2, (uint32_t)v6);
            v10 = (struct s_1411ec790_0 *)sub_141257fe0(a2, v9->f0x10_64);
            if ((int32_t)sub_1411ec540(v10) < 1) break;
            v11 = sub_1411edbf0(v9->f0x8_64, "crypto\\conf\\conf_ssl.c", 100) /* likely */;
            *(uint64_u *)v8 = v11;
            if (v11 == 0) {
                sub_141223f20();
                return 0;
            }
            v12 = (uint32_t)sub_1411ec540(v10);
            v13 = sub_1411e1a00((int64_t)v12 << 4);
            v14 = (void *)(v8 + 8);
            *(uint64_u *)v14 = v13;
            if (v13 == 0) {
                sub_141223f20();
                return 0;
            }
            *(uint64_u *)(v8 + 16) = v12;
            if (v12 != 0) {
                v15 = 0;
                v16 = 0;
                do {
                    v17 = (struct s_141224050_33 *)sub_1411ec790(v10, (uint32_t)v15);
                    v18 = *(ptr_u *)v14;
                    v19 = (void *)strchr(v17->f0x8_64, 46) /* likely */;
                    if (v19 == NULL) {
                        v20 = (void *)v17->f0x8_64;
                    } else {
                        v20 = v19 + 1;
                    }
                    v21 = sub_1411edbf0(v20, "crypto\\conf\\conf_ssl.c", 119) /* likely */;
                    v22 = v18 + v16;
                    *(uint64_u *)v22 = v21;
                    v23 = sub_1411edbf0(v17->f0x10_64, "crypto\\conf\\conf_ssl.c", 120) /* likely */;
                    v24 = *(uint64_u *)v22;
                    *(uint64_u *)(v22 + 8) = v23;
                    if (v24 == 0 || v23 == 0) {
                        sub_141223f20();
                        return 0;
                    }
                    v15 = v15 + 1;
                    v16 = v16 + 16;
                } while (v15 < (uint64_t)v12);
            }
            v6 = v6 + 1;
            v5 = v7 + 24;
            if (v6 >= *(uint64_u *)&g_14251a3c0) {
                return 1;
            }
            v4 = *(uint64_u *)&g_14251a3b8;
            v7 = v5;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\conf\\conf_ssl.c", 96, "ssl_module_init");
        sub_1411f1b40(14, (uint32_t)((int32_t)-(int32_t)(v10 != NULL) + 118), "name=%s, value=%s", v9->f0x8_64, v9->f0x10_64) /* likely */;
        sub_141223f20();
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\conf\\conf_ssl.c", 76, "ssl_module_init");
    sub_1411f1b40(14, (uint32_t)((int32_t)-(int32_t)(v2 != NULL) + 120), "section=%s", v1) /* likely */;
    sub_141223f20();
    return 0;
}
