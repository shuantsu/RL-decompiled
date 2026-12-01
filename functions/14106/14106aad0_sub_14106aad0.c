/* sub_14106aad0 @ 0x14106aad0
 * 1666 bytes, 56 blocks, 397 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106aae7 CoInitializeEx (import)
 *   0x14106ab5c WaitForSingleObject (import)
 *   0x14106ab7a EnterCriticalSection (import)
 *   0x14106ab92 (indirect)
 *   0x14106aba8 LeaveCriticalSection (import)
 *   0x14106ac2d (indirect)
 *   0x14106ad77 memset (import)
 *   0x14106ad85 memset (import)
 *   0x14106ad93 memset (import)
 *   0x14106ada1 memset (import)
 *   0x14106adaf memset (import)
 *   0x14106adbd memset (import)
 *   0x14106adcb memset (import)
 *   0x14106add9 memset (import)
 *   0x14106ade7 memset (import)
 *   0x14106adf5 memset (import)
 *   0x14106ae03 memset (import)
 *   0x14106ae11 memset (import)
 *   0x14106ae4f (indirect)
 *   0x14106ae7b (indirect)
 *   0x14106ae8e (indirect)
 *   0x14106ae9f memset (import)
 *   0x14106aeb3 (indirect)
 *   0x14106aee1 (indirect)
 *   0x14106af1e memcpy (import)
 *   0x14106af58 memcpy (import)
 *   0x14106af89 memset (import)
 *   0x14106afe0 (indirect)
 *   0x14106b040 void AK::MemoryMgr::Free(int, void*)
 *   0x14106b067 sub_141068730
 *   0x14106b096 void AK::MemoryMgr::Free(int, void*)
 *   0x14106b0b2 (indirect)
 *   0x14106b0e1 LeaveCriticalSection (import)
 *   0x14106b0ee (indirect)
 * tail calls:
 *   CoUninitialize (import)
 * structure: 27 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14106aad0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106aad0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14106aad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[280];
    uint64_t f0x128_64; /* pointer */
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[4];
    uint32_t f0x144_32;
    uint8_t _pad_0x148[192];
    uint64_t f0x208_64; /* struct s_14106aad0_32 * */
    uint32_t f0x210_32;
    uint8_t _pad_0x214[44];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[4];
    uint32_t f0x248_32;
    uint8_t _pad_0x24c[12];
    uint64_t f0x258_64;
    union { uint32_t f0x260_32; float f0x260_f32; };
    uint8_t f0x264_8;
    uint8_t f0x265_8;
    uint8_t f0x266_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106aad0_0) == 615, "");

struct s_14106aad0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint32_t f0x2c_32;
            uint64_t f0x30_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106aad0_32) == 56, "");

