/* sub_140585570 @ 0x140585570
 * 1840 bytes, 36 blocks, 385 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405855d6 sub_14047d910
 *   0x1405855f1 sub_140375a70
 *   0x140585671 sub_1405825c0
 *   0x1405856d7 (indirect)
 *   0x140585707 (indirect)
 *   0x1405857fd sub_140576e50
 *   0x1405859a7 sub_140576e50
 *   0x140585b4b sub_1405d54c0
 *   0x140585b60 (indirect)
 *   0x140585b7e (indirect)
 *   0x140585bac (indirect)
 *   0x140585bc5 sub_14053af80
 *   0x140585bd1 sub_14053e2c0
 *   0x140585c10 (indirect)
 * structure: 21 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: void sub_140585570(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_140585570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[460];
    uint64_t f0x268_64;
    uint32_t f0x270_32;
    uint8_t _pad_0x274[100];
    uint32_t f0x2d8_32;
    uint32_t f0x2dc_32;
    uint64_t f0x2e0_64; /* pointer */
    uint32_t f0x2e8_32;
    uint8_t _pad_0x2ec[28];
    union { uint32_t f0x308_32; float f0x308_f32; };
    union { uint32_t f0x30c_32; float f0x30c_f32; };
    union { uint32_t f0x310_32; float f0x310_f32; };
    union { uint32_t f0x314_32; float f0x314_f32; };
    uint64_t f0x318_64;
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140585570_0) == 804, "");

struct s_140585570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140585570_33 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[572];
    uint32_t f0x2d8_32;
    uint32_t f0x2dc_32;
    uint8_t _pad_0x2e0[40];
    union { uint32_t f0x308_32; float f0x308_f32; };
    uint8_t _pad_0x30c[12];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140585570_32) == 800, "");

struct s_140585570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140585570_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140585570_33) == 136, "");

struct s_140585570_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140585570_37 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[615];
    uint64_t f0x300_64;
    union { uint32_t f0x308_32; float f0x308_f32; };
    uint64_t f0x30c_64;
    union { uint32_t f0x314_32; float f0x314_f32; };
    uint32_t f0x318_32;
    uint32_t f0x31c_32;
    union { uint32_t f0x320_32; float f0x320_f32; };
    uint64_t f0x324_64;
    uint64_t f0x32c_64;
    union { uint32_t f0x334_32; float f0x334_f32; };
    uint64_t f0x338_64;
    union { uint32_t f0x340_32; float f0x340_f32; };
    uint32_t f0x344_32;
    uint32_t f0x348_32;
    union { uint32_t f0x34c_32; float f0x34c_f32; };
    uint64_t f0x350_64;
    uint64_t f0x358_64;
    union { uint32_t f0x360_32; float f0x360_f32; };
    uint32_t f0x364_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140585570_34) == 872, "");

struct s_140585570_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140585570_35) == 12, "");

