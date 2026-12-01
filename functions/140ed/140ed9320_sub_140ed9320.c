/* sub_140ed9320 @ 0x140ed9320
 * 862 bytes, 28 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ed9385 sub_1408de020
 *   0x140ed939e sub_1408de020
 *   0x140ed93c6 sub_140901380
 *   0x140ed93de sub_140901380
 *   0x140ed94cb sub_140324c10
 *   0x140ed94ec memcpy (import)
 *   0x140ed9518 sub_140324c10
 *   0x140ed9539 memcpy (import)
 *   0x140ed9548 sub_1403c4d50
 *   0x140ed958a sub_140324c10
 *   0x140ed95ab memcpy (import)
 *   0x140ed95d7 sub_140324c10
 *   0x140ed95f8 memcpy (import)
 *   0x140ed9607 sub_1403c4d50
 *   0x140ed962a sub_1403963c0
 *   0x140ed963d sub_140324820
 *   0x140ed9653 sub_140324820
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e93760 u"UCarMeshComponentBase_TA::CalculatePresetSuspensionOffset: A..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: i64@rax sub_140ed9320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_140ed9320_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed9320_1) == 12, "");

struct s_140ed9320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140ed9320_37 * */
    uint8_t _pad_0x98[488];
    uint64_t f0x280_64; /* struct s_140ed9320_33 * */
    uint8_t _pad_0x288[1328];
    uint64_t f0x7b8_64; /* struct s_140ed9320_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed9320_0) == 1984, "");

struct s_140ed9320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* struct s_140ed9320_36 * */
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint8_t _pad_0x134[4];
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[16];
    uint64_t f0x14c_64;
    union { uint32_t f0x154_32; float f0x154_f32; };
    uint8_t _pad_0x158[8];
    union { uint32_t f0x160_32; float f0x160_f32; };
    uint8_t _pad_0x164[16];
    uint64_t f0x174_64;
    union { uint32_t f0x17c_32; float f0x17c_f32; };
    uint8_t _pad_0x180[120];
    union { uint32_t f0x1f8_32; float f0x1f8_f32; };
    uint8_t f0x1fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed9320_32) == 509, "");

struct s_140ed9320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed9320_33) == 60, "");

struct s_140ed9320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed9320_34) == 60, "");

struct s_140ed9320_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed9320_35) == 60, "");

struct s_140ed9320_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[12];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[12];
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed9320_36) == 136, "");

struct s_140ed9320_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed9320_37) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ed9320 sub_140ed9320 (862 bytes)
// likely: the result (heuristic)
struct s_140ed9320_1 *sub_140ed9320(struct s_140ed9320_0 *a1, struct s_140ed9320_1 *a2)
{
    struct s_140ed9320_32 *v1, *v6;
    uint64_t v2, v3, v18, v20, v22, v25, v27, v29, v30;
    float v4, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_140ed9320_35 *v5;
    struct s_140ed9320_36 *v7;
    struct s_140ed9320_33 *v16;
    uint32_t v17, v24;
    int32_t v19, v21, v26, v28;
    struct s_140ed9320_37 *v23;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[64];

