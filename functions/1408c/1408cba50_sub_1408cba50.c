/* sub_1408cba50 @ 0x1408cba50
 * 1058 bytes, 49 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cbab9 sub_140601720
 *   0x1408cbb33 sub_1405e10c0
 *   0x1408cbb59 sub_14038f5c0
 *   0x1408cbbb9 class_141b5e8a8::class_141b5e8a8
 *   0x1408cbbe0 sub_1403ad9a0
 *   0x1408cbbec sub_1403ae6f0
 *   0x1408cbbff sub_1406ce8a0
 *   0x1408cbc0d sub_14033a060
 *   0x1408cbc63 sub_1402d7bd0
 *   0x1408cbc8b sub_140324c10
 *   0x1408cbd8e sub_140324c10
 *   0x1408cbdb1 memcpy (import)
 *   0x1408cbde0 sub_140324c10
 *   0x1408cbe03 memcpy (import)
 *   0x1408cbe13 sub_1403c4d50
 *   0x1408cbe39 sub_1403963c0
 *   0x1408cbe4e sub_140324820
 * structure: 29 ifs, 0 switches, 4 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cd4910 u"Track control not found for mesh [%s]."
 *   0x141cd4ef2 u"SkelControlLookAt"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424ff578 g_1424ff578 read|write 8
 * interface:
 *   signature: void sub_1408cba50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408cba50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[8];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[128];
    uint64_t f0x138_64; /* struct s_1408cba50_32 * */
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cba50_0) == 336, "");

