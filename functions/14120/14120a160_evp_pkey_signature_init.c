/* evp_pkey_signature_init @ 0x14120a160
 * name: evp_pkey_signature_init (string, likely)
 * source (likely, from 6 reporter calls): crypto\evp\signature.c:405-578
 * name from strings (likely, unique): "evp_pkey_signature_init" in crypto\evp\signature.c:405-578
 * 1210 bytes, 60 blocks, 289 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120a173 __chkstk
 *   0x14120a198 sub_1411f1920
 *   0x14120a1b0 sub_1411f1a40
 *   0x14120a1c0 sub_1411f1b40
 *   0x14120a1e3 sub_1412196a0
 *   0x14120a1eb sub_1411e9000
 *   0x14120a209 sub_1411e88f0
 *   0x14120a20e sub_1411f1920
 *   0x14120a226 sub_1411f1a40
 *   0x14120a243 sub_1411e88f0
 *   0x14120a248 sub_1411f1920
 *   0x14120a260 sub_1411f1a40
 *   0x14120a274 sub_14124ed10
 *   0x14120a289 sub_1411e88f0
 *   0x14120a28e sub_1411f1920
 *   0x14120a2ae sub_14120a0e0
 *   0x14120a2bb sub_1412179d0
 *   0x14120a2d8 sub_1402790a0
 *   0x14120a312 sub_14124b450
 *   0x14120a323 sub_1411e8dd0
 *   0x14120a330 sub_1412179d0
 *   0x14120a39b sub_14124b3d0
 *   0x14120a3b5 sub_14028ee20
 *   0x14120a3c4 sub_141217b20
 *   0x14120a3f0 sub_1411fc080
 *   0x14120a405 sub_1412179d0
 *   0x14120a425 sub_14120a0e0
 *   0x14120a42f sub_1411e8dd0
 *   0x14120a43c sub_14071e180
 *   0x14120a448 (indirect)
 *   0x14120a454 sub_1411f1920
 *   0x14120a475 sub_1411f1920
 *   0x14120a48d sub_1411f1920
 *   0x14120a4a2 sub_1411f1920
 *   0x14120a4b7 sub_1411f1920
 *   0x14120a4cf sub_1411f1a40
 *   0x14120a4e0 sub_1411f1b40
 *   0x14120a4fd (indirect)
 *   0x14120a50a (indirect)
 *   0x14120a54f (indirect)
 *   0x14120a55a sub_14121a0b0
 *   0x14120a569 sub_1412179d0
 *   0x14120a57f sub_1411f1920
 *   0x14120a597 sub_1411f1a40
 *   0x14120a5a8 sub_1411f1b40
 *   0x14120a5b0 sub_1412196a0
 *   0x14120a5c3 sub_1412179d0
 *   0x14120a5cc sub_1411f1920
 *   0x14120a5e4 sub_1411f1a40
 *   0x14120a5f5 sub_1411f1b40
 * structure: 32 ifs, 0 switches, 1 loops, 19 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82fa0 "crypto\\evp\\signature.c"
 *   0x141f82ff0 "evp_pkey_signature_init"
 * interface:
 *   signature: i32@rax evp_pkey_signature_init(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14120a160_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1402790a0_0 * */
    uint64_t f0x28_64; /* struct s_14120a160_33 * */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64; /* struct s_14120a160_34 * */
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* struct s_14120a160_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120a160_0) == 144, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14120a160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120a160_32) == 104, "");

struct s_14120a160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14071e180_0 * */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[72];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120a160_33) == 176, "");

struct s_14071e180_0; /* likely: accessed elsewhere (types.h) */

struct s_1412179d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14120a160_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120a160_34) == 112, "");

