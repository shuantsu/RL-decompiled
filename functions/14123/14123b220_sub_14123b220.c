/* sub_14123b220 @ 0x14123b220
 * source (likely, from 2 reporter calls): crypto\encode_decode\encoder_lib.c:582-654
 * contains code of (likely; no name: none is this function's alone): encoder_process (crypto\encode_decode\encoder_lib.c:582)
 * 1125 bytes, 56 blocks, 299 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123b23f __chkstk
 *   0x14123b2d5 sub_1411ec790
 *   0x14123b34d sub_14122e040
 *   0x14123b35e sub_14122e5b0
 *   0x14123b37b sub_14122e040
 *   0x14123b38c sub_14123b220
 *   0x14123b3f0 sub_1411f1920
 *   0x14123b408 sub_1411f1a40
 *   0x14123b419 sub_1411f1b40
 *   0x14123b448 sub_141215590
 *   0x14123b480 sub_141215590
 *   0x14123b4b5 sub_1412153d0
 *   0x14123b4d9 sub_141215300
 *   0x14123b51a sub_141265e50
 *   0x14123b55d (indirect)
 *   0x14123b567 sub_141265d80
 *   0x14123b586 sub_1411e1720
 *   0x14123b5ac sub_1411e2570
 *   0x14123b5d9 sub_1411e2750
 *   0x14123b5ea (indirect)
 *   0x14123b602 __security_check_cookie
 *   0x14123b637 (indirect)
 *   0x14123b645 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x14123b65f sub_1411e4290
 *   0x14123b667 BIO_new_ex
 * structure: 27 ifs, 0 switches, 1 loops, 8 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a9e4 "data"
 *   0x141f85f90 "data-type"
 *   0x141f85fa0 "data-structure"
 *   0x141f87680 "crypto\\encode_decode\\encoder_lib.c"
 *   0x141f87930 "encoder_process"
 * interface:
 *   signature: i32@rax sub_14123b220(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123b220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14123b220_32 * */
    uint64_t f0x8_64; /* struct s_1411e2750_0 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* struct s_14123b220_33 * */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_14123b220_34 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123b220_0) == 72, "");

struct s_14123b220_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_1411ec790_0 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123b220_32) == 56, "");

struct s_14123b220_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14123b220_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123b220_33) == 8, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14123b220_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14123b220_34 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14123b220_34 * */
    uint64_t f0x18_64; /* struct s_14123b220_34 * */
    uint8_t _pad_0x20[80];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123b220_34) == 120, "");

struct s_14123b220_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123b220_35) == 40, "");

struct s_14123b220_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123b220_36) == 40, "");

struct s_14123b220_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123b220_37) == 40, "");

struct s_14123b220_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123b220_38) == 40, "");

struct s_1411e2750_0; /* likely: accessed elsewhere (types.h) */

struct s_141265d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_14123b220_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123b220_39) == 32, "");

struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

