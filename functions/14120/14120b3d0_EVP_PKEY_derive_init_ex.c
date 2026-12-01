/* EVP_PKEY_derive_init_ex @ 0x14120b3d0
 * name: EVP_PKEY_derive_init_ex (string, likely)
 * source (likely, from 3 reporter calls): crypto\evp\exchange.c:211-363
 * name from strings (likely, unique): "EVP_PKEY_derive_init_ex" in crypto\evp\exchange.c:211-363
 * 971 bytes, 43 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120b3e0 __chkstk
 *   0x14120b401 sub_1411f1920
 *   0x14120b419 sub_1411f1a40
 *   0x14120b429 sub_1411f1b40
 *   0x14120b453 sub_1412196a0
 *   0x14120b45e sub_1411e9000
 *   0x14120b479 EVP_PKEY_new
 *   0x14120b48d sub_1411fb910
 *   0x14120b49a sub_141217e00
 *   0x14120b4be sub_1411e88f0
 *   0x14120b4d2 sub_1411e88f0
 *   0x14120b4da sub_1411fa4c0
 *   0x14120b4f2 sub_14124ed10
 *   0x14120b4ff sub_1411e88f0
 *   0x14120b52c sub_14120b110
 *   0x14120b539 sub_1412179d0
 *   0x14120b556 sub_1402790a0
 *   0x14120b589 sub_14124b450
 *   0x14120b596 sub_1411e8dd0
 *   0x14120b5fa sub_14124b3d0
 *   0x14120b614 sub_14028ee20
 *   0x14120b623 sub_141217b20
 *   0x14120b64f sub_1411fc080
 *   0x14120b664 sub_1412179d0
 *   0x14120b683 sub_14120b110
 *   0x14120b68d sub_1411e8dd0
 *   0x14120b69a sub_14071e180
 *   0x14120b6a2 (indirect)
 *   0x14120b6b8 sub_1411f1920
 *   0x14120b6cd sub_1411f1a40
 *   0x14120b6db sub_1411f1b40
 *   0x14120b6e3 sub_1412196a0
 *   0x14120b6f3 sub_1412179d0
 *   0x14120b70a (indirect)
 *   0x14120b717 sub_1412179d0
 *   0x14120b72a (indirect)
 *   0x14120b73d sub_1412179d0
 *   0x14120b746 sub_1411f1920
 *   0x14120b75e sub_1411f1a40
 *   0x14120b76f sub_1411f1b40
 * structure: 22 ifs, 0 switches, 1 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f83028 "crypto\\evp\\exchange.c"
 *   0x141f83070 "EVP_PKEY_derive_init_ex"
 * interface:
 *   signature: i32@rax EVP_PKEY_derive_init_ex(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14120b3d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1402790a0_0 * */
    uint64_t f0x28_64; /* struct s_14120b3d0_33 * */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* struct s_14120b3d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120b3d0_0) == 144, "");

struct s_14120b3d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120b3d0_32) == 112, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14120b3d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14071e180_0 * */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120b3d0_33) == 64, "");

struct s_14071e180_0; /* likely: accessed elsewhere (types.h) */

