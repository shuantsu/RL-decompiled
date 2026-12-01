/* sub_140facca0 @ 0x140facca0
 * 1539 bytes, 63 blocks, 361 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140faccd4 class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140facd02 class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140facd30 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140face6a (indirect)
 *   0x140face7a (indirect)
 *   0x140face84 void AK::MemoryMgr::Free(int, void*)
 *   0x140faceb4 void AK::MemoryMgr::Free(int, void*)
 *   0x140facf03 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x140facf5b memcpy (import)
 *   0x140facf6b memcpy (import)
 * structure: 26 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * globals:
 *   0x141f173f8 g_141f173f8 stored
 *   0x141f17408 g_141f17408 stored
 *   0x142517c00 g_pRegistryMgr read 8
 *   0x142517f90 g_142517f90 read|write 4
 *   0x142517f98 g_142517f98 read|write 8
 *   0x142517fa0 g_142517fa0 read|write 8
 * interface:
 *   signature: i32@rax sub_140facca0(i64 a0@rcx, i8 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140facca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct class_3372 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140facca0_32) == 40, "");

struct class_141f17408; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_8, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, … (26 in all) */

struct s_140facca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct class_3372 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140facca0_33) == 96, "");

struct s_140facca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3372 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140facca0_34) == 24, "");

