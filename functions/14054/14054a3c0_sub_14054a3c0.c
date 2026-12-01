/* sub_14054a3c0 @ 0x14054a3c0
 * 1818 bytes, 102 blocks, 482 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4e90
 * calls:
 *   0x14054a415 sub_140547230
 *   0x14054a441 wcslen (import)
 *   0x14054a46f sub_140324c10
 *   0x14054a489 memcpy (import)
 *   0x14054a4a4 sub_1403a6150
 *   0x14054a4b7 sub_140421440
 *   0x14054a4c7 sub_140324820
 *   0x14054a4ec wcslen (import)
 *   0x14054a51a sub_140324c10
 *   0x14054a534 memcpy (import)
 *   0x14054a54f sub_1403a6150
 *   0x14054a562 sub_140421440
 *   0x14054a572 sub_140324820
 *   0x14054a597 wcslen (import)
 *   0x14054a5c5 sub_140324c10
 *   0x14054a5df memcpy (import)
 *   0x14054a5fa sub_1403a6150
 *   0x14054a60d sub_140421440
 *   0x14054a61d sub_140324820
 *   0x14054a641 wcslen (import)
 *   0x14054a66f sub_140324c10
 *   0x14054a689 memcpy (import)
 *   0x14054a6a4 sub_1403a6150
 *   0x14054a6b7 sub_140421440
 *   0x14054a6c7 sub_140324820
 *   0x14054a6ec wcslen (import)
 *   0x14054a71a sub_140324c10
 *   0x14054a734 memcpy (import)
 *   0x14054a74f sub_1403a6150
 *   0x14054a762 sub_140421440
 *   0x14054a772 sub_140324820
 *   0x14054a797 wcslen (import)
 *   0x14054a7c9 sub_140324c10
 *   0x14054a7e3 memcpy (import)
 *   0x14054a7fe sub_1403a6150
 *   0x14054a811 sub_140421440
 *   0x14054a821 sub_140324820
 *   0x14054a84e wcslen (import)
 *   0x14054a875 sub_140324c10
 *   0x14054a88f memcpy (import)
 *   0x14054a8aa sub_1403a6150
 *   0x14054a8bd sub_140421440
 *   0x14054a8cd sub_140324820
 *   0x14054a8d8 sub_14038f5c0
 *   0x14054a911 class_141bf0008::class_141bf0008
 *   0x14054a96b sub_1402d7bd0
 *   0x14054a98d sub_140324c10
 *   0x14054aa69 (indirect)
 *   0x14054aa83 (indirect)
 *   0x14054aa97 sub_140324820
 *   0x14054aaa4 sub_1402e23b0
 *   0x14054aaae sub_14032bad0
 *   0x14054aaba __security_check_cookie
 * structure: 48 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141bee4b8 u"PIXELSHADER"
 *   0x141bee4d8 u"DOMAINSHADER"
 *   0x141bee500 u"HULLSHADER"
 *   0x141bee520 u"VERTEXSHADER"
 *   0x141bee548 u"GEOMETRYSHADER"
 *   0x141bee570 u"COMPUTESHADER"
 *   0x141bee598 u"ALLOW_NVIDIA_STEREO_3D"
 * globals:
 *   0x141bee4ac g_141bee4ac addr
 *   0x141bee4b0 g_141bee4b0 addr
 *   0x141bee4d0 g_141bee4d0 addr
 *   0x141bee4d4 g_141bee4d4 addr
 *   0x141bee4f4 g_141bee4f4 addr
 *   0x141bee4f8 g_141bee4f8 addr
 *   0x141bee518 g_141bee518 addr
 *   0x141bee51c g_141bee51c addr
 *   0x141bee53c g_141bee53c addr
 *   0x141bee540 g_141bee540 addr
 *   0x141bee568 g_141bee568 addr
 *   0x141bee56c g_141bee56c addr
 *   0x141bee58c g_141bee58c addr
 *   0x141bee590 g_141bee590 addr
 *   0x1424f6898 g_1424f6898 read 8
 *   0x1424fb820 g_1424fb820 read 4
 * interface:
 *   signature: void sub_14054a3c0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140547230_1; /* likely: accessed elsewhere (types.h) */

struct class_141bf0008; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x48_32 */

struct s_14054a3c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[100];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054a3c0_32) == 188, "");

