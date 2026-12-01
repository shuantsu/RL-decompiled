/* sub_140a6d420 @ 0x140a6d420
 * 1752 bytes, 54 blocks, 400 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d8da0, unwind sub_1419d8db0, unwind sub_1419d8dd0, unwind sub_1419d8df0, unwind sub_1419d8e10, unwind sub_1419d8e30, unwind sub_1419d8e50
 * calls:
 *   0x140a6d479 (indirect)
 *   0x140a6d4b7 sub_140324c10
 *   0x140a6d4cd memcpy (import)
 *   0x140a6d623 InitializeCriticalSection (import)
 *   0x140a6d635 SetCriticalSectionSpinCount (import)
 *   0x140a6d661 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a6d6aa class_141d2a258::class_141d2a258 (2)
 *   0x140a6d6ed sub_140324c10
 *   0x140a6d740 sub_1402d7bd0
 *   0x140a6d767 sub_140324c10
 *   0x140a6d78a class_141d2a258::class_141d2a258
 *   0x140a6d7ac (indirect)
 *   0x140a6d80b (indirect)
 *   0x140a6d82d (indirect)
 *   0x140a6d959 (indirect)
 *   0x140a6d97b (indirect)
 *   0x140a6da56 (indirect)
 *   0x140a6dab6 sub_1405960a0
 * structure: 28 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141a68380 g_141a68380 stored
 *   0x141d2a300 g_141d2a300 stored
 *   0x1422c2088 g_1422c2088 read 4
 *   0x1422c3e34 g_1422c3e34 read 4
 *   0x1423c175c g_1423c175c read 4
 *   0x1423c17cc g_1423c17cc read 4
 *   0x1424f69d0 g_1424f69d0 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * interface:
 *   signature: i64@rax sub_140a6d420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a6d420_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[32];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6d420_1) == 140, "");

struct s_140a6d420_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64; /* pointer */
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64; /* pointer */
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[32];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint64_t f0x98_64; /* pointer */
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[72];
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint64_t f0x120_64;
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint64_t f0x130_64;
            uint64_t f0x138_64;
            uint64_t f0x140_64;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint64_t f0x150_64; /* pointer */
            uint8_t _pad_0x158[33072];
            uint64_t f0x8288_64;
            uint32_t f0x8290_32;
            uint32_t f0x8294_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[136];
            uint64_t f0xa0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6d420_0) == 33432, "");

struct s_140a6e2f0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a6d420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[868];
    union { uint32_t f0x3cc_32; float f0x3cc_f32; };
    uint8_t _pad_0x3d0[480];
    uint32_t f0x5b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6d420_32) == 1460, "");

struct s_140a6d420_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6d420_33) == 12, "");