// 0x140facca0 sub_140facca0 (1539 bytes)
// likely: the result (heuristic)
int32_t sub_140facca0(uint64_t a1, uint8_t a2, uint32_t a3, uint64_t a4)
{
    struct s_140facca0_32 *v1;
    struct class_141f17408 *v2;
    struct s_140facca0_33 *v3;
    uint128_t v4, v5, v6;
    void *v7, *v12, *v17, *v19, *v24, *v33, *v38;
    uint64_t v8, v9, v10, v11, v14, v18, v39;
    uint32_t v13, v15, v16, v22, v27, v31, v36, v42;
    float v20, v21, v23, v25, v26, v28, v29, v30, v32, v34, v35, v37, v40, v41, v43;
    uint8_t local_c0[48];

    v1 = (struct s_140facca0_32 *)CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, a1);
    if (v1 != NULL) {
        v2 = (struct class_141f17408 *)v1->f0x20_64;
        if (v2 != NULL) goto L_b12;
    }
    v3 = (struct s_140facca0_33 *)CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, a1);
    if (v3 == NULL) {
        return 31;
    }
    v2 = (struct class_141f17408 *)v3->f0x20_64;
    if (v2 == NULL) {
        v2 = (struct class_141f17408 *)AK__MemoryMgr__Malloc(4, 160) /* likely */;
        if (v2 == NULL) {
            return 52;
        }
        v2->f0x8_64 = 0;
        v2->vt = (void *)&g_141f173f8;
        v2->f0x18_64 = *(uint64_u *)&g_142517f98;
        v2->f0x10_64 = 0;
        if (*(uint64_u *)&g_142517fa0 != 0) {
            *(ptr_u *)(*(uint64_u *)&g_142517f98 + 16) = v2;
        } else {
            *(ptr_u *)&g_142517fa0 = v2;
        }
        *(uint32_u *)&g_142517f90 = *(uint32_u *)&g_142517f90 + 1;
        *(ptr_u *)&g_142517f98 = v2;
        v2->vt = (void *)&g_141f17408;
        v2->f0x38_8 = 0;
        v2->f0x38_32 = v2->f0x38_32 & 0xff;
        v2->f0x90_32 = 0x3f800000;
        v2->f0x94_8 = 1;
        v2->f0x20_64 = 0;
        v2->f0x28_64 = 0;
        v2->f0x30_64 = 0;
        v2->f0x98_64 = 0;
        *(uint32_u *)&local_c0[20] = 0;
        *(uint128_u *)&local_c0[24] = 0;
        *(uint64_u *)local_c0 = 0;
        *(uint64_u *)&local_c0[12] = 0x3f80000000000000;
        v4 = *(uint128_u *)&local_c0[16];
        *(uint32_u *)&local_c0[8] = 0x3f800000;
        v5 = *(uint128_u *)local_c0;
        v6 = *(uint128_u *)&local_c0[32];
        *(uint128_u *)&v2->f0x60_32 = v5;
        *(uint128_u *)&v2->f0x70_32 = v4;
        *(uint128_u *)((void *)v2 + 128) = v_shuffle64x2(v6, 0, 0, 2);
        v2->f0x48_32 = v2->f0x6c_32;
        v2->f0x4c_32 = v2->f0x70_32;
        v2->f0x50_32 = v2->f0x74_32;
        v2->f0x54_32 = v2->f0x60_32;
        v2->f0x58_32 = v2->f0x64_32;
        v2->f0x5c_32 = v2->f0x68_32;
        v2->f0x3c_32 = v4;
        v2->f0x44_32 = 0;
        v2->f0x40_32 = v_shuffle32x4(v5, v5, 3, 3, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v3->f0x20_64 = (uint64_t)v2;
        v7 = (void *)(uint64_t)v2->vt;
        v2->f0x8_64 = (uint64_t)v3;
        if ((uint32_t)((struct class_141f17408_vtbl *)v7)->vf1(v2, v3->f0x58_64) /* likely */ != 1) {
            v2->vt->vf0_deleting_dtor(v2, 0) /* likely */;
            AK__MemoryMgr__Free(4) /* likely */;
            v3->f0x20_64 = 0;
            return 52;
        }
    }
L_b12:
    v8 = v2->f0x20_64;
    v2->f0x94_8 = a2;
    if (v8 != 0) {
        AK__MemoryMgr__Free(4) /* likely */;
        v2->f0x20_64 = 0;
        v2->f0x28_64 = 0;
        v2->f0x30_64 = 0;
    }
    if (a4 == 0) {
        return 1;
    }
    v9 = (uint8_t)a3;
    if ((uint8_t)a3 == 0) {
        return 78;
    }
    v10 = AK__MemoryMgr__Malign(4) /* likely */;
    v2->f0x20_64 = v10;
    if (v10 == 0) {
        return 2;
    }
    v2->f0x38_32 = a3;
    v11 = v9 << 2;
    v2->f0x30_64 = ((uint32_t)(v9 + 7) >> 3 << 5) + v10;
    v2->f0x28_64 = v10;
    memcpy(v10, a4, v11) /* likely */;
    memcpy(v2->f0x30_64, v2->f0x28_64, v11) /* likely */;
    v12 = (void *)v2->f0x30_64;
    if ((uint8_t)a3 < 4) {
        if ((uint8_t)a3 == 0) {
            return 1;
        }
        v13 = 0;
        v14 = 0;
    } else {
        v15 = ((uint32_t)(v9 - 4) >> 2) + 1;
        v16 = v15 << 2;
        v17 = v12 + 8;
        v18 = v15;
        do {
            v19 = v17 - 8;
            v20 = *(float_u *)v19 * 0.05f;
            if (!(v20 >= -37.0f) || v20 > 37.0f) {
                v21 = 0.0f;
            } else if (f32_lessgreater(v20, 0.0f)) {
                v22 = f32_to_i64_trunc(v20 * 27866352.0f + 1065353200.0f);
                v23 = as_f32((v22 & 0x7fffff) + 0x3f800000);
                v21 = ((v23 * 0.32518977f + 0.020805772f) * v23 + 0.65304345f) * as_f32(v22 & 0xff800000);
            } else {
                v21 = 1.0f;
            }
            v24 = v17 - 4;
            v25 = *(float_u *)v24 * 0.05f;
            *(float_u *)v19 = v21;
            if (!(v25 >= -37.0f) || v25 > 37.0f) {
                v26 = 0.0f;
            } else if (f32_lessgreater(v25, 0.0f)) {
                v27 = f32_to_i64_trunc(v25 * 27866352.0f + 1065353200.0f);
                v28 = as_f32((v27 & 0x7fffff) + 0x3f800000);
                v26 = ((v28 * 0.32518977f + 0.020805772f) * v28 + 0.65304345f) * as_f32(v27 & 0xff800000);
            } else {
                v26 = 1.0f;
            }
            v29 = *(float_u *)v17 * 0.05f;
            *(float_u *)v24 = v26;
            if (!(v29 >= -37.0f) || v29 > 37.0f) {
                v30 = 0.0f;
            } else if (f32_lessgreater(v29, 0.0f)) {
                v31 = f32_to_i64_trunc(v29 * 27866352.0f + 1065353200.0f);
                v32 = as_f32((v31 & 0x7fffff) + 0x3f800000);
                v30 = ((v32 * 0.32518977f + 0.020805772f) * v32 + 0.65304345f) * as_f32(v31 & 0xff800000);
            } else {
                v30 = 1.0f;
            }
            v33 = v17 + 4;
            v34 = *(float_u *)v33 * 0.05f;
            *(float_u *)v17 = v30;
            if (!(v34 >= -37.0f) || v34 > 37.0f) {
                v35 = 0.0f;
            } else if (f32_lessgreater(v34, 0.0f)) {
                v36 = f32_to_i64_trunc(v34 * 27866352.0f + 1065353200.0f);
                v37 = as_f32((v36 & 0x7fffff) + 0x3f800000);
                v35 = ((v37 * 0.32518977f + 0.020805772f) * v37 + 0.65304345f) * as_f32(v36 & 0xff800000);
            } else {
                v35 = 1.0f;
            }
            *(float_u *)v33 = v35;
            v17 = v17 + 16;
            v18 = v18 - 1;
        } while (v18 != 0);
        if (v16 >= (uint8_t)a3) {
            return 1;
        }
        v13 = v16;
        v14 = (uint64_t)v15 << 2;
    }
    v38 = v12 + (v14 << 2);
    v39 = (uint8_t)a3 - v13;
    for (;;) {
        v40 = *(float_u *)v38 * 0.05f;
        if (!(v40 >= -37.0f) || v40 > 37.0f) {
            v41 = 0.0f;
        } else if (f32_lessgreater(v40, 0.0f)) {
            v42 = f32_to_i64_trunc(v40 * 27866352.0f + 1065353200.0f);
            v43 = as_f32((v42 & 0x7fffff) + 0x3f800000);
            v41 = ((v43 * 0.32518977f + 0.020805772f) * v43 + 0.65304345f) * as_f32(v42 & 0xff800000);
        } else {
            v41 = 1.0f;
        }
        *(float_u *)v38 = v41;
        if (v39 == 1) {
            return 1;
        }
        v38 = v38 + 4;
        v39 = v39 - 1;
    }
}