// 0x14054a3c0 sub_14054a3c0 (1818 bytes)
// likely: that there is no result (heuristic)
void sub_14054a3c0(uint32_t a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2, v42, v44, v45;
    void *v3, *v7, *v11, *v15, *v19, *v23, *v34;
    uint64_t v4, v5, v6, v8, v9, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v24, v25, v26, v27,
        v29, v30, v39, v40, v46;
    int32_t v28, v36, v37, v38;
    struct class_141bf0008 *v31;
    struct class_141bf0008 *v32;
    bool v33;
    struct s_14054a3c0_32 *v35;
    struct class_141bf0008 *v41;
    struct class_141bf0008 *v43;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint8_t local_108[96];
    uint8_t local_a8[80];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    local_110 = a5;
    v1 = a6;
    sub_140547230(local_108, a7);
    v2 = v1 & 7;
    v3 = v2 == 3 ? (void *)&g_141bee4ac : (void *)&g_141bee4b0;
    if (*(uint16_u *)v3 == 0) {
        v4 = 0;
    } else {
        v4 = (uint32_t)(wcslen(v3) /* likely */ + 1);
    }
    local_120 = 0;
    local_118 = v4;
    local_114 = v4;
    if ((int32_t)v4 < 1) {
        v5 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_120 = v5;
    }
    if ((uint32_t)v4 != 0) {
        memcpy(v5, v3, (int64_t)(int32_t)v4 << 1) /* likely */;
    }
    sub_1403a6150(&local_128, u"PIXELSHADER", 1);
    sub_140421440(local_a8, &local_128, &local_120);
    v6 = local_120;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    v7 = v2 == 2 ? (void *)&g_141bee4d0 : (void *)&g_141bee4d4;
    if (*(uint16_u *)v7 == 0) {
        v8 = 0;
    } else {
        v8 = (uint32_t)(wcslen(v7) /* likely */ + 1);
    }
    local_120 = 0;
    local_118 = v8;
    local_114 = v8;
    if ((int32_t)v8 < 1) {
        v9 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        local_120 = v9;
    }
    if ((uint32_t)v8 != 0) {
        memcpy(v9, v7, (int64_t)(int32_t)v8 << 1) /* likely */;
    }
    sub_1403a6150(&local_128, u"DOMAINSHADER", 1);
    sub_140421440(local_a8, &local_128, &local_120);
    v10 = local_120;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    v11 = v2 == 1 ? (void *)&g_141bee4f4 : (void *)&g_141bee4f8;
    if (*(uint16_u *)v11 == 0) {
        v12 = 0;
    } else {
        v12 = (uint32_t)(wcslen(v11) /* likely */ + 1);
    }
    local_120 = 0;
    local_118 = v12;
    local_114 = v12;
    if ((int32_t)v12 < 1) {
        v13 = 0;
    } else {
        v13 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
        local_120 = v13;
    }
    if ((uint32_t)v12 != 0) {
        memcpy(v13, v11, (int64_t)(int32_t)v12 << 1) /* likely */;
    }
    sub_1403a6150(&local_128, u"HULLSHADER", 1);
    sub_140421440(local_a8, &local_128, &local_120);
    v14 = local_120;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    v15 = v2 == 0 ? (void *)&g_141bee518 : (void *)&g_141bee51c;
    if (*(uint16_u *)v15 == 0) {
        v16 = 0;
    } else {
        v16 = (uint32_t)(wcslen(v15) /* likely */ + 1);
    }
    local_120 = 0;
    local_118 = v16;
    local_114 = v16;
    if ((int32_t)v16 < 1) {
        v17 = 0;
    } else {
        v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
        local_120 = v17;
    }
    if ((uint32_t)v16 != 0) {
        memcpy(v17, v15, (int64_t)(int32_t)v16 << 1) /* likely */;
    }
    sub_1403a6150(&local_128, u"VERTEXSHADER", 1);
    sub_140421440(local_a8, &local_128, &local_120);
    v18 = local_120;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    v19 = v2 == 4 ? (void *)&g_141bee53c : (void *)&g_141bee540;
    if (*(uint16_u *)v19 == 0) {
        v20 = 0;
    } else {
        v20 = (uint32_t)(wcslen(v19) /* likely */ + 1);
    }
    local_120 = 0;
    local_118 = v20;
    local_114 = v20;
    if ((int32_t)v20 < 1) {
        v21 = 0;
    } else {
        v21 = sub_140324c10(0, (uint32_t)(v20 << 1), 8) /* likely */;
        local_120 = v21;
    }
    if ((uint32_t)v20 != 0) {
        memcpy(v21, v19, (int64_t)(int32_t)v20 << 1) /* likely */;
    }
    sub_1403a6150(&local_128, u"GEOMETRYSHADER", 1);
    sub_140421440(local_a8, &local_128, &local_120);
    v22 = local_120;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    v23 = v2 == 5 ? (void *)&g_141bee568 : (void *)&g_141bee56c;
    if (*(uint16_u *)v23 == 0) {
        v24 = 0;
    } else {
        v24 = (uint32_t)(wcslen(v23) /* likely */ + 1);
    }
    local_120 = 0;
    local_118 = v24;
    local_114 = v24;
    if ((int32_t)v24 < 1) {
        v25 = 0;
    } else {
        v25 = sub_140324c10(0, (uint32_t)(v24 << 1), 8) /* likely */;
        local_120 = v25;
    }
    if ((uint32_t)v24 != 0) {
        memcpy(v25, v23, (int64_t)(int32_t)v24 << 1) /* likely */;
    }
    sub_1403a6150(&local_128, u"COMPUTESHADER", 1);
    sub_140421440(local_a8, &local_128, &local_120);
    v26 = local_120;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
    }
    if (*(uint32_u *)&g_1424fb820 == 0) {
        v27 = (uint64_t)&g_141bee590;
    } else if (((uint8_t)v1 & 0x58) == 0) {
        v27 = (uint64_t)&g_141bee58c;
    } else {
        v27 = (uint64_t)&g_141bee590;
    }
    v28 = (uint32_t)(wcslen(v27) /* likely */ + 1);
    local_120 = 0;
    local_118 = v28;
    local_114 = v28;
    if (v28 < 1) {
        v29 = 0;
    } else {
        v29 = sub_140324c10(0, (uint32_t)(v28 << 1), 8) /* likely */;
        local_120 = v29;
    }
    if (v28 != 0) {
        memcpy(v29, v27, (int64_t)v28 << 1) /* likely */;
    }
    sub_1403a6150(&local_128, u"ALLOW_NVIDIA_STEREO_3D", 1);
    sub_140421440(local_a8, &local_128, &local_120);
    v30 = local_120;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    v31 = (struct class_141bf0008 *)sub_14038f5c0(432) /* likely */;
    local_128 = (uint64_t)v31;
    if (v31 == NULL) {
        v32 = NULL;
    } else {
        v32 = (struct class_141bf0008 *)class_141bf0008__ctor(v31, &shadow_0, a2, a3, a4, local_110, v1, local_108);
    }
    local_110 = (uint64_t)v32;
    v33 = v32 == NULL;
    if (v33) {
        v34 = (void *)8;
    } else {
        v32->f0x8_32 = v32->f0x8_32 + 1;
        v34 = (void *)v32 + 8;
    }
    local_128 = (uint64_t)v32;
    if (!v33) {
        *(uint32_u *)v34 = *(uint32_u *)v34 + 1;
    }
    local_120 = (uint64_t)&local_128;
    v35 = *(ptr_u *)&g_1424f6898;
    v36 = v35->f0x30_32;
    v37 = v36 + 1;
    v35->f0x30_32 = v37;
    v38 = v35->f0x34_32;
    if (v37 > v38) {
        v39 = sub_1402d7bd0((uint32_t)v37, (uint32_t)v38, 8);
        v35->f0x34_32 = v39;
        v40 = v35->f0x28_64;
        if (v40 != 0 || (int32_t)v39 >= 1) {
            v35->f0x28_64 = sub_140324c10(v40, (uint32_t)(v39 << 3), 8) /* likely */;
        }
    }
    v41 = (struct class_141bf0008 *)local_128;
    *(ptr_u *)(v35->f0x28_64 + ((int64_t)v36 << 3)) = v41;
    if (v41 != NULL) {
        v41->f0x8_32 = v41->f0x8_32 + 1;
    }
    if (((uint8_t)*(uint32_u *)(local_128 + 72) & 0x78) == 8) {
        v35->f0x9c_32 = 1;
    }
    v42 = *(uint32_u *)(local_128 + 72) & 0x78;
    if (v42 != 16) {
        if (v42 != 40) {
            if (v42 != 64) {
                if (v42 != 72) {
                    if (v42 != 80) {
                        if (v42 != 88) {
                            if (v42 == 96) {
                                v35->f0xb8_32 = 1;
                            }
                        } else {
                            v35->f0xb4_32 = 1;
                        }
                    } else {
                        v35->f0xb0_32 = 1;
                    }
                } else {
                    v35->f0xac_32 = 1;
                }
            } else {
                v35->f0xa8_32 = 1;
            }
        } else {
            v35->f0xa4_32 = 1;
        }
    } else {
        v35->f0xa0_32 = 1;
    }
    v43 = (struct class_141bf0008 *)local_128;
    if (v43 != NULL) {
        v44 = v43->f0x8_32;
        v43->f0x8_32 = v44 - 1;
        if (v44 == 1) {
            v43->vt->vf0_deleting_dtor(v43, 1) /* likely */;
        }
    }
    if (!v33) {
        v45 = v32->f0x8_32;
        v32->f0x8_32 = v45 - 1;
        if (v45 == 1) {
            v32->vt->vf0_deleting_dtor(v32, v45) /* likely */;
        }
    }
    local_50 = 0;
    v46 = local_58;
    if (v46 != 0) {
        sub_140324820(v46) /* likely */;
        local_58 = 0;
    }
    sub_1402e23b0(local_a8);
    sub_14032bad0(local_108);
    return;
}
