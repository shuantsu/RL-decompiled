/* sub_141398f20 @ 0x141398f20
 * 808 bytes, 37 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141398f6c sub_1413b3f00
 *   0x141398f97 sub_14139d1e0
 *   0x141398fd4 sub_1413b3f00
 *   0x141399038 sub_14137f310
 *   0x141399070 sub_14137f310
 *   0x141399090 sub_14135f680
 *   0x1413990ac sub_14139d100
 *   0x1413990b4 sub_14135f700
 *   0x1413990d1 sub_1413b5520
 *   0x1413990e8 sub_14139d100
 *   0x14139913f sub_1413b5430
 *   0x141399164 (indirect)
 *   0x1413991b2 class_1420137d8::class_1420137d8
 *   0x1413991c8 (indirect)
 *   0x1413991d9 (indirect)
 *   0x1413991e4 sub_14135f700
 *   0x1413991fa sub_14139d100
 *   0x141399215 sub_1413c1470
 *   0x14139923c (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200da50 "Image file handler registry is not installed - can't load jp..."
 *   0x14200daa0 "Jpeg System is not installed - can't load jpeg image data"
 *   0x14200dba0 "ZlibState is not set - can't load zipped image data"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141398f20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141398b00_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141398f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141398f20_33 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_141398f20_34 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_141398f20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398f20_0) == 1056, "");

struct s_141398f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398f20_32) == 104, "");

struct s_141398f20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14135f680_0 * */
    uint64_t f0x40_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398f20_33) == 72, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141398f20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398f20_34) == 64, "");

struct s_141398f20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141398f20_35) == 16, "");

struct class_1420137d8; /* likely: a class, its layout is in types.h */

// 0x141398f20 sub_141398f20 (808 bytes)
// likely: that there is no result (heuristic)
void sub_141398f20(struct s_141398f20_0 *a1, void *a2)
{
    struct s_141398f20_32 *v1, *v8, *v13, *v19, *v24, *v25, *v27;
    int32_t v2, v14;
    uint32_t v3, v7, v12, v15;
    void *v4, *v10, *v16, *v21, *v23, *v30;
    uint16_t v5;
    uint64_t v6, v9, v11, v26, v29;
    uint8_t v17, v18;
    struct s_14135f680_0 *v20;
    struct s_14135f680_0 *v22;
    struct s_141398f20_35 *v28;
    struct class_1420137d8 *v31;
    struct class_1420137d8 *v32;
    uint32_t local_68;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    *(ptr_u *)shadow_1 = a2;
    v1 = (struct s_141398f20_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v3 = v1->f0x4c_32;
    v4 = (void *)v1->f0x60_64;
    v5 = ((uint16_t)*(uint8_t *)(v4 + (v3 + 1)) << 8) | *(uint8_t *)(v4 + v3);
    v1->f0x4c_32 = v3 + 2;
    v6 = sub_14139d1e0(a1);
    v7 = *(uint32_u *)a2;
    shadow_0 = v6;
    if (v7 != 90) {
        v8 = (struct s_141398f20_32 *)a1->f0x418_64;
        if (v8 == NULL) {
            v8 = (void *)a1 + 80;
        }
        v9 = v8->f0x54_32 - v8->f0x50_32 + v8->f0x4c_32;
        sub_14137f310();
        v10 = (void *)a1 + 32;
        v11 = v5;
        v12 = v5;
    } else {
        v13 = (struct s_141398f20_32 *)a1->f0x418_64;
        if (v13 == NULL) {
            v13 = (void *)a1 + 80;
        }
        v14 = v13->f0x50_32 - v13->f0x4c_32;
        v13->f0x29_8 = 0;
        if (v14 <= 1) {
            sub_1413b3f00(v13, 2);
        }
        v15 = v13->f0x4c_32;
        v16 = (void *)v13->f0x60_64;
        v17 = *(uint8_t *)(v16 + (v15 + 1));
        v18 = *(uint8_t *)(v16 + v15);
        v13->f0x4c_32 = v15 + 2;
        v19 = (struct s_141398f20_32 *)a1->f0x418_64;
        if (v19 == NULL) {
            v19 = (void *)a1 + 80;
        }
        v9 = v19->f0x54_32 - v19->f0x50_32 + v19->f0x4c_32;
        local_68 = ((uint32_t)v17 << 8) | v18;
        sub_14137f310();
        v10 = (void *)a1 + 32;
        v11 = v5;
        v12 = v5;
    }
    v20 = *(ptr_u *)(a1->f0x18_64 + 56);
    if (v20 == NULL) {
        sub_14139d100(v10, "Image file handler registry is not installed - can't load jpeg image data", v11, v9) /* likely */;
        v21 = NULL;
    } else {
        sub_14135f680(v20);
        v22 = *(ptr_u *)(a1->f0x18_64 + 64);
        if (v22 != NULL) {
            v23 = (void *)sub_1413b5520((void *)v20 + 24, 2);
            if (v23 != NULL) {
                v24 = (void *)a1 + 80;
                v25 = (struct s_141398f20_32 *)a1->f0x418_64;
                v26 = *(uint64_u *)(a1->f0x38_64 + 56);
                if (v25 == NULL) {
                    v27 = v24;
                } else {
                    v27 = v25;
                }
                v28 = *(ptr_u *)shadow_1;
                *(uint64_u *)shadow_1 = (int32_t)(v27->f0x50_32 - v27->f0x54_32 - v27->f0x4c_32 + v28->f0xc_32 + v28->f0x8_32);
                if (v25 == NULL) {
                    v25 = v24;
                }
                sub_1413b5430(v25);
                v25->f0x58_8 = 1;
                v29 = v25->f0x20_64;
                v30 = (void *)(v26 != 0 ? v26 : *(uint64_u *)&g_14251f348);
                v31 = (struct class_1420137d8 *)VCALL(v30, 10)(v30, 72, 0) /* likely */;
                if (v31 == NULL) {
                    v32 = NULL;
                } else {
                    v32 = (struct class_1420137d8 *)class_1420137d8__ctor(v31, v22, v23, shadow_0, 1, shadow_2, 0, 0, v29, *(uint64_u *)shadow_1);
                }
                v21 = (void *)VCALL(v23, 9)(v23, v32) /* likely */;
                if (v32 != NULL) {
                    v32->vt->vf2(v32) /* likely */;
                }
            } else {
                sub_14139d100(v10, "Jpeg System is not installed - can't load jpeg image data") /* likely */;
                v21 = NULL;
            }
            sub_14135f700(v20);
        } else {
            sub_14139d100(v10, "ZlibState is not set - can't load zipped image data", v11, v9) /* likely */;
            sub_14135f700(v20);
            v21 = NULL;
        }
    }
    *(uint32_u *)shadow_1 = v12;
    sub_1413c1470(a1, shadow_1, v21);
    if (v21 != NULL) {
        VCALL(v21, 2)(v21) /* likely */;
    }
    return;
}