struct s_1408cba50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408cba50_39 * */
    uint8_t _pad_0x288[16];
    uint64_t f0x298_64; /* struct s_1408cba50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cba50_32) == 672, "");

struct s_1408cba50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408cba50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cba50_33) == 88, "");

struct s_1408cba50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408cba50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cba50_34) == 136, "");

struct s_1408cba50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408cba50_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cba50_35) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408cba50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408cba50_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cba50_36) == 136, "");

struct s_1408cba50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cba50_37) == 284, "");

struct s_1408cba50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[16];
    uint32_t f0xac_32;
    union { uint32_t f0xb0_32; float f0xb0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cba50_38) == 180, "");

struct s_1408cba50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cba50_39) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408cba50 sub_1408cba50 (1058 bytes)
// likely: that there is no result (heuristic)
void sub_1408cba50(struct s_1408cba50_0 *a1)
{
    struct s_1408cba50_32 *v1;
    struct s_1408cba50_33 *v2, *v5;
    uint64_t v3, v11, v16, v17, v21, v23, v25, v26, v28;
    struct s_1408cba50_34 *v4;
    int32_t v6, v13, v14, v15, v18, v22, v24, v27, v32;
    struct s_1408cba50_35 *v7;
    void *v8;
    struct class_141b5e8a8 *v9;
    struct class_141b5e8a8 *v10;
    struct s_1408cba50_36 *v12;
    struct s_1408cba50_39 *v19;
    uint32_t v20, v29;
    struct s_1408cba50_38 *v30;
    float v31;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1408cba50_32 *)a1->f0x138_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x148_32 != 0) {
        return;
    }
    if ((int32_t)a1->f0xa8_32 < 1) {
        return;
    }
    if (v1->f0x280_64 != 0) {
        v2 = (struct s_1408cba50_33 *)v1->f0x298_64;
        if (v2 != NULL) {
            v3 = sub_140601720();
            if (v3 != 0) {
                v4 = (struct s_1408cba50_34 *)v2->f0x50_64;
                if (v4 == NULL) goto L_b32;
                while ((uint64_t)v4 != v3) {
                    v4 = (struct s_1408cba50_34 *)v4->f0x80_64;
                    if (v4 == NULL) goto L_b32;
                }
            }
            v5 = *(ptr_u *)(a1->f0x138_64 + 664);
            if (v5 != NULL && (int32_t)a1->f0xa8_32 >= 1) {
                v6 = 0;
                do {
                    v7 = (struct s_1408cba50_35 *)sub_1405e10c0(v5, *(uint64_u *)(a1->f0xa0_64 + ((int64_t)v6 << 3)));
                    if (v7 == NULL) goto continue_b31;
                    v8 = *(ptr_u *)&g_1424ff578;
                    if (v8 == NULL) {
                        v9 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                        shadow_0 = (uint64_t)v9;
                        if (v9 == NULL) {
                            v10 = NULL;
                        } else {
                            v10 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v9, 0, 416, 0, 0, u"SkelControlLookAt", u"Engine", u"Engine", 0x408408400004000, class_141cdc0e8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                        }
                        *(ptr_u *)&g_1424ff578 = v10;
                        v11 = *(uint64_u *)&g_142471e78;
                        if (v11 == 0) {
                            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                            sub_1403ae6f0();
                            v11 = *(uint64_u *)&g_142471e78;
                            v10 = *(ptr_u *)&g_1424ff578;
                        }
                        sub_14033a060(sub_1406ce8a0(), v10, v11);
                        v8 = *(ptr_u *)&g_1424ff578;
                        if (v8 == NULL) goto L_b26;
                    }
                    v12 = (struct s_1408cba50_36 *)v7->f0x50_64;
                    if (v12 == NULL) goto continue_b31;
                    while (v12 != v8) {
                        v12 = (struct s_1408cba50_36 *)v12->f0x80_64;
                        if (v12 == NULL) goto continue_b31;
                    }
                L_b26:
                    v13 = a1->f0x148_32;
                    v14 = v13 + 1;
                    a1->f0x148_32 = v14;
                    v15 = a1->f0x14c_32;
                    if (v14 <= v15) {
                        *(ptr_u *)(a1->f0x140_64 + ((int64_t)v13 << 3)) = v7;
                    } else {
                        v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 8);
                        a1->f0x14c_32 = v16;
                        v17 = a1->f0x140_64;
                        if (v17 != 0 || (int32_t)v16 >= 1) {
                            a1->f0x140_64 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
                            *(ptr_u *)(a1->f0x140_64 + ((int64_t)v13 << 3)) = v7;
                        } else {
                            *(ptr_u *)(a1->f0x140_64 + ((int64_t)v13 << 3)) = v7;
                        }
                    }
                continue_b31:
                    v18 = v6 + 1;
                    v6 = v18;
                } while (v6 < (int32_t)a1->f0xa8_32);
            }
        }
    }
L_b32:
    if ((int32_t)a1->f0x148_32 < 1) {
        v19 = *(ptr_u *)(a1->f0x138_64 + 640);
        if (v19 != NULL) {
            if (v19->f0x38_32 != -1) {
                sub_1403c4d50((void *)v19 + 72, &local_38);
                v20 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v21 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v21;
                v22 = *(uint32_u *)local_30;
                if (v22 == 0) {
                    v20 = v22;
                } else {
                    memcpy(v21, u"<uninitialized>", (int64_t)v22 << 1) /* likely */;
                    v20 = *(uint32_u *)local_30;
                }
            }
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 5;
            *(uint32_u *)&local_30[4] = 5;
            v23 = sub_140324c10(v19, 10, 8) /* likely */;
            local_38 = v23;
            v24 = *(uint32_u *)local_30;
            if (v24 == 0) {
                v20 = v24;
            } else {
                memcpy(v23, u"None", (int64_t)v24 << 1) /* likely */;
                v20 = *(uint32_u *)local_30;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Track control not found for mesh [%s].", v20 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_30 = 0;
        v25 = local_38;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
        }
    } else {
        v26 = 0;
        v27 = 0;
        do {
            v28 = *(uint64_u *)(a1->f0x140_64 + v26) + 280;
            v29 = *(uint32_u *)v28;
            *(uint32_u *)v28 = (((a1->f0xb4_32 << 5) ^ v29) & 0x20) ^ v29;
            v30 = *(ptr_u *)(v26 + a1->f0x140_64);
            v30->f0xac_32 = 0;
            v31 = as_f32((uint32_t)((uint128_t)as_u32(0.0f - v30->f0x98_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * 0.25f;
            v30->f0xb0_f32 = v31;
            if (0.0f >= v31) {
                v30->f0x98_32 = 0;
                v30->f0xb0_32 = 0;
            }
            v32 = v27 + 1;
            v26 = v26 + 8;
            v27 = v32;
        } while (v27 < (int32_t)a1->f0x148_32);
    }
    return;
}