// 0x140a6d420 sub_140a6d420 (1752 bytes)
// likely: the result (heuristic)
struct s_140a6d420_0 *sub_140a6d420(struct s_140a6d420_0 *a1, struct s_140a6d420_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    void *v1, *v6, *v19, *v21, *v24, *v34, *v49, *v54, *v55, *v57, *v59, *v69;
    uint64_t v2, v4, v9, v10, v11, v12, v18, v33, v37, v44, v46;
    int32_t v3, v7, v8, v13, v14, v15, v16, v17, v27, v28, v56, v58, v60, v62, v68;
    uint128_t v5, v31, v43, v52, v72;
    struct s_140a6d420_32 *v20;
    uint32_t v22, v26, v45, v50, v51, v70, v71;
    float v23, v29, v30, v32, v35, v36, v38, v39, v40, v41, v42, v47, v48, v53, v61, v63, v64, v65, v66,
        v67;
    struct s_140a6d420_33 *v25;
    uint64_t local_e8;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;

    local_a0 = (uint64_t)a1;
    v1 = (void *)a2->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 44)(v1) /* likely */;
    }
    a1->f0x0_64 = v2;
    *(ptr_u *)local_d8 = (void *)a1 + 8;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    if ((void *)&a1->f0x8_64 != a2) {
        v3 = a2->f0x8_32;
        if (v3 >= 1) {
            a1->f0x14_32 = v3;
            v4 = sub_140324c10(0, (uint32_t)(v3 << 3), 8) /* likely */;
            a1->f0x8_64 = v4;
            memcpy(v4, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 << 3) /* likely */;
            a1->f0x10_32 = a2->f0x8_32;
        }
    }
    a1->f0x18_64 = a2->f0x10_64;
    a1->f0x20_64 = a2->f0x18_64;
    *(uint128_u *)&a1->f0x28_32 = *(uint128_u *)((void *)a2 + 32);
    a1->f0x38_32 = a2->f0x30_32;
    a1->f0x3c_32 = a2->f0x34_32;
    a1->f0x40_32 = a2->f0x38_32;
    a1->f0x44_32 = a2->f0x3c_32;
    a1->f0x48_32 = a2->f0x40_32;
    a1->f0x4c_32 = a2->f0x44_32;
    a1->f0x50_32 = a2->f0x48_32;
    a1->f0x54_32 = a2->f0x4c_32;
    a1->f0x58_32 = a2->f0x50_32;
    a1->f0x5c_32 = a2->f0x54_32;
    a1->f0x60_32 = a2->f0x58_32;
    a1->f0x64_32 = a2->f0x5c_32;
    a1->f0x68_32 = a2->f0x60_32;
    a1->f0x6c_32 = a2->f0x64_32;
    *(uint128_u *)((void *)a1 + 112) = *(uint128_u *)((void *)a2 + 104);
    *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)((void *)a2 + 120);
    a1->f0x90_32 = a2->f0x88_32;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_64 = 0;
    *(uint128_u *)((void *)a1 + 208) = *(uint128_u *)a4;
    *(uint128_u *)((void *)a1 + 224) = *(uint128_u *)(a4 + 16);
    *(uint128_u *)((void *)a1 + 240) = *(uint128_u *)(a4 + 32);
    v5 = *(uint128_u *)(a4 + 48);
    *(uint128_u *)((void *)a1 + 256) = v5;
    a1->f0x120_64 = 0;
    a1->f0x128_32 = 0x7f7fffff;
    a1->f0x12c_32 = *(uint32_u *)&g_1423c175c;
    a1->f0x130_64 = 0;
    a1->f0x138_64 = 0;
    a1->f0x140_64 = 0;
    a1->f0x148_32 = a5;
    a1->f0x14c_32 = 0;
    a1->f0x150_64 = (uint64_t)&g_141a68380;
    v6 = (void *)a1 + 344;
    InitializeCriticalSection(v6, v5) /* likely */;
    SetCriticalSectionSpinCount(v6, 4000) /* likely */;
    local_e8 = (uint64_t)class_141a62110__ctor_10;
    eh_vector_constructor_iterator((void *)a1 + 392, 1032, 32, class_141d2a260__ctor);
    a1->f0x8288_64 = 0;
    a1->f0x8290_32 = 0xffffffff;
    a1->f0x8294_32 = 0;
    v7 = a2->f0x8_32;
    v8 = a1->f0xa0_32;
    if (v8 >= 1) {
        v9 = 0;
        v10 = (uint32_t)v8;
        do {
            class_141d2a258__ctor_2((struct class_141d2a258 *)(a1->f0x98_64 + v9));
            v9 = v9 + 5248;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    a1->f0xa0_32 = 0;
    if (a1->f0xa4_32 != (uint32_t)v7) {
        a1->f0xa4_32 = v7;
        v11 = a1->f0x98_64;
        if (v11 != 0 || v7 >= 1) {
            a1->f0x98_64 = sub_140324c10(v11, (uint32_t)(v7 * 5248), 8) /* likely */;
        }
    }
    if ((int32_t)a2->f0x8_32 >= 1) {
        v12 = 0;
        v13 = 0;
        do {
            v14 = a1->f0xa0_32;
            v15 = v14 + 1;
            a1->f0xa0_32 = v15;
            v16 = a1->f0xa4_32;
            if (v15 > v16) {
                v17 = (uint32_t)sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 5248);
                a1->f0xa4_32 = v17;
                v18 = a1->f0x98_64;
                if (v18 != 0 || v17 >= 1) {
                    a1->f0x98_64 = sub_140324c10(v18, (uint32_t)(v17 * 5248), 8) /* likely */;
                }
            }
            v19 = (void *)((int64_t)v14 * 5248 + a1->f0x98_64);
            if (v19 == NULL) {
                v20 = NULL;
            } else {
                v20 = (struct s_140a6d420_32 *)class_141d2a258__ctor((struct class_141d2a258 *)v19, *(uint64_u *)(v12 + a2->f0x0_64));
            }
            *(ptr_u *)(v12 + a1->f0x8_64) = v20;
            v20->f0x10_64 = (uint64_t)&a1->f0x8_64;
            v21 = *(ptr_u *)&g_1424fb810;
            if ((uint32_t)VCALL(v21, 93)(v21) /* likely */ != 0) {
                v22 = 1;
            } else {
                v23 = v20->f0x3cc_f32;
                if (f32_unordered(v23, 0.0f) || f32_lessgreater(v23, 0.0f)) {
                    v22 = 0;
                } else {
                    v22 = 1;
                }
            }
            v20->f0x5b0_32 = v22;
            v24 = (void *)v20->f0x60_64;
            if (v24 == NULL) goto continue_b31;
            local_c0 = (uint64_t)v20;
            local_c8 = (uint64_t)&g_141d2a300;
            local_b8 = (uint64_t)v20;
            local_b0 = 0;
            local_a8 = a3;
            VCALL(v24, 0)(v24, v20, &local_c8) /* likely */;
            v25 = (struct s_140a6d420_33 *)local_b0;
            if (v25 == NULL) goto continue_b31;
            v26 = v25->f0x8_32;
            v25->f0x8_32 = v26 - 1;
            if (v26 == 1) {
                VCALL(v25, 0)(v25, 1) /* likely */;
            }
        continue_b31:
            v27 = v13 + 1;
            v12 = v12 + 8;
            v13 = v27;
        } while (v13 < (int32_t)a2->f0x8_32);
    }
    if (a3 != 0) {
        a1->f0x30_64 = a1->f0x30_64 | 0x20000000;
    }
    v28 = a1->f0xa0_32;
    if (v28 < 1) {
        v29 = 0.0f;
        v30 = 0.0f;
        v31 = 0;
        v32 = 0.0f;
        v33 = 0;
    } else {
        v34 = (void *)(a1->f0x98_64 + 108);
        v33 = 0;
        v35 = 0.0f;
        v36 = 0.0f;
        v29 = 0.0f;
        v31 = 0;
        v37 = (uint32_t)v28;
        do {
            v38 = *(float_u *)(v34 - 4);
            v39 = *(float_u *)v34;
            v40 = v38 + *(float_u *)(v34 + 12);
            v41 = v39 + *(float_u *)(v34 + 16);
            if ((uint32_t)v33 != 0) {
                v35 = f32_min_x86(v35, v38);
                v36 = f32_min_x86(v36, v39);
                v29 = f32_max_x86(v29, v40);
                v31 = insert128(v31, as_u32(f32_max_x86(as_f32((uint32_t)v31), v41)), 0, 32);
            } else {
                v33 = 1;
                v35 = v38;
                v36 = v39;
                v29 = v40;
                v31 = (uint128_t)as_u32(v41);
            }
            v34 = v34 + 5248;
            v37 = v37 - 1;
        } while (v37 != 0);
        v30 = v35;
        v32 = v36;
    }
    a1->f0x110_32 = f32_to_i32_trunc(v29 - v30);
    v42 = as_f32((uint32_t)v31) - v32;
    v43 = insert128(v31, as_u32(v42), 0, 32);
    a1->f0x114_32 = f32_to_i32_trunc(v42);
    if ((int32_t)a1->f0xa0_32 >= 1) {
        v44 = 0;
        v45 = 0;
        for (;;) {
            v46 = a1->f0x98_64 + v44;
            v47 = *(float_u *)(v46 + 104);
            v48 = *(float_u *)(v46 + 108);
            v49 = (void *)(v46 + 128);
            if (*(uint32_u *)&g_1424f69d0 != 0) {
                v50 = f32_to_i32_trunc(v47);
                v51 = f32_to_i32_trunc(v48);
                v43 = (uint128_t)as_u32(v47);
                v52 = (uint128_t)as_u32(v48);
            } else {
                v53 = v48 - v32;
                v50 = f32_to_i32_trunc(v47 - v30);
                v51 = f32_to_i32_trunc(v53);
                v52 = (uint128_t)as_u32(v53);
            }
            *(uint32_u *)v49 = v50;
            v54 = (void *)(v46 + 132);
            *(uint32_u *)v54 = v51;
            v55 = (void *)a1->f0x18_64;
            v56 = (uint32_t)VCALL(v55, 2)(v55, v49, v43, v52) /* likely */;
            v57 = (void *)(v46 + 120);
            v58 = f32_to_i32_trunc(*(float_u *)v57);
            *(uint32_u *)(v46 + 136) = v58 <= v56 ? v58 : v56;
            v59 = (void *)a1->f0x18_64;
            v60 = (uint32_t)VCALL(v59, 3)(v59) /* likely */;
            v61 = *(float_u *)(v46 + 124);
            v62 = f32_to_i32_trunc(v61);
            *(uint32_u *)(v46 + 140) = v62 <= v60 ? v62 : v60;
            v63 = *(float_u *)v57;
            v64 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
            v65 = (v63 * 0.5f + *(float_u *)&g_1422c2088 + as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v49))) / v64;
            v66 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
            v67 = (v61 * 0.5f + *(float_u *)&g_1422c2088 + as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v54))) / v66;
            *(float_u *)(v46 + 1328) = v63 / v64 * 0.5f;
            *(float_u *)(v46 + 1332) = v61 / v66 * -0.5f;
            *(float_u *)(v46 + 1336) = v67;
            *(float_u *)(v46 + 1340) = v65;
            v68 = v45 + 1;
            if (v68 < (int32_t)a1->f0xa0_32) {
                v44 = v44 + 5248;
                v43 = (uint128_t)as_u32(v66);
                v45 = v68;
            } else {
                v33 = __clobbered_rdx;
                v43 = (uint128_t)as_u32(v66);
                break;
            }
        }
    }
    v69 = (void *)a2->f0x10_64;
    a1->f0x118_32 = (uint32_t)VCALL(v69, 6)(v69, v33, v43) /* likely */;
    if (*(uint32_u *)&g_1424f69d0 != 0) {
        sub_1405960a0(a1);
        return a1;
    }
    if (*(uint32_u *)&g_1422c3e34 == 0) {
        v70 = 0;
        a1->f0x11c_32 = v70;
    } else {
        if (*(uint32_u *)&g_1423c17cc != 0) {
            v71 = 0;
        } else {
            *(uint64_u *)local_d8 = a1->f0x28_32 & 4;
            *(uint64_u *)&local_d8[8] = 0;
            v72 = *(uint128_u *)local_d8;
            if ((uint64_t)(v72 | v_shuffle8x16(v72, v72, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                v71 = 1;
            } else {
                v71 = 0;
            }
        }
        a1->f0x11c_32 = v71;
    }
    sub_1405960a0(a1);
    return a1;
}
