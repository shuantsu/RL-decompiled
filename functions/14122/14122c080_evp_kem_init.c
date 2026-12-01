/* evp_kem_init @ 0x14122c080
 * name: evp_kem_init (string, likely)
 * source (likely, from 6 reporter calls): crypto\evp\kem.c:32-49
 * name from strings (likely, unique): "evp_kem_init" in crypto\evp\kem.c:32-49
 * 1020 bytes, 42 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122c095 __chkstk
 *   0x14122c0d7 sub_1412196a0
 *   0x14122c0ea sub_1411f1920
 *   0x14122c100 sub_1411f1a40
 *   0x14122c11b sub_1411f1920
 *   0x14122c133 sub_1411f1a40
 *   0x14122c148 sub_14124ed10
 *   0x14122c155 sub_1411f1920
 *   0x14122c16c sub_1411f1a40
 *   0x14122c17d sub_1411f1b40
 *   0x14122c185 sub_1412196a0
 *   0x14122c198 sub_1412179d0
 *   0x14122c1dc sub_14122ba30
 *   0x14122c1e9 sub_1412179d0
 *   0x14122c206 sub_1402790a0
 *   0x14122c239 sub_14124b450
 *   0x14122c246 sub_1411f1920
 *   0x14122c25c sub_1411f1a40
 *   0x14122c26c sub_1411f1b40
 *   0x14122c2a7 sub_14124b3d0
 *   0x14122c2c1 sub_14028ee20
 *   0x14122c2d0 sub_141217b20
 *   0x14122c2fc sub_1411fc080
 *   0x14122c311 sub_1412179d0
 *   0x14122c330 sub_14122ba30
 *   0x14122c335 sub_1411f1920
 *   0x14122c353 sub_14071e180
 *   0x14122c35b (indirect)
 *   0x14122c367 sub_1411f1920
 *   0x14122c394 sub_1411f1920
 *   0x14122c3b3 sub_1411f1920
 *   0x14122c3c8 sub_1411f1920
 *   0x14122c3e0 sub_1411f1a40
 *   0x14122c3f1 sub_1411f1b40
 *   0x14122c40f (indirect)
 *   0x14122c41d sub_1412179d0
 *   0x14122c441 sub_1411f1920
 *   0x14122c459 sub_1411f1a40
 *   0x14122c469 sub_1411f1b40
 * structure: 20 ifs, 0 switches, 1 loops, 9 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85690 "evp_kem_init"
 *   0x141f856a0 "crypto\\evp\\kem.c"
 * interface:
 *   signature: i32@rax evp_kem_init(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14122c080_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_1402790a0_0 * */
    uint64_t f0x28_64; /* struct s_14122c080_33 * */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[80];
    uint64_t f0x88_64; /* struct s_14122c080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122c080_0) == 144, "");

struct s_14122c080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122c080_32) == 104, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412179d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14122c080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14071e180_0 * */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122c080_33) == 80, "");

struct s_14071e180_0; /* likely: accessed elsewhere (types.h) */