// 0x14123b220 sub_14123b220 (1125 bytes)
// likely: the result (heuristic)
int32_t sub_14123b220(struct s_14123b220_0 *a1)
{
    uint32_t v1, v3, v9, v16, v17, v18, v19;
    int32_t v2, v8, v10;
    uint64_t v4, v7, v21, v22, v25;
    struct s_14123b220_34 *v5, *v6, *v12, *v13, *v14, *v23;
    struct s_14123b220_33 *v11;
    struct s_14123b220_32 *v15, *v20, *v31, *v34;
    struct s_14123b220_35 *v24;
    struct s_14123b220_36 *v26;
    struct s_14123b220_37 *v27;
    struct s_14123b220_38 *v28;
    struct s_1411e2750_0 *v29;
    struct s_141265d80_0 *v30;
    struct s_1411e2570_0 *v32;
    struct s_14123b220_39 *v33;
    uint32_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_248;
    uint64_t local_240;
    uint32_t local_238;
    uint32_t local_234;
    uint64_t local_230;
    uint32_t local_228;
    uint8_t local_224[32];
    uint32_t local_204;
    uint8_t local_1f8[48];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint64_t local_1a8;
    uint128_t local_1a0;
    uint128_t local_190;
    uint64_t local_180;
    uint8_t local_178[320];

    __chkstk();
    local_268 = 0;
    local_270 = 0;
    local_258 = 0;
    local_278 = 0;
    if (a1->f0x18_64 != 0) {
        v1 = 0;
    } else {
        a1->f0x20_32 = -1 - (int32_t)-(int32_t)(*(uint64_u *)(a1->f0x0_64 + 16) != 0);
        local_278 = 1;
        v1 = 1;
    }
    v2 = a1->f0x10_32;
    if (v2 < 1) {
        v3 = v2;
        v4 = 0xffffffff;
        v5 = NULL;
        v6 = NULL;
        v7 = 0;
        v8 = v3 - 1;
    } else {
        v9 = v2;
        v4 = 0xffffffff;
        for (;;) {
            v10 = v9 - 1;
            if (v1 != 0) {
                v11 = NULL;
            } else {
                v11 = (struct s_14123b220_33 *)a1->f0x18_64;
                if (v11 != NULL) {
                    v11 = (struct s_14123b220_33 *)v11->f0x0_64;
                }
            }
            v5 = (struct s_14123b220_34 *)sub_1411ec790(*(uint64_u *)(a1->f0x0_64 + 24), (uint32_t)v10);
            if (v5 != NULL) {
                v6 = (struct s_14123b220_34 *)v5->f0x0_64;
                v12 = (struct s_14123b220_34 *)v5->f0x10_64;
                v13 = (struct s_14123b220_34 *)v5->f0x18_64;
                local_260 = v5->f0x8_64;
                v14 = NULL;
            } else {
                local_260 = (uint64_t)v5;
                v14 = v5;
                v12 = v5;
                v13 = v5;
                v6 = v5;
            }
            v15 = (struct s_14123b220_32 *)a1->f0x0_64;
            local_240 = (uint64_t)v14;
            *(ptr_u *)local_224 = v14;
            *(ptr_u *)&local_224[8] = v14;
            *(ptr_u *)&local_224[16] = v14;
            *(ptr_u *)&local_224[24] = v14;
            local_204 = (uint32_t)(uint64_t)v14;
            local_228 = a1->f0x20_32;
            v16 = a1->f0x14_32 + 1;
            local_248 = (uint64_t)v15;
            v17 = local_278;
            local_238 = v10;
            local_230 = (uint64_t)v5;
            local_234 = v16;
            if (v17 == 0) {
                if ((uint32_t)sub_14122e5b0(v11, v12) == 0) goto L_b21;
            } else if (v15->f0x8_64 != 0) {
                if ((uint32_t)sub_14122e040() != 0) goto L_b21;
            }
            if (*(uint64_u *)(a1->f0x0_64 + 16) != 0 && v13 != NULL) {
                if ((uint32_t)sub_14122e040() != 0) goto L_b21;
                a1->f0x20_32 = a1->f0x20_32 + 1;
            }
            v18 = (uint32_t)sub_14123b220(&local_248) /* likely */;
            a1->f0x28_64 = *(uint64_u *)&local_224[4];
            a1->f0x30_64 = *(uint64_u *)&local_224[12];
            a1->f0x38_64 = *(uint64_u *)&local_224[20];
            if (v18 != 0) {
                v8 = v10;
                v4 = v18;
                v7 = local_260;
                goto L_b25;
            }
            v4 = v18;
        L_b21:
            if (v10 <= 0) break;
            v9 = v10;
            v1 = local_278;
        }
        v19 = v10;
        v7 = local_260;
        v8 = v19 - 1;
    }
L_b25:
    if (v8 > -1) {
        if ((uint32_t)v4 == -1) {
            if (a1->f0x20_32 == 0) {
                return 0;
            }
            v20 = (struct s_14123b220_32 *)a1->f0x0_64;
            v21 = ((fn_t)v20->f0x20_64)(v5, v20->f0x30_64) /* likely */;
            local_270 = v21;
            a1->f0x40_64 = AK__WriteBytesMem__Bytes(v6);
            if (v21 == 0) {
                v4 = 0;
                goto L_b44;
            }
            v22 = local_258;
        } else if ((uint32_t)v4 != 1) {
            if ((uint32_t)v4 == 0) {
                v21 = local_270;
                goto L_b44;
            }
            v22 = local_258;
        } else {
            if (a1->f0x30_64 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\encode_decode\\encoder_lib.c", 582, "encoder_process");
                sub_1411f1b40((uint32_t)(v4 + 58), 0xc0103, 0) /* likely */;
                v21 = 0;
                v4 = 0;
                goto L_b44;
            }
            v23 = (struct s_14123b220_34 *)a1->f0x28_64;
            if (v23 != NULL) {
                v23 = (struct s_14123b220_34 *)v23->f0x18_64;
            }
            v24 = (struct s_14123b220_35 *)sub_141215590(local_1f8, "data-type", a1->f0x40_64, 0);
            local_1c8 = *(uint128_u *)v24;
            local_1b8 = *(uint128_u *)((void *)v24 + 16);
            local_1a8 = v24->f0x20_64;
            if (v23 == NULL) {
                v25 = (uint64_t)&local_1a0;
            } else {
                v26 = (struct s_14123b220_36 *)sub_141215590(local_1f8, "data-structure", v23, 0);
                local_1a0 = *(uint128_u *)v26;
                local_190 = *(uint128_u *)((void *)v26 + 16);
                local_180 = v26->f0x20_64;
                v25 = (uint64_t)local_178;
            }
            v27 = (struct s_14123b220_37 *)sub_1412153d0(local_1f8, "data", a1->f0x30_64, a1->f0x38_64);
            *(uint128_u *)v25 = *(uint128_u *)v27;
            *(uint128_u *)(v25 + 16) = *(uint128_u *)((void *)v27 + 16);
            *(uint64_u *)(v25 + 32) = v27->f0x20_64;
            v28 = (struct s_14123b220_38 *)sub_141215300(local_1f8);
            *(uint128_u *)(v25 + 40) = *(uint128_u *)v28;
            *(uint128_u *)(v25 + 56) = *(uint128_u *)((void *)v28 + 16);
            *(uint64_u *)(v25 + 72) = v28->f0x20_64;
            v22 = (uint64_t)&local_1c8;
        }
        if (local_278 == 0) {
            v29 = (struct s_1411e2750_0 *)BIO_new_ex(sub_1411e4290());
            local_268 = (uint64_t)v29;
            if (v29 == NULL) {
                v30 = NULL;
                v4 = 0;
                goto L_b42;
            }
        } else {
            v29 = (struct s_1411e2750_0 *)a1->f0x8_64;
        }
        v30 = (struct s_141265d80_0 *)sub_141265e50(v29);
        if (v30 == NULL) {
            v4 = v30 != NULL;
        } else {
            v31 = (struct s_14123b220_32 *)a1->f0x0_64;
            v4 = (uint32_t)((fn_t)v6->f0x70_64)(v7, v30, local_270, v22, v31->f0x0_32, sub_141266740, (void *)v31 + 56) /* likely */;
        }
    L_b42:
        sub_141265d80(v30);
        a1->f0x28_64 = (uint64_t)v5;
        v21 = local_270;
    } else {
        v4 = 0xffffffff;
        v21 = local_270;
    }
L_b44:
    sub_1411e1720();
    v32 = (struct s_1411e2570_0 *)local_268;
    a1->f0x30_64 = 0;
    if (v32 != NULL) {
        sub_1411e2570(v32, 115, 0, &local_268) /* likely */;
        v33 = (struct s_14123b220_39 *)local_268;
        a1->f0x30_64 = v33->f0x8_64;
        a1->f0x38_64 = v33->f0x0_64;
        v33->f0x0_64 = 0;
        v33->f0x8_64 = 0;
        v33->f0x10_64 = 0;
        v33->f0x18_64 = 0;
    }
    sub_1411e2750(v32);
    if (v21 != 0) {
        v34 = (struct s_14123b220_32 *)a1->f0x0_64;
        ((fn_t)v34->f0x28_64)(v34->f0x30_64) /* likely */;
    }
    return v4;
}
