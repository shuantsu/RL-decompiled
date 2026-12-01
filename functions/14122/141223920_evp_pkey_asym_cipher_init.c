/* evp_pkey_asym_cipher_init @ 0x141223920
 * name: evp_pkey_asym_cipher_init (string, likely)
 * source (likely, from 9 reporter calls): crypto\evp\asymcipher.c:46-204
 * name from strings (likely, unique): "evp_pkey_asym_cipher_init" in crypto\evp\asymcipher.c:46-204
 * 1260 bytes, 51 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141223935 __chkstk
 *   0x141223957 sub_1411f1920
 *   0x14122396d sub_1411f1a40
 *   0x14122397d sub_1411f1b40
 *   0x1412239a3 sub_1412196a0
 *   0x1412239ab sub_1411e9000
 *   0x1412239c9 sub_1411e88f0
 *   0x1412239ce sub_1411f1920
 *   0x1412239e6 sub_1411f1a40
 *   0x1412239f7 sub_1411f1b40
 *   0x141223a0f sub_1411e88f0
 *   0x141223a14 sub_1411f1920
 *   0x141223a2c sub_1411f1a40
 *   0x141223a3d sub_1411f1b40
 *   0x141223a4c sub_14124ed10
 *   0x141223a59 sub_1411e88f0
 *   0x141223a5e sub_1411f1920
 *   0x141223a75 sub_1411f1a40
 *   0x141223a85 sub_1411f1b40
 *   0x141223aac sub_141223070
 *   0x141223ab9 sub_1412179d0
 *   0x141223ad6 sub_1402790a0
 *   0x141223b09 sub_14124b450
 *   0x141223b1a sub_1411e8dd0
 *   0x141223b27 sub_1412179d0
 *   0x141223b68 sub_1411f1920
 *   0x141223b80 sub_1411f1a40
 *   0x141223b90 sub_1411f1b40
 *   0x141223bcc sub_14124b3d0
 *   0x141223be6 sub_14028ee20
 *   0x141223bf5 sub_141217b20
 *   0x141223c21 sub_1411fc080
 *   0x141223c36 sub_1412179d0
 *   0x141223c55 sub_141223070
 *   0x141223c5f sub_1411e8dd0
 *   0x141223c6c sub_14071e180
 *   0x141223c74 (indirect)
 *   0x141223c80 sub_1411f1920
 *   0x141223c98 sub_1411f1a40
 *   0x141223ca8 sub_1411f1b40
 *   0x141223ccc sub_1411f1920
 *   0x141223ce4 sub_1411f1a40
 *   0x141223cf4 sub_1411f1b40
 *   0x141223d07 sub_1411f1920
 *   0x141223d1c sub_1411f1920
 *   0x141223d34 sub_1411f1a40
 *   0x141223d45 sub_1411f1b40
 *   0x141223d5f (indirect)
 *   0x141223d70 sub_1412179d0
 *   0x141223d94 (indirect)
 *   0x141223d9f sub_1412196a0
 *   0x141223db2 sub_1412179d0
 *   0x141223dbb sub_1411f1920
 *   0x141223dd3 sub_1411f1a40
 *   0x141223de4 sub_1411f1b40
 * structure: 26 ifs, 0 switches, 1 loops, 12 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84ea0 "evp_pkey_asym_cipher_init"
 *   0x141f84ec0 "crypto\\evp\\asymcipher.c"
 * interface:
 *   signature: i32@rax evp_pkey_asym_cipher_init(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141223920_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1402790a0_0 * */
    uint64_t f0x28_64; /* struct s_141223920_33 * */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64; /* struct s_141223920_34 * */
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* struct s_141223920_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141223920_0) == 144, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141223920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141223920_32) == 104, "");

struct s_141223920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14071e180_0 * */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141223920_33) == 80, "");

struct s_14071e180_0; /* likely: accessed elsewhere (types.h) */

struct s_1412179d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141223920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141223920_34) == 168, "");