struct s_140585570_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140585570_36) == 12, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140585570_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140585570_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140585570_37) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x140585570 sub_140585570 (1840 bytes)
// likely: that there is no result (heuristic)
void sub_140585570(struct s_140585570_0 *a1)
{
    float v1, v2, v3, v4, v5, v9, v10, v11, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v35, v36, v37, v38, v39, v40, v41;
    uint64_t v6, v8, v13, v17, v18;
    int32_t v7, v48;
    struct s_140585570_32 *v12;
    struct s_140585570_33 *v14;
    struct s_140585570_34 *v15, *v16;
    struct s_140585570_35 *v22;
    struct s_140585570_36 *v34;
    uint32_t v42;
    bool v43;
    void *v44;
    struct class_141c4b790 *v45, *v47;
    struct s_140585570_37 *v46;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint8_t local_e8[12];
    uint8_t local_dc[20];

    sub_14047d910(a1, local_148);
    *(uint128_u *)local_148 = sub_140375a70(0, *(uint128_u *)local_138, *(uint128_u *)local_128, *(uint128_u *)local_118);
    *(uint128_u *)local_138 = __clobbered_xmm1;
    *(uint128_u *)local_128 = __clobbered_xmm2;
    *(uint128_u *)local_118 = __clobbered_xmm3;
    if ((int32_t)a1->f0x270_32 < 1) {
        return;
    }
    local_108 = 0;
    v1 = *(float_u *)&local_128[8];
    v2 = *(float_u *)&local_128[4];
    v3 = *(float_u *)local_128;
    v4 = *(float_u *)&local_138[8];
    v5 = *(float_u *)&local_138[4];
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = *(float_u *)&local_118[4];
    v10 = *(float_u *)&local_148[8];
    v11 = *(float_u *)&local_118[8];
    do {
        v12 = *(ptr_u *)(v6 + a1->f0x268_64 + 8);
        if (v12 != NULL) {
            v13 = sub_1405825c0();
            if (v13 != 0) {
                v14 = (struct s_140585570_33 *)v12->f0x50_64;
                if (v14 == NULL) {
                    v12 = NULL;
                } else {
                    while ((uint64_t)v14 != v13) {
                        v14 = (struct s_140585570_33 *)v14->f0x80_64;
                        if (v14 == NULL) {
                            v12 = NULL;
                            break;
                        }
                    }
                }
            }
        }
        if (v7 >= (int32_t)a1->f0x2e8_32) {
            v15 = NULL;
        } else {
            v15 = *(ptr_u *)(a1->f0x2e0_64 + v8);
        }
        if (v12 == NULL || v15 == NULL) goto continue_b34;
        *(uint128_u *)local_f8 = 0;
        if ((v15->f0x98_8 & 1) == 0) {
            if ((uint32_t)VCALL(v15, 86)(v15) /* likely */ != 0) {
                local_100 = 0;
                v16 = NULL;
                v17 = *(uint64_u *)local_f8;
                v18 = *(uint64_u *)&local_f8[8];
                goto L_b19;
            }
        }
        if (v15->f0x88_64 == 0) {
            local_100 = 0;
            v16 = NULL;
            v17 = *(uint64_u *)local_f8;
            v18 = *(uint64_u *)&local_f8[8];
        } else {
            local_100 = (uint64_t)v15;
            if ((v15->f0x98_8 & 1) != 0) {
                VCALL(v15, 82)(v15, 1) /* likely */;
            }
            v18 = v15->f0x90_64;
            *(uint64_u *)&local_f8[8] = v18;
            v15->f0x90_64 = 0;
            v17 = v15->f0x88_64;
            *(uint64_u *)local_f8 = v17;
            v15->f0x88_64 = 0;
            v16 = v15;
        }
    L_b19:
        v19 = a1->f0x98_f32;
        v20 = a1->f0x94_f32;
        v21 = a1->f0x90_f32;
        v15->f0x300_64 = ((uint64_t)as_u32(*(float_u *)&local_148[4] * v21 + v5 * v20 + v2 * v19 + v9) << 32) | as_u32(*(float_u *)local_148 * v21 + *(float_u *)local_138 * v20 + v3 * v19 + *(float_u *)local_118);
        v15->f0x308_f32 = v10 * v21 + v4 * v20 + v1 * v19 + v11;
        v22 = (struct s_140585570_35 *)sub_140576e50(a1, local_e8);
        v23 = v22->f0x8_f32;
        v24 = v22->f0x4_f32;
        v25 = v22->f0x0_f32;
        v26 = *(float_u *)local_118 * 0.0f;
        v27 = v9 * 0.0f;
        v28 = v11 * 0.0f;
        v29 = *(float_u *)&local_148[8] * v25 + v4 * v24 + v1 * v23 + v28;
        v15->f0x30c_64 = ((uint64_t)as_u32(*(float_u *)&local_148[4] * v25 + v5 * v24 + v2 * v23 + v27) << 32) | as_u32(*(float_u *)local_148 * v25 + *(float_u *)local_138 * v24 + v3 * v23 + v26);
        v15->f0x314_f32 = v29;
        v15->f0x320_f32 = a1->f0x308_f32 * 0.017453292f;
        v15->f0x324_64 = a1->f0x318_64;
        v15->f0x318_32 = a1->f0x2d8_32;
        v15->f0x31c_32 = a1->f0x2dc_32;
        v30 = v12->f0x98_f32;
        v31 = v12->f0x94_f32;
        v32 = v12->f0x90_f32;
        v33 = *(float_u *)&local_148[8] * v32 + v4 * v31 + v1 * v30 + *(float_u *)&local_118[8];
        v15->f0x32c_64 = ((uint64_t)as_u32(*(float_u *)&local_148[4] * v32 + v5 * v31 + v2 * v30 + *(float_u *)&local_118[4]) << 32) | as_u32(*(float_u *)local_148 * v32 + *(float_u *)local_138 * v31 + v3 * v30 + *(float_u *)local_118);
        v15->f0x334_f32 = v33;
        v34 = (struct s_140585570_36 *)sub_140576e50(v12, local_dc);
        v35 = v34->f0x8_f32;
        v36 = v34->f0x4_f32;
        v37 = v34->f0x0_f32;
        v38 = *(float_u *)&local_148[8] * v37 + v4 * v36 + v1 * v35 + v28;
        v15->f0x338_64 = ((uint64_t)as_u32(*(float_u *)&local_148[4] * v37 + v5 * v36 + v2 * v35 + v27) << 32) | as_u32(*(float_u *)local_148 * v37 + *(float_u *)local_138 * v36 + v3 * v35 + v26);
        v15->f0x340_f32 = v38;
        v15->f0x34c_f32 = v12->f0x308_f32 * 0.017453292f;
        v15->f0x344_32 = v12->f0x2d8_32;
        v15->f0x348_32 = v12->f0x2dc_32;
        v15->f0x350_64 = v12->f0x318_64;
        v39 = a1->f0x314_f32;
        v40 = a1->f0x310_f32;
        v41 = a1->f0x30c_f32;
        v10 = *(float_u *)&local_148[8];
        v15->f0x358_64 = ((uint64_t)as_u32(*(float_u *)&local_148[4] * v41 + v5 * v40 + v2 * v39 + v27) << 32) | as_u32(*(float_u *)local_148 * v41 + *(float_u *)local_138 * v40 + v3 * v39 + v26);
        v15->f0x360_f32 = v10 * v41 + v4 * v40 + v1 * v39 + v28;
        v42 = v15->f0x364_32;
        v15->f0x364_32 = ((v42 ^ a1->f0x320_32) & 1) ^ v42;
        sub_1405d54c0(v15);
        if (v16 != NULL) {
            v43 = (uint32_t)VCALL(v16, 86)(v16) /* likely */ == 0;
            if (v43 || (v16->f0x98_8 & 1) == 0) {
                v16->f0x88_64 = v17;
                v16->f0x90_64 = v18;
                if (!v43) {
                    VCALL(v16, 80)(v16) /* likely */;
                }
            } else {
                VCALL(v16, 82)(v16, 1) /* likely */;
                v16->f0x88_64 = v17;
                v16->f0x90_64 = v18;
                VCALL(v16, 80)(v16) /* likely */;
            }
            v44 = *(ptr_u *)&g_1424f66d0;
            if (v44 == NULL) {
                *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                sub_14053e2c0();
                v44 = *(ptr_u *)&g_1424f66d0;
                if (v44 == NULL) {
                    v45 = *(ptr_u *)&g_1424fb470;
                    v45->vt->vf21_DumpTempAllocsToFile(v45, v16) /* likely */;
                    v9 = *(float_u *)&local_118[4];
                    v11 = *(float_u *)&local_118[8];
                    goto continue_b34;
                }
            }
            v46 = (struct s_140585570_37 *)v16->f0x50_64;
            if (v46 == NULL) {
                v9 = *(float_u *)&local_118[4];
                v11 = *(float_u *)&local_118[8];
                goto continue_b34;
            }
            do {
                if (v46 == v44) {
                    v47 = *(ptr_u *)&g_1424fb470;
                    v47->vt->vf21_DumpTempAllocsToFile(v47, v16) /* likely */;
                    goto L_b33;
                }
                v46 = (struct s_140585570_37 *)v46->f0x80_64;
            } while (v46 != NULL);
            v9 = *(float_u *)&local_118[4];
            v11 = *(float_u *)&local_118[8];
            goto continue_b34;
        }
    L_b33:
        v9 = *(float_u *)&local_118[4];
        v11 = *(float_u *)&local_118[8];
    continue_b34:
        v48 = v7 + 1;
        v6 = local_108 + 16;
        local_108 = v6;
        v7 = v48;
        v8 = v8 + 8;
    } while (v7 < (int32_t)a1->f0x270_32);
    return;
}
