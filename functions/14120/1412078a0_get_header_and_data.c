/* get_header_and_data @ 0x1412078a0
 * name: get_header_and_data (string, likely)
 * source (likely, from 6 reporter calls): crypto\pem\pem_lib.c:224-823
 * name from strings (likely, unique): "get_header_and_data" in crypto\pem\pem_lib.c:823
 * 739 bytes, 42 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412078c4 __chkstk
 *   0x1412078fe sub_1411ee6f0
 *   0x14120790b sub_1411e16d0
 *   0x141207918 sub_1411f1920
 *   0x141207930 sub_1411f1a40
 *   0x141207940 sub_1411f1b40
 *   0x141207968 BIO_gets
 *   0x1412079a3 memchr (import)
 *   0x1412079c3 strncmp (import)
 *   0x1412079ee sub_1412081a0
 *   0x141207a2e strncmp (import)
 *   0x141207a43 sub_1411e3130
 *   0x141207a74 sub_1411f1920
 *   0x141207a83 sub_1411f1920
 *   0x141207ab7 strncmp (import)
 *   0x141207ad0 strncmp (import)
 *   0x141207aff sub_1411f1920
 *   0x141207b0b sub_1411f1920
 *   0x141207b23 sub_1411f1a40
 *   0x141207b32 sub_1411f1b40
 *   0x141207b57 sub_1411ee570
 *   0x141207b6b sub_1411e1720
 * structure: 21 ifs, 0 switches, 2 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82ca0 "-----END "
 *   0x141f82cac "-----\n"
 *   0x141f82ce8 "crypto\\pem\\pem_lib.c"
 *   0x141f82ee8 "get_header_and_data"
 * interface:
 *   signature: i32@rax get_header_and_data(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rdi, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e2940_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e3130_0; /* likely: accessed elsewhere (types.h) */

struct s_1412078a0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[252];
    uint8_t f0xfd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412078a0_32) == 254, "");

// 0x1412078a0 get_header_and_data (739 bytes)
// likely: the result (heuristic)
int32_t get_header_and_data(struct s_1411e2940_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v6, v8, v10, v11, v16;
    struct s_1411e3130_0 *v2;
    bool v4;
    struct s_1412078a0_32 *v5;
    uint64_t v7, v9, v12, v14, v15, v17;
    void *v13;
    uint32_t local_58;

    v1 = a5;
    __chkstk();
    v2 = *(ptr_u *)a2;
    v3 = v1 & 1;
    local_58 = v3;
    v4 = v3 == 0;
    if (v4) {
        v5 = (struct s_1412078a0_32 *)sub_1411e16d0(256);
    } else {
        v5 = (struct s_1412078a0_32 *)sub_1411ee6f0(256, "crypto\\pem\\pem_lib.c") /* likely */;
    }
    if (v5 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pem\\pem_lib.c", 823, "get_header_and_data");
        sub_1411f1b40((uint32_t)((uint64_t)v5 + 9), 0xc0100, 0) /* likely */;
        return 0;
    }
    v6 = 0;
    v7 = 0;
    v8 = 0;
    for (;;) {
        v9 = BIO_gets(a1, v5, 255);
        if ((int32_t)v9 >= 1) {
            if ((uint32_t)v9 != 254) {
                v10 = 0;
            } else if (v5->f0xfd_8 != 10) {
                v10 = 1;
            } else {
                v10 = 0;
            }
            if ((uint32_t)v7 == 0) {
                v7 = memchr(v5, (uint32_t)(v7 + 58), (int64_t)(int32_t)v9) /* likely */ != 0 ? 1 : (uint32_t)v7;
            }
            if ((uint32_t)strncmp(v5, "-----END ", 9) /* likely */ == 0) {
                v11 = 0xfffffffb;
            } else if ((uint32_t)v7 != 1) {
                v11 = 0xffffffff;
            } else {
                v11 = 0xfffffffb;
            }
            v12 = sub_1412081a0(v5, (uint32_t)v9, (uint8_t)(v11 & v1), 0);
            if (v5->f0x0_8 != 10) {
                if ((uint32_t)strncmp(v5, "-----END ", 9) /* likely */ == 0) {
                    v13 = (void *)v5 + 9;
                    v14 = 0xffffffffffffffff;
                    do {
                        v14 = v14 + 1;
                    } while (*(uint8_t *)(a4 + v14) != 0);
                    v15 = strncmp(v13, a4, v14) /* likely */;
                    if ((uint32_t)v15 == 0) {
                        if ((uint32_t)strncmp(v13 + v14, "-----\n", (uint32_t)(v15 + 6)) /* likely */ == 0) {
                            if ((uint32_t)v7 == 0) {
                                *(uint64_u *)a2 = *(uint64_u *)a3;
                                *(ptr_u *)a3 = v2;
                            }
                            v16 = 1;
                            break;
                        }
                    }
                    sub_1411f1920();
                    v17 = 875;
                    goto L_b37;
                }
                if (v8 != 0) {
                    sub_1411f1920();
                    v17 = 885;
                    goto L_b37;
                }
                if ((int32_t)sub_1411e3130(v2, v5) /* likely */ < 0) {
                    v16 = 0;
                    break;
                }
                if ((uint32_t)v7 == 2) {
                    if ((int32_t)v12 > 65) {
                        v16 = 0;
                        break;
                    }
                    v8 = (int32_t)v12 < 65 ? 1 : v8;
                }
            } else if (v6 == 0) {
                if ((uint32_t)v7 == 2) {
                    sub_1411f1920();
                    v17 = 860;
                    goto L_b37;
                }
                v7 = v6 + 2;
                v2 = *(ptr_u *)a3;
                v6 = v10;
                continue;
            }
            v6 = v10;
            continue;
        }
        sub_1411f1920();
        v17 = 831;
    L_b37:
        sub_1411f1a40("crypto\\pem\\pem_lib.c", v17, "get_header_and_data");
        sub_1411f1b40(9, 102, 0) /* likely */;
        v16 = 0;
        break;
    }
    if (v4) {
        sub_1411e1720();
    } else {
        sub_1411ee570(v5, 256, "crypto\\pem\\pem_lib.c", 224) /* likely */;
    }
    return v16;
}
