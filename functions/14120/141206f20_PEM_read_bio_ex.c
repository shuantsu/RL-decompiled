/* PEM_read_bio_ex @ 0x141206f20
 * name: PEM_read_bio_ex (string, likely)
 * source (likely, from 6 reporter calls): crypto\pem\pem_lib.c:224-968
 * name from strings (likely, unique): "PEM_read_bio_ex" in crypto\pem\pem_lib.c:933-968
 * 860 bytes, 30 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141206f47 __chkstk
 *   0x141206f7f sub_1411f1920
 *   0x141206f97 sub_1411f1a40
 *   0x141206fac sub_1411e42a0
 *   0x141206fb3 sub_1411e4290
 *   0x141206fbe BIO_new_ex
 *   0x141206fcd BIO_new_ex
 *   0x141206ff5 get_name
 *   0x141207019 get_header_and_data
 *   0x141207034 sub_1411e2570
 *   0x141207046 sub_14125aa80
 *   0x141207053 sub_1411f1920
 *   0x14120706b sub_1411f1a40
 *   0x14120707d sub_1411f1b40
 *   0x14120708e sub_14125a840
 *   0x1412070ac sub_14125a850
 *   0x1412070cc sub_14125a7e0
 *   0x1412070fd sub_1411e2570
 *   0x14120710c sub_141208160
 *   0x14120711e sub_141208160
 *   0x141207149 sub_1411e3390
 *   0x14120716d sub_1411e3390
 *   0x1412071a0 sub_141208110
 *   0x1412071b2 sub_141208110
 *   0x1412071b9 sub_1411f1920
 *   0x1412071d1 sub_1411f1a40
 *   0x1412071e0 sub_1411f1b40
 *   0x1412071eb sub_1411f1920
 *   0x141207203 sub_1411f1a40
 *   0x141207214 sub_1411f1b40
 *   0x14120721c sub_14125aa50
 *   0x141207239 sub_1411ee570
 *   0x14120724d sub_1411e1720
 *   0x141207255 sub_1411e2750
 *   0x14120725d sub_1411e2750
 * structure: 14 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82ce8 "crypto\\pem\\pem_lib.c"
 *   0x141f82f00 "PEM_read_bio_ex"
 * interface:
 *   signature: i32@rax PEM_read_bio_ex(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e2940_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

struct s_14125a7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141206f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141206f20_32) == 16, "");

struct s_141206f20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141206f20_33) == 16, "");

// 0x141206f20 PEM_read_bio_ex (860 bytes)
// likely: the result (heuristic)
int32_t PEM_read_bio_ex(struct s_1411e2940_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v7, v10, v20;
    struct s_1411e2ea0_0 *v2;
    struct s_1411e2570_0 *v3;
    struct s_1411e2570_0 *v4;
    uint64_t v5, v8, v9, v14, v15, v16, v18, v21;
    struct s_1411eec60_0 *v6;
    struct s_14125a7e0_0 *v11;
    void *v12, *v17;
    int32_t v13;
    int64_t v19;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    __chkstk();
    v1 = a6;
    local_48 = 0;
    *(uint32_u *)a5 = 0;
    *(uint64_u *)a3 = 0;
    *(uint64_u *)a2 = 0;
    *(uint64_u *)a4 = 0;
    if ((uint8_t)(v1 & 6) != 6) {
        if (((uint8_t)v1 & 1) == 0) {
            v2 = (struct s_1411e2ea0_0 *)sub_1411e4290();
        } else {
            v2 = (struct s_1411e2ea0_0 *)sub_1411e42a0();
        }
        v3 = (struct s_1411e2570_0 *)BIO_new_ex(v2);
        local_60 = (uint64_t)v3;
        v4 = (struct s_1411e2570_0 *)BIO_new_ex(v2);
        local_50 = (uint64_t)v4;
        if (v3 == NULL || v4 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pem\\pem_lib.c", 941, "PEM_read_bio_ex");
            v5 = 0xc0100;
            sub_1411f1b40(9, v5, 0) /* likely */;
            v6 = NULL;
            v7 = 0;
        } else {
            v8 = get_name(a1, &local_48, v1);
            v6 = (struct s_1411eec60_0 *)local_48;
            if ((uint32_t)v8 == 0) {
                v7 = 0;
            } else {
                v9 = get_header_and_data(a1, &local_60, &local_50, v6, v1);
                v4 = (struct s_1411e2570_0 *)local_50;
                if ((uint32_t)v9 == 0) {
                    v3 = (struct s_1411e2570_0 *)local_60;
                    v7 = 0;
                } else {
                    sub_1411e2570(v4, 115, 0, &local_58) /* likely */;
                    v10 = *(uint32_u *)local_58;
                    a6 = v10;
                    if (v10 == 0) {
                        v3 = (struct s_1411e2570_0 *)local_60;
                        v7 = 0;
                    } else {
                        v11 = (struct s_14125a7e0_0 *)sub_14125aa80();
                        if (v11 != NULL) {
                            sub_14125a840(v11);
                            v12 = *(ptr_u *)(local_58 + 8);
                            if ((int32_t)sub_14125a850(v11, v12, &a6, v12, a6) >= 0) {
                                if ((int32_t)sub_14125a7e0(v11, (int32_t)a6 + *(uint64_u *)(local_58 + 8), &local_68) >= 0) {
                                    v13 = a6 + local_68;
                                    v3 = (struct s_1411e2570_0 *)local_60;
                                    a6 = v13;
                                    *(uint64_u *)local_58 = v13;
                                    v14 = sub_1411e2570(v3, 3, 0, 0) /* likely */;
                                    v15 = sub_141208160((uint32_t)v14 + 1, (uint8_t)v1);
                                    *(uint64_u *)shadow_2 = v15;
                                    v16 = sub_141208160(a6, (uint8_t)v1);
                                    v17 = (void *)shadow_2;
                                    *(uint64_u *)shadow_3 = v16;
                                    v18 = *(uint64_u *)v17;
                                    if (v18 != 0 && v16 != 0) {
                                        if ((uint32_t)v14 != 0) {
                                            if ((uint32_t)sub_1411e3390(v3, v18, (uint32_t)v14) != (uint32_t)v14) goto L_b22;
                                            v17 = (void *)shadow_2;
                                        }
                                        *(uint8_t *)((int32_t)v14 + *(uint64_u *)v17) = 0;
                                        v19 = sub_1411e3390(v4, *(uint64_u *)shadow_3, a6);
                                        v20 = a6;
                                        if ((uint32_t)v19 == v20) {
                                            *(uint32_u *)a5 = v20;
                                            *(ptr_u *)shadow_1 = v6;
                                            v6 = NULL;
                                            v7 = 1;
                                            goto L_b26;
                                        }
                                    }
                                L_b22:
                                    sub_141208110(*(uint64_u *)shadow_2, (uint8_t)v1, 0);
                                    sub_141208110(*(uint64_u *)shadow_3, (uint8_t)v1, 0);
                                    v7 = 0;
                                    goto L_b26;
                                }
                            }
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\pem\\pem_lib.c", 968, "PEM_read_bio_ex");
                            sub_1411f1b40(9, 100, 0) /* likely */;
                            v3 = (struct s_1411e2570_0 *)local_60;
                            v7 = 0;
                        } else {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\pem\\pem_lib.c", 959, "PEM_read_bio_ex");
                            sub_1411f1b40((uint32_t)((uint64_t)v11 + 9), 0xc0100, 0) /* likely */;
                            v3 = (struct s_1411e2570_0 *)local_60;
                            v7 = 0;
                        }
                    }
                }
            }
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pem\\pem_lib.c", 933, "PEM_read_bio_ex");
        v21 = 0x80106;
        v4 = NULL;
        v3 = NULL;
        sub_1411f1b40(9, v21, 0) /* likely */;
        v6 = NULL;
        v7 = 0;
    }
L_b26:
    sub_14125aa50();
    if (((uint8_t)v1 & 1) == 0) {
        sub_1411e1720();
    } else {
        sub_1411ee570(v6, 0, "crypto\\pem\\pem_lib.c", 224) /* likely */;
    }
    sub_1411e2750(v3);
    sub_1411e2750(v4);
    return v7;
}