// 0x141223920 evp_pkey_asym_cipher_init (1260 bytes)
// likely: the result (heuristic)
int32_t evp_pkey_asym_cipher_init(struct s_141223920_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1402790a0_0 *v1;
    struct s_141223920_32 *v2;
    uint32_t v3, v8, v14, v20;
    void *v4;
    uint64_t v5, v6, v10, v12, v13, v15, v16, v21;
    struct s_141223920_33 *v7;
    struct s_14071e180_0 *v9;
    struct s_1412179d0_0 *v11;
    int32_t v17, v18, v22;
    struct s_141223920_34 *v19;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    __chkstk();
    shadow_0 = 0;
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\asymcipher.c", (uint32_t)(uint64_t)&a1->f0x20_64, "evp_pkey_asym_cipher_init");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 6), 150, 0) /* likely */;
        return (uint64_t)a1 - 2;
    }
    sub_1412196a0(a1);
    a1->f0x0_32 = a2;
    sub_1411e9000();
    v1 = (struct s_1402790a0_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = (struct s_141223920_32 *)a1->f0x88_64;
        if (v2 == NULL) {
            sub_1411e88f0();
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\asymcipher.c", 46, "evp_pkey_asym_cipher_init");
            sub_1411f1b40(6, 154, 0) /* likely */;
            v3 = 0;
            goto L_b47;
        }
        v4 = (void *)v2->f0x60_64;
        if (v4 != NULL && v4 != v1) {
            sub_1411e88f0();
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\asymcipher.c", 56, "evp_pkey_asym_cipher_init");
            sub_1411f1b40(6, 0xc0103, 0) /* likely */;
            v3 = 0;
            goto L_b47;
        }
        v5 = sub_14124ed10(v1, 13) /* likely */;
        if (v5 == 0) {
            sub_1411e88f0();
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\asymcipher.c", (uint32_t)(v5 + 64), "evp_pkey_asym_cipher_init");
            sub_1411f1b40(6, 134, 0) /* likely */;
            v3 = 0;
            goto L_b47;
        }
        v6 = 0;
        v7 = NULL;
        v8 = 1;
        v9 = NULL;
        for (;;) {
            if (v6 == 0) {
                sub_141223070(v7);
                sub_1412179d0(shadow_0);
                if (v8 == 1) {
                    v7 = (struct s_141223920_33 *)sub_14124b3d0(a1->f0x8_64, 13, v5, a1->f0x10_64, sub_141223520, sub_14120a150, sub_141223070);
                    if (v7 == NULL) goto continue_b27;
                    v9 = (struct s_14071e180_0 *)v7->f0x18_64;
                } else if (v8 == 2) {
                    v9 = (struct s_14071e180_0 *)sub_1402790a0(a1->f0x20_64);
                    v7 = (struct s_141223920_33 *)sub_14124b450(v9, (uint32_t)(v6 + 13), v5, a1->f0x10_64, sub_141223520, sub_14120a150, sub_141223070);
                    if (v7 != NULL) goto L_b23;
                    break;
                }
                if (v7 == NULL) goto continue_b27;
            L_b23:
                v10 = sub_14028ee20(a1->f0x20_64);
                v11 = (struct s_1412179d0_0 *)sub_141217b20(v9, v10, a1->f0x10_64);
                shadow_0 = (uint64_t)v11;
                if (v11 == NULL) {
                    sub_1412179d0(v11);
                    goto continue_b27;
                }
                v6 = sub_1411fc080(a1->f0x88_64, a1->f0x8_64, &shadow_0, a1->f0x10_64);
                if (shadow_0 == 0) {
                    sub_1412179d0(v11);
                }
                goto continue_b27;
            }
        L_b30:
            sub_1411e8dd0();
            a1->f0x28_64 = (uint64_t)v7;
            v12 = sub_14071e180(v7->f0x18_64);
            v13 = ((fn_t)v7->f0x30_64)(v12) /* likely */;
            a1->f0x30_64 = v13;
            if (v13 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\asymcipher.c", 148, "evp_pkey_asym_cipher_init");
                sub_1411f1b40(6, 134, 0) /* likely */;
                v3 = 0;
                goto L_b47;
            }
            v14 = shadow_1;
            if (v14 == 512) {
                v15 = v7->f0x38_64;
                if (v15 != 0) goto L_b40;
                sub_1411f1920();
                v16 = 155;
            } else {
                if (v14 != 1024) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\asymcipher.c", 170, "evp_pkey_asym_cipher_init");
                    sub_1411f1b40(6, 134, 0) /* likely */;
                    v3 = 0;
                    goto L_b47;
                }
                v15 = v7->f0x48_64;
                if (v15 != 0) goto L_b40;
                sub_1411f1920();
                v16 = 163;
            }
            sub_1411f1a40("crypto\\evp\\asymcipher.c", v16, "evp_pkey_asym_cipher_init");
            sub_1411f1b40(6, 150, 0) /* likely */;
            v3 = 0xfffffffe;
            goto L_b47;
        L_b40:
            v17 = (uint32_t)((fn_t)v15)(v13, v6, shadow_2) /* likely */;
            if (v17 < 1) {
                v3 = v17;
                goto L_b47;
            }
            sub_1412179d0(shadow_0);
            return 1;
        continue_b27:
            v18 = v8 + 1;
            if (v18 >= 3) {
                if (v6 != 0) goto L_b30;
                sub_141223070(v7);
                break;
            }
            v8 = v18;
        }
    }
    sub_1411e8dd0();
    sub_1412179d0(shadow_0);
    v19 = (struct s_141223920_34 *)a1->f0x78_64;
    shadow_0 = 0;
    if (v19 == NULL || v19->f0x98_64 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\asymcipher.c", 189, "evp_pkey_asym_cipher_init");
        sub_1411f1b40(6, 150, 0) /* likely */;
        return 0xfffffffe;
    }
    v20 = a1->f0x0_32;
    if (v20 == 512) {
        v21 = v19->f0x90_64;
    } else {
        if (v20 != 1024) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\asymcipher.c", 204, "evp_pkey_asym_cipher_init");
            sub_1411f1b40(6, 134, 0) /* likely */;
            v3 = 0xffffffff;
            goto L_b47;
        }
        v21 = v19->f0xa0_64;
    }
    if (v21 == 0) {
        return 1;
    }
    v22 = (uint32_t)((fn_t)v21)(a1) /* likely */;
    if (v22 > 0) {
        v3 = v22;
        sub_1412179d0(shadow_0);
        return v3;
    }
    v3 = v22;
L_b47:
    sub_1412196a0(a1);
    a1->f0x0_32 = 0;
    sub_1412179d0(shadow_0);
    return v3;
}
