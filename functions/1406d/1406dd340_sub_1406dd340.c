/* sub_1406dd340 @ 0x1406dd340
 * 971 bytes, 34 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406dd362 QueryPerformanceCounter (import)
 *   0x1406dd3a1 sub_1402edc70
 *   0x1406dd436 sub_140324c10
 *   0x1406dd463 sub_1402d7bd0
 *   0x1406dd48b sub_140324c10
 *   0x1406dd4ab memset (import)
 *   0x1406dd519 sub_14038f5c0
 *   0x1406dd579 class_141b5e8a8::class_141b5e8a8
 *   0x1406dd5a0 sub_1403ad9a0
 *   0x1406dd5ac sub_1403ae6f0
 *   0x1406dd5bf sub_1406bf9d0
 *   0x1406dd5cd sub_14033a060
 *   0x1406dd621 sub_14073dc20
 *   0x1406dd63e sub_1406ef0a0
 *   0x1406dd674 sub_1402d7bd0
 *   0x1406dd69c sub_140324c10
 *   0x1406dd6dd sub_140396550
 *   0x1406dd6ea QueryPerformanceCounter (import)
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c76a5a u"FracturedStaticMeshPart"
 *   0x141c79010 u"FSMPartPoolSize"
 *   0x141c79030 u"Engine.FractureManager"
 *   0x141c79060 u"Skipping initialization of FSMPartPool!"
 * globals:
 *   0x1422c3ed4 g_1422c3ed4 read 4
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fd680 g_1424fd680 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1406dd340(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406dd340_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1406dd340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[20];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint64_t f0x290_64; /* pointer */
    uint32_t f0x298_32;
    uint32_t f0x29c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dd340_0) == 672, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1406dd340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[460];
    uint32_t f0x308_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dd340_32) == 780, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1406dd340 sub_1406dd340 (971 bytes)
// likely: that there is no result (heuristic)
void sub_1406dd340(struct s_1406dd340_0 *a1)
{
    struct s_1402ec580_0 *v1;
    int32_t v2, v4, v5, v7, v8, v9, v13, v19, v20, v21, v24;
    float v3;
    uint64_t v6, v10, v11, v12, v17, v22, v23;
    struct s_14073dc20_1 *v14;
    struct class_141b5e8a8 *v15;
    struct class_141b5e8a8 *v16;
    struct s_1406dd340_32 *v18;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    QueryPerformanceCounter(&shadow_1) /* likely */;
    shadow_0 = 0;
    v1 = *(ptr_u *)&g_1423b0d78;
    if (v1 != NULL) {
        if ((uint32_t)sub_1402edc70(v1, u"Engine.FractureManager", u"FSMPartPoolSize", &shadow_0, &g_1423b9700) != 0) {
            a1->f0x268_32 = shadow_0;
        }
    }
    v2 = a1->f0x268_32;
    if (v2 < 1) {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 760, u"Skipping initialization of FSMPartPool!") /* likely */;
    } else {
        local_48 = 0x48f33333;
        local_44 = 0x48f33333;
        local_40 = 0x48f33333;
        v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v2)) * *(float_u *)&g_1422c3ed4;
        v4 = (int32_t)f32_to_i32_nearest(v3 + v3 - 0.5f) >> 1;
        if (a1->f0x288_32 != (uint32_t)v4) {
            v5 = a1->f0x28c_32;
            a1->f0x288_32 = 0;
            if (v5 <= -1) {
                a1->f0x28c_32 = 0;
                v6 = a1->f0x280_64;
                if (v6 != 0) {
                    a1->f0x280_64 = sub_140324c10(v6, 0, 8) /* likely */;
                }
            }
            v7 = a1->f0x288_32;
            v8 = v7 + v4;
            a1->f0x288_32 = v8;
            v9 = a1->f0x28c_32;
            if (v8 > v9) {
                v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 8);
                a1->f0x28c_32 = v10;
                v11 = a1->f0x280_64;
                if (v11 != 0 || (int32_t)v10 >= 1) {
                    a1->f0x280_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
                }
            }
            memset(a1->f0x280_64 + ((int64_t)v7 << 3), 0, (int64_t)v4 << 3) /* likely */;
        }
        if ((int32_t)a1->f0x288_32 < 1) {
            QueryPerformanceCounter(&shadow_1) /* likely */;
            return;
        }
        v12 = 0;
        v13 = 0;
        do {
            if (*(uint64_u *)(v12 + a1->f0x280_64) != 0) goto continue_b30;
            local_58 = 0;
            local_50 = 0;
            shadow_1 = 0;
            v14 = *(ptr_u *)&g_1424fd680;
            if (v14 == NULL) {
                v15 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                shadow_2 = (uint64_t)v15;
                if (v15 == NULL) {
                    v16 = NULL;
                } else {
                    v16 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v15, 0, 808, 0, 0, u"FracturedStaticMeshPart", u"Engine", u"Engine", 0x408408400004000, class_141c7ba20__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1424fd680 = v16;
                v17 = *(uint64_u *)&g_142471e78;
                if (v17 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v17 = *(uint64_u *)&g_142471e78;
                    v16 = *(ptr_u *)&g_1424fd680;
                }
                sub_14033a060(sub_1406bf9d0(), v16, v17);
                v14 = *(ptr_u *)&g_1424fd680;
            }
            v18 = (struct s_1406dd340_32 *)sub_14073dc20(*(uint64_u *)&g_1424ffc98, v14, shadow_1, &local_48, &local_58, 0, 0, 0, a1, 0, 0, 0);
            if (v18 != NULL) {
                v18->f0x138_32 = 0;
                sub_1406ef0a0(v18, 0);
                v18->f0x308_32 = v13;
                *(ptr_u *)(v12 + a1->f0x280_64) = v18;
                v19 = a1->f0x298_32;
                v20 = v19 + 1;
                a1->f0x298_32 = v20;
                v21 = a1->f0x29c_32;
                if (v20 > v21) {
                    v22 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 4);
                    a1->f0x29c_32 = v22;
                    v23 = a1->f0x290_64;
                    if (v23 != 0 || (int32_t)v22 >= 1) {
                        a1->f0x290_64 = sub_140324c10(v23, (uint32_t)(v22 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)(a1->f0x290_64 + ((int64_t)v19 << 2)) = v13;
            }
        continue_b30:
            v24 = v13 + 1;
            v12 = v12 + 8;
            v13 = v24;
        } while (v13 < (int32_t)a1->f0x288_32);
    }
    QueryPerformanceCounter(&shadow_1) /* likely */;
    return;
}