    a2->f0x0_64 = *(uint64_u *)&g_1423e7980;
    a2->f0x8_32 = *(uint32_u *)&g_1423e7988;
    v1 = (struct s_140ed9320_32 *)a1->f0x7b8_64;
    if (v1 == NULL) {
        return a2;
    }
    if (v1->f0x128_64 == 0) {
        return a2;
    }
    v2 = sub_1408de020(a1, v1->f0x14c_64);
    v3 = sub_1408de020(a1, *(uint64_u *)(a1->f0x7b8_64 + 372));
    if ((uint32_t)v2 != -1) {
        if ((uint32_t)v3 != -1) {
            v4 = *(float_u *)(sub_140901380(a1->f0x280_64, local_68, (uint32_t)v2) + 56);
            v5 = (struct s_140ed9320_35 *)sub_140901380(a1->f0x280_64, local_68, (uint32_t)v3);
            v6 = (struct s_140ed9320_32 *)a1->f0x7b8_64;
            v7 = (struct s_140ed9320_36 *)v6->f0x128_64;
            v8 = v7->f0x70_f32 - v4;
            v9 = v7->f0x84_f32 - v5->f0x38_f32;
            if ((v6->f0x1fc_8 & 1) == 0) {
                v10 = v6->f0x138_f32 - v7->f0x60_f32;
                v11 = v6->f0x160_f32 - v7->f0x74_f32;
                v12 = f32_max_x86(v10 + v10 + v8, v11 + v11 + v9);
                a2->f0x8_f32 = v12;
                a2->f0x8_f32 = v12 + v6->f0x1f8_f32 + v6->f0x130_f32;
                return a2;
            }
            v13 = v6->f0x154_f32 - v7->f0x60_f32;
            v14 = v6->f0x17c_f32 - v7->f0x74_f32;
            v15 = f32_max_x86(v13 + v13 + v8, v14 + v14 + v9);
            a2->f0x8_f32 = v15;
            a2->f0x8_f32 = v15 + v6->f0x130_f32;
            return a2;
        }
    }
    v16 = (struct s_140ed9320_33 *)a1->f0x280_64;
    if (v16 != NULL) {
        if (v16->f0x38_32 != -1) {
            sub_1403c4d50((void *)v16 + 72, &local_78);
            v17 = *(uint32_u *)local_70;
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 16;
            *(uint32_u *)&local_70[4] = 16;
            v18 = sub_140324c10(0, 32, 8) /* likely */;
            local_78 = v18;
            v19 = *(uint32_u *)local_70;
            if (v19 == 0) {
                v17 = v19;
            } else {
                memcpy(v18, u"<uninitialized>", (int64_t)v19 << 1) /* likely */;
                v17 = *(uint32_u *)local_70;
            }
        }
    } else {
        local_78 = 0;
        *(uint32_u *)local_70 = 5;
        *(uint32_u *)&local_70[4] = 5;
        v20 = sub_140324c10(v16, 10, 8) /* likely */;
        local_78 = v20;
        v21 = *(uint32_u *)local_70;
        if (v21 == 0) {
            v17 = v21;
        } else {
            memcpy(v20, u"None", (int64_t)v21 << 1) /* likely */;
            v17 = *(uint32_u *)local_70;
        }
    }
    v22 = v17 != 0 ? local_78 : (uint64_t)&g_141a682c0;
    v23 = (struct s_140ed9320_37 *)a1->f0x90_64;
    if (v23 != NULL) {
        if (v23->f0x38_32 != -1) {
            sub_1403c4d50((void *)v23 + 72, &local_88);
            v24 = *(uint32_u *)local_80;
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 16;
            *(uint32_u *)&local_80[4] = 16;
            v25 = sub_140324c10(0, 32, 8) /* likely */;
            local_88 = v25;
            v26 = *(uint32_u *)local_80;
            if (v26 == 0) {
                v24 = v26;
            } else {
                memcpy(v25, u"<uninitialized>", (int64_t)v26 << 1) /* likely */;
                v24 = *(uint32_u *)local_80;
            }
        }
    } else {
        local_88 = 0;
        *(uint32_u *)local_80 = 5;
        *(uint32_u *)&local_80[4] = 5;
        v27 = sub_140324c10(v23, 10, 8) /* likely */;
        local_88 = v27;
        v28 = *(uint32_u *)local_80;
        if (v28 == 0) {
            v24 = v28;
        } else {
            memcpy(v27, u"None", (int64_t)v28 << 1) /* likely */;
            v24 = *(uint32_u *)local_80;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UCarMeshComponentBase_TA::CalculatePresetSuspensionOffset: Axle Bones not found in Vehicle (%s) SkeletalMesh (%s)", v24 != 0 ? local_88 : (uint64_t)&g_141a682c0, v22) /* likely */;
    *(uint64_u *)local_80 = 0;
    v29 = local_88;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
        local_88 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v30 = local_78;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    return a2;
}
