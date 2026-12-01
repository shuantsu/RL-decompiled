/* sub_1410034f0 @ 0x1410034f0
 * 968 bytes, 38 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141003647 sub_140fae1d0
 *   0x1410036b6 sub_140faf190
 *   0x141003714 sub_140fa4050
 *   0x1410037e1 sub_140fbdf00
 *   0x141003872 sub_141008a90
 *   0x1410038aa void AK::MemoryMgr::Free(int, void*)
 * structure: 20 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141f1c420 g_141f1c420 read|addr|indexed 4
 *   0x142517b90 g_142517b90 read 4
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: void sub_1410034f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410034f0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint8_t _pad_0x78[40];
            uint64_t f0xa0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410034f0_3) == 168, "");

struct s_1410034f0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410034f0_2) == 12, "");

struct s_1410034f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410034f0_1) == 12, "");

struct s_1410034f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[1];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[6];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410034f0_32) == 64, "");

struct s_1410034f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410034f0_33) == 16, "");

struct s_141008a90_0; /* likely: accessed elsewhere (types.h) */

// 0x1410034f0 sub_1410034f0 (968 bytes)
// likely: that there is no result (heuristic)
void sub_1410034f0(void *a1, struct s_1410034f0_1 *a2, struct s_1410034f0_2 *a3, struct s_1410034f0_3 *a4)
{
    uint64_t v1, v10, v18, v26;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v23;
    uint32_t v11, v14, v16, v24, v25, v28, v29;
    void *v12, *v19;
    struct s_1410034f0_32 *v13, *v15, *v20;
    bool v17;
    float v21, v22;
    uint8_t v27;
    struct s_1410034f0_33 *v30;
    uint8_t local_198[48];
    uint32_t local_168;
    uint8_t local_160[4];
    uint8_t local_150[8];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_0 = (uint64_t)a1;
    a3->f0x4_8 = 2;
    local_138 = 0;
    local_128 = 0;
    *(uint64_u *)local_d8 = 0;
    local_118 = 0;
    local_108 = 0;
    local_f8 = 0;
    local_e8 = 0;
    a3->f0x0_32 = 0;
    v1 = a4->f0xa0_64;
    v2 = *(uint128_u *)((void *)a4 + 16);
    local_138 = *(uint128_u *)a4;
    v3 = *(uint128_u *)((void *)a4 + 32);
    local_128 = v2;
    v4 = *(uint128_u *)((void *)a4 + 48);
    local_118 = v3;
    v5 = *(uint128_u *)((void *)a4 + 64);
    local_108 = v4;
    v6 = *(uint128_u *)((void *)a4 + 80);
    local_f8 = v5;
    v7 = *(uint128_u *)((void *)a4 + 96);
    local_e8 = v6;
    v8 = *(uint128_u *)((void *)a4 + 128);
    *(uint128_u *)local_d8 = v7;
    *(uint128_u *)&local_d8[16] = *(uint128_u *)&a4->f0x70_32;
    v9 = *(uint128_u *)((void *)a4 + 144);
    local_b8 = v8;
    *(uint128_u *)local_a8 = v9;
    *(uint64_u *)local_98 = v1;
    v10 = a4->f0x68_64;
    *(uint128_u *)&local_d8[8] = 0;
    *(uint64_u *)&local_d8[8] = v10;
    *(uint32_u *)&local_d8[16] = a4->f0x70_32;
    v11 = a4->f0x74_32;
    a4->f0x70_64 = 0;
    a4->f0x68_64 = 0;
    v12 = (void *)a2->f0x0_64;
    *(uint32_u *)&local_d8[20] = v11;
    if ((uint64_t)v12 != (uint64_t)v12 + ((uint64_t)a2->f0x8_32 << 3)) {
        do {
            v13 = *(ptr_u *)v12;
            if (v13->f0xd_8 == 4) {
                v14 = v13->f0x8_32;
                if (v14 == 0 || v14 == 5) {
                    if ((uint8_t)sub_140fae1d0(v13->f0x0_32) != 0) goto continue_b32;
                }
            }
            v15 = *(ptr_u *)v12;
            v16 = v15->f0x8_32;
            if ((int32_t)v16 > 55) goto continue_b32;
            v17 = v16 > 30;
            if (v17) goto continue_b32;
            v18 = (uint64_t)1 << ((uint8_t)v16 & 0x3f);
            if ((*(uint64_u *)local_a8 & v18) == 0) goto continue_b32;
            v19 = *(ptr_u *)&g_pGameSyncMgr;
            shadow_2 = 0;
            *(uint32_u *)local_150 = v15->f0x0_32;
            *(uint8_t *)&local_150[4] = v15->f0xd_8;
            sub_140faf190(v19, *(uint64_u *)local_150, a1, &shadow_2, 0);
            v20 = *(ptr_u *)v12;
            v21 = as_f32(shadow_2);
            if (f32_lessgreater(v21, v20->f0x30_f32)) {
                if (f32_lessgreater(v21, v20->f0x34_f32)) {
                    v22 = as_f32(0xffffffff);
                } else {
                    v22 = v20->f0x3c_f32;
                }
            } else {
                v22 = v20->f0x38_f32;
            }
            if (!f32_lessgreater(v22, 3.4028235e38f)) {
                if (v20->f0x18_64 == 0) {
                    v22 = 0.0f;
                } else {
                    v23 = shadow_2;
                    *(uint32_u *)shadow_1 = v20->f0x28_32;
                    local_168 = 0;
                    sub_140fa4050((void *)v20 + 24, v23, shadow_1, &local_168);
                    v22 = as_f32(local_168);
                    v20->f0x28_32 = *(uint32_u *)shadow_1;
                }
                *(float_u *)((void *)v20 + ((uint64_t)v20->f0x14_8 << 2) + 48) = v21;
                *(float_u *)((void *)v20 + ((uint64_t)v20->f0x14_8 << 2) + 56) = v22;
                v20->f0x14_8 = v20->f0x14_8 ^ 1;
            }
            v24 = *(uint32_u *)(*(uint64_u *)v12 + 4);
            a3->f0x0_32 = v24;
            if (!v17) {
                v25 = *(uint32_u *)(g_141f1c420 + ((uint64_t)v16 << 2));
                if (v25 != 26) {
                    if (*(uint32_u *)&g_142517b90 != 1 || (*(uint64_u *)&local_a8[8] & v18) == 0) {
                        v26 = (uint64_t)local_198 + ((uint64_t)v25 << 2) + 96;
                        *(float_u *)v26 = v22 + *(float_u *)v26;
                    } else if (f32_lessgreater(v22, 0.0f)) {
                        v27 = a3->f0x4_8;
                        *(uint32_u *)local_160 = 0;
                        *(uint8_t *)shadow_1 = 0;
                        *(uint8_t *)local_160 = v16;
                        *(uint8_t *)&local_160[1] = v27;
                        if (v27 == 2) {
                            v28 = 0;
                        } else {
                            v28 = a3->f0x8_32;
                            *(uint8_t *)&local_160[2] = a3->f0x5_8;
                        }
                        v29 = *(uint32_u *)local_160;
                        local_144 = v24;
                        local_140 = v28;
                        local_148 = v29;
                        v30 = (struct s_1410034f0_33 *)sub_140fbdf00(&local_d8[8], &local_148, shadow_1);
                        if (v30 != NULL) {
                            if (*(uint8_t *)shadow_1 == 0) {
                                v30->f0xc_32 = 0;
                            }
                            v30->f0xc_f32 = v22 + v30->f0xc_f32;
                        }
                        *(uint8_t *)&local_98[3] = *(uint8_t *)&local_98[3] | 4;
                    }
                }
            }
            a1 = (void *)shadow_0;
        continue_b32:
            v12 = v12 + 8;
        } while ((uint64_t)v12 != a2->f0x0_64 + ((uint64_t)a2->f0x8_32 << 3));
    }
    sub_141008a90(shadow_3, &local_138);
    if (*(uint64_u *)&local_d8[8] != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return;
}