// 0x14122c080 evp_kem_init (1020 bytes)
// likely: the result (heuristic)
int32_t evp_kem_init(struct s_14122c080_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_14122c080_32 *v1;
    uint64_t v2, v3, v4, v9, v12, v14, v15, v17, v18, v20;
    struct s_14122c080_33 *v5;
    uint32_t v6, v8, v16;
    struct s_14071e180_0 *v7;
    struct s_1412179d0_0 *v10;
    int32_t v11, v19;
    void *v13;
    struct s_1412179d0_0 *v21;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    __chkstk();
    shadow_0 = 0;
    if (a1 == NULL || a1->f0x18_64 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\kem.c", 32, "evp_kem_init");
        sub_1411f1b40(6, 134, 0) /* likely */;
        return 0;
    }
    sub_1412196a0(a1);
    v1 = (struct s_14122c080_32 *)a1->f0x88_64;
    a1->f0x0_32 = a2;
    if (v1 != NULL) {
        v2 = v1->f0x60_64;
        if (v2 == 0 || v2 == a1->f0x20_64) {
            v3 = sub_14124ed10(a1->f0x20_64, 14) /* likely */;
            if (v3 != 0) {
                v4 = 0;
                v5 = NULL;
                v6 = 1;
                v7 = NULL;
                while (v4 == 0) {
                    sub_14122ba30(v5);
                    sub_1412179d0(shadow_0);
                    if (v6 == 1) {
                        v5 = (struct s_14122c080_33 *)sub_14124b3d0(a1->f0x8_64, 14, v3, a1->f0x10_64, sub_14122bc80, sub_14120a150, sub_14122ba30);
                        if (v5 == NULL) goto continue_b26;
                        v7 = (struct s_14071e180_0 *)v5->f0x18_64;
                    } else if (v6 == 2) {
                        v7 = (struct s_14071e180_0 *)sub_1402790a0(a1->f0x20_64);
                        v5 = (struct s_14122c080_33 *)sub_14124b450(v7, (uint32_t)(v4 + 14), v3, a1->f0x10_64, sub_14122bc80, sub_14120a150, sub_14122ba30);
                        if (v5 != NULL) goto L_b22;
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\evp\\kem.c", (uint32_t)((uint64_t)v5 + 102), "evp_kem_init");
                        sub_1411f1b40((uint32_t)((uint64_t)v5 + 6), 150, 0) /* likely */;
                        v8 = v4 - 2;
                        goto L_b11;
                    }
                    if (v5 == NULL) goto continue_b26;
                L_b22:
                    v9 = sub_14028ee20(a1->f0x20_64);
                    v10 = (struct s_1412179d0_0 *)sub_141217b20(v7, v9, a1->f0x10_64);
                    shadow_0 = (uint64_t)v10;
                    if (v10 != NULL) {
                        v4 = sub_1411fc080(a1->f0x88_64, a1->f0x8_64, &shadow_0, a1->f0x10_64);
                        if (shadow_0 != 0) goto L_b25;
                    }
                    sub_1412179d0(v10);
                L_b25:
                continue_b26:
                    v11 = v6 + 1;
                    if (v11 >= 3) {
                        if (v4 != 0) break;
                        sub_14122ba30(v5);
                        sub_1411f1920();
                        v12 = 133;
                        v13 = (void *)"evp_kem_init";
                        goto L_b9;
                    }
                    v6 = v11;
                }
                a1->f0x28_64 = (uint64_t)v5;
                v14 = sub_14071e180(v5->f0x18_64);
                v15 = ((fn_t)v5->f0x30_64)(v14) /* likely */;
                a1->f0x30_64 = v15;
                if (v15 != 0) {
                    v16 = shadow_1;
                    if (v16 == 4096) {
                        v17 = v5->f0x38_64;
                        if (v17 != 0) goto L_b39;
                        sub_1411f1920();
                        v18 = 148;
                    } else {
                        if (v16 != 8192) {
                            sub_1411f1920();
                            v12 = 163;
                            v13 = (void *)"evp_kem_init";
                            goto L_b9;
                        }
                        v17 = v5->f0x48_64;
                        if (v17 != 0) goto L_b39;
                        sub_1411f1920();
                        v18 = 156;
                    }
                    sub_1411f1a40("crypto\\evp\\kem.c", v18, "evp_kem_init");
                    sub_1411f1b40(6, 150, 0) /* likely */;
                    v8 = 0xfffffffe;
                    goto L_b11;
                L_b39:
                    v19 = (uint32_t)((fn_t)v17)(v15, v4, shadow_2) /* likely */;
                    sub_1412179d0(shadow_0);
                    shadow_0 = 0;
                    if (v19 < 1) {
                        v8 = v19;
                        goto L_b11;
                    }
                    return 1;
                }
                sub_1411f1920();
                v12 = 141;
                v13 = (void *)"evp_kem_init";
            } else {
                sub_1411f1920();
                v12 = (uint32_t)(v3 + 55);
                v13 = (void *)"evp_kem_init";
            }
        L_b9:
            sub_1411f1a40("crypto\\evp\\kem.c", v12, v13);
            v20 = 134;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\kem.c", 49, "evp_kem_init");
            v20 = 0xc0103;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\kem.c", 40, "evp_kem_init");
        v20 = 154;
    }
    sub_1411f1b40(6, v20, 0) /* likely */;
    v8 = 0;
L_b11:
    sub_1412196a0(a1);
    v21 = (struct s_1412179d0_0 *)shadow_0;
    a1->f0x0_32 = 0;
    sub_1412179d0(v21);
    return v8;
}
