/* sub_14103c7b0 @ 0x14103c7b0
 * 1220 bytes, 39 blocks, 287 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x14103c7f2 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x14103c81a memset (import)
 *   0x14103c83d void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x14103c866 memset (import)
 *   0x14103c8a9 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x14103c8c0 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x14103c93c sub_14170a520
 *   0x14103ca45 sub_14103f3a0
 *   0x14103ca68 sub_14170a520
 *   0x14103cb36 sub_14103f3a0
 *   0x14103cb8a void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x14103cbb3 memset (import)
 *   0x14103cbd4 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x14103cbea memset (import)
 *   0x14103cc1d void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x14103cc49 memset (import)
 * structure: 23 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x14103c7b0: likely: the text leaves out a computation its likely facts hide: lshr at 0x14103c7ec from add at 0x14103c7e4 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x14103c7f2, 0x14103c83d, 0x14103c8a9, 0x14103c8c0, 0x14103cb8a, 0x14103cc1d
 * interface:
 *   signature: i32@rax sub_14103c7b0(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103c7b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64; /* pointer */
            uint64_t f0x40_64; /* pointer */
            uint8_t f0x48_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103c7b0_0) == 73, "");

// 0x14103c7b0 sub_14103c7b0 (1220 bytes)
// likely: the result (heuristic)
int32_t sub_14103c7b0(struct s_14103c7b0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t r9; // = r9 at entry
    uint128_t xmm1; // = xmm1 at entry
    uint128_t xmm2; // = xmm2 at entry
    uint128_t xmm3; // = xmm3 at entry
    uint64_t v1, v3, v7, v8, v9, v12, v23, v24, v25, v27, v32, v33, v34, v36, v37, v39;
    uint32_t v2, v4, v5, v6, v35, v38, v40;
    float v10, v13, v14, v15, v16, v17, v18, v19, v20, v29, v30, v31;
    uint128_t v11, v22, v26, v28;
    bool v21;

    if ((a3 & 1) != 0) {
        v1 = AK__MemoryMgr__Malign(5, ((uint32_t)a1->f0x20_8 + 7) >> 3 << 5, 16, r9, xmm1, xmm2, xmm3);
        a1->f0x0_64 = v1;
        if (v1 == 0) {
            return 2;
        }
        v2 = a1->f0x20_32 & 0xff;
        if (v2 != 0) {
            memset(v1, 0, (uint64_t)v2 << 2) /* likely */;
        }
    }
    if ((a3 & 4) != 0) {
        v3 = AK__MemoryMgr__Malign(5, ((uint32_t)a1->f0x20_8 + 7) >> 3 << 5, 16);
        a1->f0x10_64 = v3;
        if (v3 == 0) {
            return 2;
        }
        v4 = a1->f0x20_32 & 0xff;
        if (v4 != 0) {
            memset(v3, 0, (uint64_t)v4 << 2) /* likely */;
        }
    }
    if ((a3 & 0x10) != 0) {
        v5 = a1->f0x20_32;
        if ((v5 & 0xf00) == 512) {
            v6 = 1;
        } else {
            v6 = (uint8_t)v5;
        }
        v7 = (uint64_t)v6 * 144;
        a1->f0x38_64 = AK__MemoryMgr__Malign(5, v7, 16);
        v8 = AK__MemoryMgr__Malign(5, v7, 16);
        v9 = a1->f0x38_64;
        a1->f0x40_64 = v8;
        if (v9 == 0 || v8 == 0) {
            return 2;
        }
        v10 = 1.0f / (float)(int64_t)(uint64_t)a2;
        v11 = sub_14170a520(insert128(0x3f800000, as_u32(v10 * 9443.0f), 0, 32), __noarg, __noarg, /*out rsi*/ &v12);
        v13 = as_f32((uint32_t)v11) * 1.5803077f;
        v14 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 0, 4, 4));
        v15 = v14 * 2.2589254f;
        v16 = v14 * 0.25892544f;
        v17 = 0.25892544f - v15;
        v18 = 2.2589254f - v16;
        v19 = v16 + 2.2589254f;
        v20 = 1.0f / (v18 + v13);
        v21 = v6 == 0;
        if (v21) {
            v22 = insert128(0x3f800000, as_u32(v20), 0, 32);
        } else {
            v23 = 0;
            v24 = (uint32_t)v12;
            do {
                v25 = a1->f0x40_64 + v23;
                if (v25 != 0) {
                    *(uint128_u *)(v25 + 16) = 0;
                    *(uint128_u *)(v25 + 32) = 0;
                    *(uint128_u *)(v25 + 48) = 0;
                    *(uint128_u *)(v25 + 64) = 0;
                    *(uint128_u *)(v25 + 80) = 0;
                    *(uint128_u *)(v25 + 96) = 0;
                    *(uint128_u *)(v25 + 112) = 0;
                    *(uint128_u *)(v25 + 128) = 0;
                    *(uint64_u *)v25 = 0;
                    *(uint64_u *)(v25 + 8) = 0;
                }
                sub_14103f3a0(a1->f0x40_64 + v23, (v19 + v13) * 1.2589254f * v20, (-0.65193564f - v15 * 2.5178509f) * v20, (v19 - v13) * 1.2589254f * v20, (v17 + v17) * v20, (v18 - v13) * v20);
                v23 = v23 + 144;
                v24 = v24 - 1;
            } while (v24 != 0);
            v22 = __clobbered_xmm2;
        }
        v26 = sub_14170a520(v10 * 238.76105f, __noarg, v22, /*out rsi*/ &v27);
        v28 = v_shuffle32x4(v26, v26, 1, 0, 4, 4);
        v29 = as_f32((uint32_t)v28) + 1.0f;
        v30 = 1.0f / (as_f32((uint32_t)v26) + 1.0f);
        v31 = v29 * 0.5f * v30;
        if (!v21) {
            v32 = 0;
            do {
                v33 = a1->f0x38_64 + v32;
                if (v33 != 0) {
                    *(uint128_u *)(v33 + 16) = 0;
                    *(uint128_u *)(v33 + 32) = 0;
                    *(uint128_u *)(v33 + 48) = 0;
                    *(uint128_u *)(v33 + 64) = 0;
                    *(uint128_u *)(v33 + 80) = 0;
                    *(uint128_u *)(v33 + 96) = 0;
                    *(uint128_u *)(v33 + 112) = 0;
                    *(uint128_u *)(v33 + 128) = 0;
                    *(uint64_u *)v33 = 0;
                    *(uint64_u *)(v33 + 8) = 0;
                }
                sub_14103f3a0(a1->f0x38_64 + v32, v31, insert128(v28, as_u32(v29 * v30), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), v31, as_f32((uint32_t)v28) * -2.0f * v30, (1.0f - as_f32((uint32_t)v26)) * v30);
                v32 = v32 + 144;
                v27 = v27 - 1;
            } while (v27 != 0);
        }
    }
    if ((a3 & 2) != 0) {
        v34 = AK__MemoryMgr__Malign(5, ((uint32_t)a1->f0x20_8 + 7) >> 3 << 5, 16);
        a1->f0x8_64 = v34;
        if (v34 == 0) {
            return 2;
        }
        v35 = a1->f0x20_32 & 0xff;
        if (v35 != 0) {
            memset(v34, 0, (uint64_t)v35 << 2) /* likely */;
        }
        v36 = (uint64_t)((uint32_t)((uint64_t)a1->f0x20_8 * 3) << 2) << 2;
        v37 = AK__MemoryMgr__Malign(5) /* likely */;
        a1->f0x28_64 = v37;
        if (v37 == 0) {
            return 2;
        }
        memset(v37, 0, v36) /* likely */;
    }
    if ((a3 & 0x20) == 0) {
        a1->f0x48_8 = a3;
        return 1;
    }
    v38 = a1->f0x20_32;
    if ((v38 & 0xf00) == 512) {
        v39 = AK__MemoryMgr__Malign(5, ((uint32_t)(uint8_t)v38 + 7) >> 3 << 5, 16);
        a1->f0x30_64 = v39;
        if (v39 == 0) {
            return 2;
        }
        v40 = a1->f0x20_32 & 0xff;
        if (v40 != 0) {
            memset(v39, 0, (uint64_t)v40 << 2) /* likely */;
        }
    }
    a1->f0x48_8 = a3;
    return 1;
}
