/* class_141ec1558::vf5_off616 @ 0x140f2c6f0
 * name: class_141ec1558::vf5_off616 (vtable); C name class_141ec1558__vf5_off616
 * 1010 bytes, 32 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2c742 sub_1402d7bd0
 *   0x140f2c763 sub_140324c10
 *   0x140f2c7c6 sub_1403a9c70
 *   0x140f2c7d8 (indirect)
 *   0x140f2c838 sub_140ebc560
 *   0x140f2c867 sub_1403a9c70
 *   0x140f2c879 (indirect)
 *   0x140f2c8d9 sub_140ebc560
 *   0x140f2c919 memmove (import)
 *   0x140f2c92d sub_1402d7bd0
 *   0x140f2c953 sub_140324c10
 *   0x140f2c973 memmove (import)
 *   0x140f2c987 sub_1402d7bd0
 *   0x140f2c9ac sub_140324c10
 *   0x140f2c9cc memmove (import)
 *   0x140f2c9e0 sub_1402d7bd0
 *   0x140f2ca05 sub_140324c10
 *   0x140f2ca85 sub_1403a9c70
 *   0x140f2ca97 (indirect)
 *   0x140f2cac6 sub_1403a9c70
 *   0x140f2cadb (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515720 g_142515720 read 8
 *   0x1425167b8 g_1425167b8 read 8
 *   0x142516dd0 g_142516dd0 read 8
 *   0x142517230 g_142517230 read 8
 *   0x1425174f8 g_1425174f8 read 8
 * class: class_141ec1558 (slot 5 of its table at +0x268, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 5 of 0x141ec1bf0 vtable_141ec1bf0 [code]
 * interface:
 *   signature: void class_141ec1558__vf5_off616(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb63f0; /* likely: a class, its layout is in types.h */

struct s_140f2c6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140f2c6f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2c6f0_32) == 648, "");

struct s_140f2c6f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[2100];
    uint32_t f0x83c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2c6f0_33) == 2112, "");

struct s_140f2c6f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2c6f0_34) == 476, "");