struct s_1412179d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14120b3d0 EVP_PKEY_derive_init_ex (971 bytes)
// likely: the result (heuristic)
int32_t EVP_PKEY_derive_init_ex(struct s_14120b3d0_0 *a1, uint64_t a2)
{
    struct s_14120b3d0_32 *v1;
    uint64_t v2, v5, v6, v7, v11, v13, v14, v15, v19;
    uint32_t v3, v4, v9;
    struct s_14120b3d0_33 *v8;
    struct s_14071e180_0 *v10;
    struct s_1412179d0_0 *v12;
    int32_t v16, v20;
    struct s_1412179d0_0 *v17;
    void *v18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    __chkstk();
    shadow_0 = 0;
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\exchange.c", 211, "EVP_PKEY_derive_init_ex");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 6), 0xc0102, 0) /* likely */;
        return (uint64_t)a1 - 2;
    }
    sub_1412196a0(a1);
    a1->f0x0_32 = 2048;
    sub_1411e9000();
    if (a1->f0x20_64 != 0) {
        v1 = (struct s_14120b3d0_32 *)a1->f0x88_64;
        if (v1 == NULL) {
            v1 = (struct s_14120b3d0_32 *)EVP_PKEY_new();
            if (v1 != NULL) {
                if ((uint32_t)sub_1411fb910(v1, a1->f0x20_64) != 0) {
                    v2 = sub_141217e00(a1->f0x20_64);
                    v1->f0x68_64 = v2;
                    if (v2 != 0) {
                        a1->f0x88_64 = (uint64_t)v1;
                        goto L_b8;
                    }
                }
            }
            sub_1411e88f0();
            sub_1411fa4c0(v1);
            v3 = 235;
            v4 = 134;
            goto L_b36;
        }
    L_b8:
        v5 = v1->f0x60_64;
        if (v5 == 0 || v5 == a1->f0x20_64) {
            v6 = sub_14124ed10(a1->f0x20_64, 11) /* likely */;
            if (v6 != 0) {
                v7 = 0;
                v8 = NULL;
                v9 = 1;
                v10 = NULL;
                for (;;) {
                    if (v7 == 0) {
                        sub_14120b110(v8);
                        sub_1412179d0(shadow_0);
                        if (v9 == 1) {
                            v8 = (struct s_14120b3d0_33 *)sub_14124b3d0(a1->f0x8_64, 11, v6, a1->f0x10_64, sub_14120bb20, sub_14120a150, sub_14120b110);
                            if (v8 == NULL) goto continue_b30;
                            v10 = (struct s_14071e180_0 *)v8->f0x18_64;
                        } else if (v9 == 2) {
                            v10 = (struct s_14071e180_0 *)sub_1402790a0(a1->f0x20_64);
                            v8 = (struct s_14120b3d0_33 *)sub_14124b450(v10, (uint32_t)(v7 + 11), v6, a1->f0x10_64, sub_14120bb20, sub_14120a150, sub_14120b110);
                            if (v8 != NULL) goto L_b26;
                            goto L_b19;
                        }
                        if (v8 == NULL) goto continue_b30;
                    L_b26:
                        v11 = sub_14028ee20(a1->f0x20_64);
                        v12 = (struct s_1412179d0_0 *)sub_141217b20(v10, v11, a1->f0x10_64);
                        shadow_0 = (uint64_t)v12;
                        if (v12 == NULL) {
                            sub_1412179d0(v12);
                            goto continue_b30;
                        }
                        v7 = sub_1411fc080(a1->f0x88_64, a1->f0x8_64, &shadow_0, a1->f0x10_64);
                        if (shadow_0 == 0) {
                            sub_1412179d0(v12);
                        }
                        goto continue_b30;
                    }
                L_b33:
                    sub_1411e8dd0();
                    a1->f0x28_64 = (uint64_t)v8;
                    v13 = sub_14071e180(v8->f0x18_64);
                    v14 = ((fn_t)v8->f0x30_64)(v13) /* likely */;
                    a1->f0x30_64 = v14;
                    if (v14 != 0) {
                        v15 = ((fn_t)v8->f0x38_64)(v14, v7, shadow_1) /* likely */;
                        sub_1412179d0(shadow_0);
                        return (uint32_t)((uint32_t)v15 != 0);
                    }
                    v3 = 339;
                    v4 = 134;
                    break;
                continue_b30:
                    v16 = v9 + 1;
                    if (v16 >= 3) {
                        if (v7 != 0) goto L_b33;
                        sub_14120b110(v8);
                        goto L_b19;
                    }
                    v9 = v16;
                }
            } else {
                sub_1411e88f0();
                v3 = 254;
                v4 = 134;
            }
        } else {
            sub_1411e88f0();
            v3 = 247;
            v4 = 0xc0103;
        }
    L_b36:
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\exchange.c", v3, "EVP_PKEY_derive_init_ex");
        sub_1411f1b40(6, v4, 0) /* likely */;
        sub_1412196a0(a1);
        v17 = (struct s_1412179d0_0 *)shadow_0;
        a1->f0x0_32 = 0;
        sub_1412179d0(v17);
        return 0;
    }
L_b19:
    sub_1411e8dd0();
    v18 = (void *)a1->f0x78_64;
    if (v18 == NULL || *(uint64_u *)(v18 + 184) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\exchange.c", 363, "EVP_PKEY_derive_init_ex");
        sub_1411f1b40(6, 150, 0) /* likely */;
        return 0xfffffffe;
    }
    v19 = *(uint64_u *)(v18 + 176);
    if (v19 == 0) {
        return v19 + 1;
    }
    v20 = (uint32_t)((fn_t)v19)(a1) /* likely */;
    if (v20 <= 0) {
        a1->f0x0_32 = 0;
    }
    sub_1412179d0(shadow_0);
    return v20;
}