// 0x14106aad0 sub_14106aad0 (1666 bytes)
// likely: that there is no result (heuristic)
void sub_14106aad0(struct s_14106aad0_0 *a1)
{
    void *r12; // = r12 at entry
    void *v1, *v2, *v6, *v10, *v13, *v18, *v19, *v20, *v31, *v32, *v33, *v38, *v40, *v41, *v42;
    uint32_t v3, v4, v5, v14, v15, v22, v23, v24, v25, v26, v27, v29, v30;
    uint64_t v7, v9, v11, v12, v16, v28, v35, v36, v37, v39;
    uint8_t v8;
    struct s_14106aad0_32 *v17, *v34;
    float v21;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    CoInitializeEx(0, 0) /* likely */;
    if (a1->f0x264_8 == 0) {
        CoUninitialize() /* likely */; return;
    }
    do {
        if ((uint32_t)WaitForSingleObject(a1->f0x258_64, 50) /* likely */ == 0) {
            v1 = (void *)a1 + 536;
            EnterCriticalSection(v1) /* likely */;
            v2 = (void *)a1->f0x128_64;
            if ((uint32_t)VCALL(v2, 8)(v2, &shadow_2, &shadow_1) /* likely */ == 0) {
                if (shadow_2 < a1->f0x248_32) {
                    a1->f0x265_8 = 1;
                }
                v3 = shadow_1;
                v4 = a1->f0x144_32 / 12;
                v5 = v4 < v3 ? v4 : v3;
                shadow_3 = v3 - v5;
                if (v4 < v3) {
                    a1->f0x266_8 = 1;
                }
                shadow_0 = 0;
                v6 = (void *)a1 + 336;
                v7 = (uint64_t)&local_c8;
                v8 = 1;
                v9 = 12;
                do {
                    v10 = *(ptr_u *)v6;
                    if ((uint32_t)VCALL(v10, 3)(v10, v7, &shadow_0) /* likely */ != 0 || *(uint64_u *)v7 == 0) {
                        v8 = 0;
                    }
                    v6 = v6 + 16;
                    v7 = v7 + 8;
                    v9 = v9 - 1;
                } while (v9 != 0);
                if (v8 != 0) {
                    if ((int32_t)v5 >= 1) {
                        v11 = v5;
                        do {
                            v12 = a1->f0x130_64 + ((uint64_t)a1->f0x13c_32 << 2);
                            *(uint32_u *)local_c8 = *(uint32_u *)v12;
                            local_c8 = local_c8 + 4;
                            *(uint32_u *)local_c0 = *(uint32_u *)(v12 + 4);
                            local_c0 = local_c0 + 4;
                            *(uint32_u *)local_b8 = *(uint32_u *)(v12 + 8);
                            local_b8 = local_b8 + 4;
                            *(uint32_u *)local_b0 = *(uint32_u *)(v12 + 12);
                            local_b0 = local_b0 + 4;
                            *(uint32_u *)local_a8 = *(uint32_u *)(v12 + 16);
                            local_a8 = local_a8 + 4;
                            *(uint32_u *)local_a0 = *(uint32_u *)(v12 + 20);
                            local_a0 = local_a0 + 4;
                            *(uint32_u *)local_98 = *(uint32_u *)(v12 + 24);
                            local_98 = local_98 + 4;
                            *(uint32_u *)local_90 = *(uint32_u *)(v12 + 28);
                            local_90 = local_90 + 4;
                            *(uint32_u *)local_88 = *(uint32_u *)(v12 + 32);
                            local_88 = local_88 + 4;
                            *(uint32_u *)local_80 = *(uint32_u *)(v12 + 36);
                            local_80 = local_80 + 4;
                            *(uint32_u *)local_78 = *(uint32_u *)(v12 + 40);
                            v13 = (void *)local_70;
                            local_78 = local_78 + 4;
                            *(uint32_u *)v13 = *(uint32_u *)(v12 + 44);
                            v14 = a1->f0x13c_32;
                            local_70 = local_70 + 4;
                            a1->f0x13c_32 = (v14 + 12) % a1->f0x138_32;
                            a1->f0x144_32 = a1->f0x144_32 - 12;
                            v11 = v11 - 1;
                        } while (v11 != 0);
                    }
                    v15 = shadow_3;
                    if (v15 != 0) {
                        v16 = v15 << 2;
                        memset(local_c8, 0, v16) /* likely */;
                        memset(local_c0, 0, v16) /* likely */;
                        memset(local_b8, 0, v16) /* likely */;
                        memset(local_b0, 0, v16) /* likely */;
                        memset(local_a8, 0, v16) /* likely */;
                        memset(local_a0, 0, v16) /* likely */;
                        memset(local_98, 0, v16) /* likely */;
                        memset(local_90, 0, v16) /* likely */;
                        memset(local_88, 0, v16) /* likely */;
                        memset(local_80, 0, v16) /* likely */;
                        memset(local_78, 0, v16) /* likely */;
                        memset(local_70, 0, v16) /* likely */;
                    }
                }
                v17 = (struct s_14106aad0_32 *)a1->f0x208_64;
                if ((uint64_t)v17 != (uint64_t)a1->f0x210_32 * 56 + (uint64_t)v17) {
                    do {
                        v18 = (void *)v17->f0x30_64;
                        if ((uint32_t)VCALL(v18, 3)(v18, &local_d8, &shadow_0) /* likely */ != 0 || local_d8 == 0) goto continue_b33;
                        if (v17->f0x0_64 != -1 || v17->f0x2c_32 != 17) {
                            v19 = (void *)v17->f0x30_64;
                            VCALL(v19, 8)(v19, 1.0f) /* likely */;
                            v20 = (void *)v17->f0x30_64;
                            v21 = 1.0f / a1->f0x260_f32;
                            VCALL(v20, 7)(v20, insert128(0x3f800000, as_u32(v21 * v17->f0x20_f32), 0, 32), insert128(0x3f800000, as_u32(v21 * v17->f0x24_f32), 0, 32), insert128(0x3f800000, as_u32(v21 * v17->f0x28_f32), 0, 32) ^ 0x80000000) /* likely */;
                            v22 = v17->f0x1c_32;
                            v23 = shadow_1;
                            v24 = v17->f0x14_32;
                            v25 = v23 < v22 ? v23 : v22;
                            v26 = v17->f0x10_32 - v24;
                            shadow_3 = v23 - v25;
                            v27 = v25 < v26 ? v25 : v26;
                            v28 = (uint64_t)v27 << 2;
                            memcpy(local_d8, v17->f0x8_64 + ((uint64_t)v24 << 2), v28) /* likely */;
                            v17->f0x14_32 = (v17->f0x14_32 + v27) % v17->f0x10_32;
                            v17->f0x1c_32 = v17->f0x1c_32 - v27;
                            v29 = v25 - v27;
                            memcpy(local_d8 + v28, v17->f0x8_64 + ((uint64_t)v17->f0x14_32 << 2), (uint64_t)v29 << 2) /* likely */;
                            v17->f0x14_32 = (v17->f0x14_32 + v29) % v17->f0x10_32;
                            v17->f0x1c_32 = v17->f0x1c_32 + (v27 - v25);
                            v30 = shadow_3;
                            if (v30 != 0) {
                                memset(local_d8 + ((uint64_t)v25 << 2), 0, v30 << 2) /* likely */;
                            }
                            if (v17->f0x2c_32 == 17 && v17->f0x1c_32 == 0) {
                                v17->f0x0_64 = 0xffffffffffffffff;
                                v17->f0x2c_32 = 17;
                                a1->f0x240_32 = a1->f0x240_32 - 1;
                            }
                        } else {
                            v31 = (void *)v17->f0x30_64;
                            VCALL(v31, 8)(v31, 0.0) /* likely */;
                            v32 = (void *)v17->f0x30_64;
                            VCALL(v32, 7)(v32, 0.0, 0.0, 0.0) /* likely */;
                            memset(local_d8, 0, v5 << 2) /* likely */;
                        }
                    continue_b33:
                        v17 = (void *)v17 + 56;
                    } while ((uint64_t)v17 != (uint64_t)a1->f0x210_32 * 56 + a1->f0x208_64);
                }
                v33 = (void *)a1->f0x128_64;
                if ((uint32_t)VCALL(v33, 9)(v33) /* likely */ != 0) {
                    a1->f0x265_8 = 1;
                }
                v34 = (struct s_14106aad0_32 *)a1->f0x208_64;
                if ((uint64_t)v34 != (uint64_t)a1->f0x210_32 * 56 + (uint64_t)v34) {
                    do {
                        if (v34->f0x30_64 == 0) {
                            if (v34->f0x1c_32 == 0) {
                                v35 = v34->f0x8_64;
                                v34->f0x10_64 = 0;
                                v34->f0x18_32 = 0;
                                v34->f0x1c_32 = 0;
                                if (v35 != 0) {
                                    AK__MemoryMgr__Free(0) /* likely */;
                                    v34->f0x8_64 = 0;
                                }
                                v36 = a1->f0x208_64 - 56 + (uint64_t)a1->f0x210_32 * 56;
                                if ((uint64_t)v34 < v36) {
                                    sub_141068730(v34, v36);
                                }
                                v37 = (uint64_t)a1->f0x210_32 * 56 + a1->f0x208_64;
                                v38 = (void *)(v37 - 48);
                                v39 = *(uint64_u *)v38;
                                *(uint64_u *)(v37 - 40) = 0;
                                *(uint32_u *)(v37 - 32) = 0;
                                *(uint32_u *)(v37 - 28) = 0;
                                if (v39 != 0) {
                                    AK__MemoryMgr__Free(0) /* likely */;
                                    *(uint64_u *)v38 = 0;
                                }
                                v40 = (void *)(v37 - 8);
                                v41 = *(ptr_u *)v40;
                                if (v41 != NULL) {
                                    *(uint64_u *)v40 = 0;
                                    VCALL(v41, 2)(v41) /* likely */;
                                }
                                a1->f0x210_32 = a1->f0x210_32 - 1;
                                continue;
                            }
                        }
                        v34 = (void *)v34 + 56;
                    } while ((uint64_t)v34 != (uint64_t)a1->f0x210_32 * 56 + a1->f0x208_64);
                }
                LeaveCriticalSection(v1) /* likely */;
                v42 = (void *)a1->f0x8_64;
                VCALL(v42, 15)(v42) /* likely */;
                r12 = (void *)a1 + 528;
            } else {
                a1->f0x265_8 = 1;
                LeaveCriticalSection(v1) /* likely */;
            }
        } else {
            a1->f0x265_8 = 1;
        }
    } while (a1->f0x264_8 != 0);
    CoUninitialize() /* likely */; return;
}