// 0x140f2c6f0 class_141ec1558__vf5_off616 (1010 bytes)
// likely: that there is no result (heuristic)
void class_141ec1558__vf5_off616(struct class_141eb63f0 *this)
{
    void *v1, *v3, *v5, *v12, *v14, *v16, *v21, *v23, *v25, *v26, *v36, *v37, *v47, *v52, *v55, *v58,
        *v61;
    uint32_t v2, v29, v30, v32, v34, v35, v40, v43, v44, v45, v46, v48, v53, v59;
    int32_t v4, v15, v17, v19, v56, v62;
    uint64_t v6, v8, v11, v13, v20, v22, v24, v27, v28, v33, v38, v39, v42, v49, v50, v51, v54, v57, v60,
        v63;
    struct s_140f2c6f0_33 *v7, *v18;
    uint128_t v9, v10, v31, v41;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[16];
    uint128_t local_48;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_2c;
    uint32_t local_24;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = (void *)this + 12;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 1) == 0) {
        if (((uint8_t)v2 & 2) == 0) {
            return;
        }
        v3 = (void *)this + 64;
        v4 = *(uint32_u *)v3;
        if (v4 < 0 || v4 >= *(int32_u *)((void *)this + 56)) {
            v5 = (void *)this - 616;
            *(uint32_u *)v1 = v2 & 0xfffffffd;
            v6 = *(uint64_u *)(*(uint64_u *)v5 + 536);
            ((fn_t)v6)(v5, sub_1403a9c70(v5, *(uint64_u *)&g_1425174f8, 0), 0, 0) /* likely */;
        } else {
            v7 = *(ptr_u *)(*(uint64_u *)((void *)this - 400) + 640);
            v8 = *(uint64_u *)((void *)this + 48) + (int64_t)v4 * 36;
            v9 = *(uint128_u *)v8;
            v10 = *(uint128_u *)(v8 + 16);
            v11 = *(uint64_u *)&g_1425167b8;
            *(uint32_u *)&local_78[16] = *(uint32_u *)(v8 + 32);
            v12 = (void *)v7->f0x0_64;
            local_88 = v9;
            *(uint128_u *)local_78 = v10;
            v13 = *(uint64_u *)(v12 + 536);
            ((fn_t)v13)(v7, sub_1403a9c70(v7, v11, 0), &local_88, 0) /* likely */;
            *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        }
    } else {
        v14 = (void *)this + 56;
        v15 = *(uint32_u *)v14;
        v16 = (void *)this + 60;
        v17 = *(uint32_u *)v16;
        v18 = *(ptr_u *)(*(uint64_u *)((void *)this - 400) + 640);
        v19 = v15 + 1;
        *(uint32_u *)v14 = v19;
        if (v19 > v17) {
            v20 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v17, 36);
            *(uint32_u *)v16 = v20;
            v21 = (void *)this + 48;
            v22 = *(uint64_u *)v21;
            if (v22 != 0 || (int32_t)v20 >= 1) {
                *(uint64_u *)v21 = sub_140324c10(v22, (uint32_t)(v20 * 9) << 2, 8) /* likely */;
            }
        }
        v23 = (void *)this + 48;
        v24 = *(uint64_u *)v23 + (int64_t)v15 * 36;
        *(uint128_u *)v24 = *(uint128_u *)((void *)v18 + 2076);
        *(uint128_u *)(v24 + 16) = *(uint128_u *)((void *)v18 + 2092);
        v25 = (void *)this - 616;
        *(uint32_u *)(v24 + 32) = v18->f0x83c_32;
        v26 = *(ptr_u *)v25;
        v27 = *(uint64_u *)&g_142517230;
        local_88 = 0;
        v28 = *(uint64_u *)(v26 + 536);
        *(uint128_u *)local_78 = 0;
        *(uint128_u *)&local_78[16] = 0;
        *(uint128_u *)local_58 = 0;
        ((fn_t)v28)(v25, sub_1403a9c70(v25, v27, 0), &local_88, 0) /* likely */;
        v29 = local_10 & 0xfffffffc;
        v30 = *(uint32_u *)&local_78[20];
        local_48 = local_88;
        v31 = *(uint128_u *)local_78;
        local_38 = v31;
        local_24 = v30;
        v32 = *(uint32_u *)local_58;
        local_30 = v_shuffle8x16(v31, v31, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v33 = *(uint64_u *)&local_78[12];
        local_18 = v32;
        v34 = *(uint32_u *)&local_58[8];
        local_2c = v33;
        local_20 = *(uint64_u *)&local_78[24];
        v35 = *(uint32_u *)&local_58[4];
        local_10 = v29 | (v34 & 3);
        v36 = (void *)this + 16;
        local_14 = v35;
        sub_140ebc560(v36, &local_48);
        v37 = *(ptr_u *)v25;
        v38 = *(uint64_u *)&g_142516dd0;
        local_88 = 0;
        v39 = *(uint64_u *)(v37 + 536);
        *(uint128_u *)local_78 = 0;
        *(uint128_u *)&local_78[16] = 0;
        *(uint128_u *)local_58 = 0;
        ((fn_t)v39)(v25, sub_1403a9c70(v25, v38, 0), &local_88, 0) /* likely */;
        v40 = *(uint32_u *)&local_78[20];
        local_48 = local_88;
        v41 = *(uint128_u *)local_78;
        local_38 = v41;
        local_30 = v_shuffle8x16(v41, v41, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        local_2c = *(uint64_u *)&local_78[12];
        v42 = *(uint64_u *)&local_78[24];
        local_24 = v40;
        v43 = *(uint32_u *)local_58;
        local_20 = v42;
        v44 = *(uint32_u *)&local_58[4];
        local_18 = v43;
        v45 = local_10 & 0xfffffffc;
        v46 = *(uint32_u *)&local_58[8] & 3;
        local_14 = v44;
        local_10 = v45 | v46;
        v47 = (void *)this + 32;
        sub_140ebc560(v47, &local_48);
        if (*(int32_u *)v14 <= (int32_t)f32_to_i32_trunc(*(float_u *)(*(uint64_u *)&g_142515720 + 472) * *(float_u *)((void *)this + 8))) {
            return;
        }
        v48 = *(uint32_u *)v14;
        if (v48 != 1) {
            v49 = *(uint64_u *)v23;
            memmove(v49, v49 + 36, (int64_t)(int32_t)(v48 - 1) * 36) /* likely */;
        }
        *(uint32_u *)v14 = *(uint32_u *)v14 - 1;
        v50 = sub_1402d7bd0(*(uint32_u *)v14, *(uint32_u *)v16, 36);
        if ((uint32_t)v50 != *(uint32_u *)v16) {
            *(uint32_u *)v16 = v50;
            v51 = *(uint64_u *)v23;
            if (v51 != 0 || (int32_t)v50 >= 1) {
                *(uint64_u *)v23 = sub_140324c10(v51, (uint32_t)(v50 * 9) << 2, 8) /* likely */;
            }
        }
        v52 = (void *)this + 24;
        v53 = *(uint32_u *)v52;
        if (v53 != 1) {
            v54 = *(uint64_u *)v36;
            memmove(v54, v54 + 64, (int64_t)(int32_t)(v53 - 1) << 6) /* likely */;
        }
        *(uint32_u *)v52 = *(uint32_u *)v52 - 1;
        v55 = (void *)this + 28;
        v56 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v52, *(uint32_u *)v55, 64);
        if ((uint32_t)v56 != *(uint32_u *)v55) {
            *(uint32_u *)v55 = v56;
            v57 = *(uint64_u *)v36;
            if (v57 != 0 || v56 >= 1) {
                *(uint64_u *)v36 = sub_140324c10(v57, (uint32_t)(v56 << 6), 8) /* likely */;
            }
        }
        v58 = (void *)this + 40;
        v59 = *(uint32_u *)v58;
        if (v59 != 1) {
            v60 = *(uint64_u *)v47;
            memmove(v60, v60 + 64, (int64_t)(int32_t)(v59 - 1) << 6) /* likely */;
        }
        *(uint32_u *)v58 = *(uint32_u *)v58 - 1;
        v61 = (void *)this + 44;
        v62 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v58, *(uint32_u *)v61, 64);
        if ((uint32_t)v62 != *(uint32_u *)v61) {
            *(uint32_u *)v61 = v62;
            v63 = *(uint64_u *)v47;
            if (v63 != 0 || v62 >= 1) {
                *(uint64_u *)v47 = sub_140324c10(v63, (uint32_t)(v62 << 6), 8) /* likely */;
            }
        }
    }
    return;
}
