/* EVP_PBE_CipherInit_ex @ 0x14124c8d0
 * name: EVP_PBE_CipherInit_ex (string, likely)
 * source (likely, from 3 reporter calls): crypto\evp\evp_pbe.c:109-143
 * name from strings (likely, unique): "EVP_PBE_CipherInit_ex" in crypto\evp\evp_pbe.c:109-143
 * 842 bytes, 27 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124c8e2 __chkstk
 *   0x14124c941 sub_1411f2410
 *   0x14124c970 sub_1411ec200
 *   0x14124c97e sub_1411ec790
 *   0x14124c9ad sub_1411f1f70
 *   0x14124ca02 sub_1411e9000
 *   0x14124ca09 sub_1411f2340
 *   0x14124ca1b sub_1411f5860
 *   0x14124ca2f sub_1411f2340
 *   0x14124ca37 sub_1411f99a0
 *   0x14124ca44 sub_1411e88f0
 *   0x14124ca49 sub_1411f1920
 *   0x14124ca5f sub_1411f1a40
 *   0x14124ca66 sub_1411f2340
 *   0x14124ca76 sub_1411f1b40
 *   0x14124ca80 sub_1411e8dd0
 *   0x14124ca8b sub_1411e9000
 *   0x14124ca93 sub_1411f2340
 *   0x14124caa8 sub_1411f8750
 *   0x14124cabb sub_1411f2340
 *   0x14124cac3 sub_1411f9a40
 *   0x14124cac8 sub_1411e88f0
 *   0x14124cacd sub_1411f1920
 *   0x14124cae5 sub_1411f1a40
 *   0x14124caf6 sub_1411f1b40
 *   0x14124cb00 sub_1411e8dd0
 *   0x14124cb4a (indirect)
 *   0x14124cb6d (indirect)
 *   0x14124cb94 sub_1411ee140
 *   0x14124cba3 sub_1412373c0
 *   0x14124cba8 sub_1411f1920
 *   0x14124cbc0 sub_1411f1a40
 *   0x14124cbdc sub_1411f1b40
 *   0x14124cbe6 sub_1411f58b0
 *   0x14124cbee sub_1411f87a0
 *   0x14124cc01 __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f59100 "NULL"
 *   0x141f8ab00 "EVP_PBE_CipherInit_ex"
 *   0x141f8ab18 "crypto\\evp\\evp_pbe.c"
 *   0x141f8ab30 "TYPE=%s"
 * globals:
 *   0x141f8a760 g_141f8a760 arg
 *   0x14251a750 g_14251a750 read 8
 * interface:
 *   signature: i32@rax EVP_PBE_CipherInit_ex(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f1d60_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14124c8d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124c8d0_32) == 32, "");

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f58b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14124c8d0 EVP_PBE_CipherInit_ex (842 bytes)
// likely: the result (heuristic)
int32_t EVP_PBE_CipherInit_ex(struct s_1411f2410_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v6, v7, v12;
    struct s_1411ec200_0 *v2;
    uint64_t v3, v5, v8, v9, v10, v13, v14, v15, v16, v17, v18;
    struct s_14124c8d0_32 *v4;
    struct s_1411f87a0_0 *v11;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_a8[80];

    __chkstk();
    local_f0 = a5;
    local_108 = a7;
    local_100 = a8;
    local_f8 = a4;
    local_e8 = 0;
    v1 = (uint32_t)sub_1411f2410(a1);
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14251a750;
        local_d0 = 0;
        local_cc = v1;
        if (v2 != NULL) {
            v3 = sub_1411ec200(v2, &local_d0);
            v4 = (struct s_14124c8d0_32 *)sub_1411ec790(*(uint64_u *)&g_14251a750, (uint32_t)v3);
            if (v4 != NULL) goto L_b4;
        }
        v4 = (struct s_14124c8d0_32 *)sub_1411f1f70(&local_d0, &g_141f8a760, 29, 32, sub_14124cd90);
        if (v4 == NULL) goto L_b22;
    L_b4:
        v5 = v4->f0x10_64;
        v6 = v4->f0x8_32;
        v7 = v4->f0xc_32;
        local_e0 = v4->f0x18_64;
        local_d8 = v5;
        if (a2 != NULL) {
            if (a3 != -1) {
                v8 = a3;
            } else {
                v8 = 0xffffffffffffffff;
                do {
                    v8 = v8 + 1;
                } while (*(uint8_t *)(a2 + v8) != 0);
            }
        } else {
            v8 = 0;
        }
        if (v6 == -1) {
            v9 = 0;
        } else {
            sub_1411e9000();
            v10 = sub_1411f2340(v6);
            v9 = sub_1411f5860(local_108, v10, local_100);
            local_e8 = v9;
            if (v9 == 0) {
                v9 = sub_1411f99a0(sub_1411f2340(v6));
                if (v9 == 0) {
                    sub_1411e88f0();
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\evp_pbe.c", (uint32_t)(v9 + 127), "EVP_PBE_CipherInit_ex");
                    sub_1411f1b40((uint32_t)(v9 + 6), 160, sub_1411f2340(v6)) /* likely */;
                    v11 = NULL;
                    v12 = 0;
                    goto L_b26;
                }
            }
            sub_1411e8dd0();
        }
        if (v7 == -1) {
            v13 = local_108;
            v11 = NULL;
        } else {
            sub_1411e9000();
            v14 = sub_1411f2340(v7);
            v13 = local_108;
            v11 = (struct s_1411f87a0_0 *)sub_1411f8750(v13, v14, local_100);
            if (v11 == NULL) {
                sub_1411f9a40(sub_1411f2340(v7));
                sub_1411e88f0();
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\evp_pbe.c", 143, "EVP_PBE_CipherInit_ex");
                sub_1411f1b40((uint32_t)((uint64_t)v11 + 6), 161, 0) /* likely */;
                v12 = 0;
                goto L_b26;
            }
            sub_1411e8dd0();
        }
        v15 = local_e0;
        v16 = (uint32_t)v8;
        v17 = local_f8;
        v18 = local_f0;
        if (v15 == 0) {
            v12 = (uint32_t)((fn_t)local_d8)(v18, a2, v16, v17, v9, v11, a6) /* likely */;
            goto L_b26;
        }
        v12 = (uint32_t)((fn_t)v15)(v18, a2, v16, v17, v9, v11, a6, v13, local_100) /* likely */;
        goto L_b26;
    }
L_b22:
    if (a1 != NULL) {
        sub_1412373c0(local_a8, 80, a1);
    } else {
        sub_1411ee140(local_a8, "NULL", (uint32_t)((uint64_t)a1 + 80));
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\evp_pbe.c", 109, "EVP_PBE_CipherInit_ex");
    sub_1411f1b40(6, 121, "TYPE=%s", local_a8) /* likely */;
    v11 = NULL;
    v12 = 0;
L_b26:
    sub_1411f58b0(local_e8);
    sub_1411f87a0(v11);
    return v12;
}