// 0x14120a160 evp_pkey_signature_init (1210 bytes)
// likely: the result (heuristic)
int32_t evp_pkey_signature_init(struct s_14120a160_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1402790a0_0 *v1;
    struct s_14120a160_32 *v2;
    uint64_t v3, v6, v7, v8, v9, v10, v14, v16, v17, v18, v19, v20, v21, v22, v23, v27, v28, v29, v31;
    uint32_t v4, v12;
    void *v5;
    struct s_14120a160_33 *v11;
    struct s_14071e180_0 *v13;
    struct s_1412179d0_0 *v15;
    int32_t v24, v25, v30;
    struct s_14120a160_34 *v26;
    struct s_1412179d0_0 *v32;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    __chkstk();
    shadow_0 = 0;
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\signature.c", 405, "evp_pkey_signature_init");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 6), 150, 0) /* likely */;
        return (uint64_t)a1 - 2;
    }
    sub_1412196a0(a1);
    a1->f0x0_32 = a2;
    sub_1411e9000();
    v1 = (struct s_1402790a0_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = (struct s_14120a160_32 *)a1->f0x88_64;
        if (v2 == NULL) {
            sub_1411e88f0();
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\signature.c", 419, "evp_pkey_signature_init");
            v3 = 154;
            sub_1411f1b40(6, v3, 0) /* likely */;
            v4 = 0;
            goto L_b57;
        }
        v5 = (void *)v2->f0x60_64;
        if (v5 != NULL && v5 != v1) {
            sub_1411e88f0();
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\signature.c", 429, "evp_pkey_signature_init");
            v6 = 0xc0103;
            sub_1411f1b40(6, v6, 0) /* likely */;
            v4 = 0;
            goto L_b57;
        }
        v7 = sub_14124ed10(v1, 12) /* likely */;
        shadow_3 = v7;
        if (v7 == 0) {
            sub_1411e88f0();
            sub_1411f1920();
            v8 = 436;
            sub_1411f1a40("crypto\\evp\\signature.c", v8, "evp_pkey_signature_init");
            v9 = 134;
            sub_1411f1b40(6, v9, 0) /* likely */;
            v4 = 0;
            goto L_b57;
        }
        v10 = 0;
        v11 = NULL;
        v12 = 1;
        v13 = NULL;
        for (;;) {
            if (v10 == 0) {
                sub_14120a0e0(v11);
                sub_1412179d0(shadow_0);
                if (v12 == 1) {
                    v11 = (struct s_14120a160_33 *)sub_14124b3d0(a1->f0x8_64, 12, v7, a1->f0x10_64, sub_14120a670, sub_14120a150, sub_14120a0e0);
                    if (v11 == NULL) goto continue_b26;
                    v13 = (struct s_14071e180_0 *)v11->f0x18_64;
                } else if (v12 == 2) {
                    v13 = (struct s_14071e180_0 *)sub_1402790a0(a1->f0x20_64);
                    v11 = (struct s_14120a160_33 *)sub_14124b450(v13, (uint32_t)(v10 + 12), v7, a1->f0x10_64, sub_14120a670, sub_14120a150, sub_14120a0e0);
                    if (v11 != NULL) goto L_b22;
                    break;
                }
                if (v11 == NULL) goto continue_b26;
            L_b22:
                v14 = sub_14028ee20(a1->f0x20_64);
                v15 = (struct s_1412179d0_0 *)sub_141217b20(v13, v14, a1->f0x10_64);
                shadow_0 = (uint64_t)v15;
                if (v15 == NULL) {
                    sub_1412179d0(v15);
                    v7 = shadow_3;
                    goto continue_b26;
                }
                v10 = sub_1411fc080(a1->f0x88_64, a1->f0x8_64, &shadow_0, a1->f0x10_64);
                if (shadow_0 == 0) {
                    sub_1412179d0(v15);
                }
                v7 = shadow_3;
                goto continue_b26;
            }
        L_b29:
            sub_1411e8dd0();
            a1->f0x28_64 = (uint64_t)v11;
            v16 = sub_14071e180(v11->f0x18_64);
            v17 = ((fn_t)v11->f0x30_64)(v16, a1->f0x10_64) /* likely */;
            a1->f0x30_64 = v17;
            if (v17 == 0) {
                sub_1411f1920();
                v18 = 522;
                sub_1411f1a40("crypto\\evp\\signature.c", v18, "evp_pkey_signature_init");
                v19 = 134;
                sub_1411f1b40(6, v19, 0) /* likely */;
                v4 = 0;
                goto L_b57;
            }
            if (a2 == 16) {
                v20 = v11->f0x38_64;
                if (v20 != 0) goto L_b42;
                sub_1411f1920();
                v21 = 529;
            } else if (a2 == 32) {
                v20 = v11->f0x48_64;
                if (v20 != 0) goto L_b42;
                sub_1411f1920();
                v21 = 537;
            } else {
                if (a2 != 64) {
                    sub_1411f1920();
                    v22 = 553;
                    sub_1411f1a40("crypto\\evp\\signature.c", v22, "evp_pkey_signature_init");
                    v23 = 134;
                    sub_1411f1b40(6, v23, 0) /* likely */;
                    v4 = 0;
                    goto L_b57;
                }
                v20 = v11->f0x58_64;
                if (v20 != 0) goto L_b42;
                sub_1411f1920();
                v21 = 545;
            }
            sub_1411f1a40("crypto\\evp\\signature.c", v21, "evp_pkey_signature_init");
            sub_1411f1b40(6, 150, 0) /* likely */;
            v4 = 0xfffffffe;
            goto L_b57;
        L_b42:
            v24 = (uint32_t)((fn_t)v20)(v17, v10, shadow_2) /* likely */;
            if (v24 > 0) goto L_b52;
            ((fn_t)v11->f0xa8_64)(a1->f0x30_64) /* likely */;
            a1->f0x30_64 = 0;
            v4 = v24;
            goto L_b57;
        continue_b26:
            v25 = v12 + 1;
            if (v25 >= 3) {
                if (v10 != 0) goto L_b29;
                sub_14120a0e0(v11);
                break;
            }
            v12 = v25;
        }
    }
    sub_1411e8dd0();
    sub_1412179d0(shadow_0);
    v26 = (struct s_14120a160_34 *)a1->f0x78_64;
    shadow_0 = 0;
    if (v26 != NULL) {
        if (a2 != 16) {
            if (a2 != 32) {
                if (a2 != 64) {
                    sub_1411f1920();
                    v27 = 599;
                    sub_1411f1a40("crypto\\evp\\signature.c", v27, "evp_pkey_signature_init");
                    v28 = 134;
                    sub_1411f1b40(6, v28, 0) /* likely */;
                    v4 = 0;
                    goto L_b57;
                }
                if (v26->f0x68_64 == 0) goto L_14120a5cc;
                v29 = v26->f0x60_64;
            } else {
                if (v26->f0x58_64 == 0) goto L_14120a5cc;
                v29 = v26->f0x50_64;
            }
        } else {
            if (v26->f0x48_64 == 0) goto L_14120a5cc;
            v29 = v26->f0x40_64;
        }
        if (v29 == 0) {
            return 1;
        }
        v30 = (uint32_t)((fn_t)v29)(a1) /* likely */;
        if (v30 >= 1) goto L_b52;
        v4 = v30;
        goto L_b57;
    }
L_14120a5cc:
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\signature.c", 578, "evp_pkey_signature_init");
    sub_1411f1b40(6, 150, 0) /* likely */;
    return 0xfffffffe;
L_b52:
    v31 = sub_14121a0b0(a1);
    sub_1412179d0(shadow_0);
    return v31;
L_b57:
    sub_1412196a0(a1);
    v32 = (struct s_1412179d0_0 *)shadow_0;
    a1->f0x0_32 = 0;
    sub_1412179d0(v32);
    return v4;
}
