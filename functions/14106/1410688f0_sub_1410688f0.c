/* sub_1410688f0 @ 0x1410688f0
 * 761 bytes, 28 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141068a14 (indirect)
 *   0x141068a3c void AK::MemoryMgr::Free(int, void*)
 *   0x141068a58 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141068aa1 memset (import)
 *   0x141068b6c void AkMixer::ApplyGainAndInterleave(class AkAudioBuffer*, class AkAudioBuffer*, struct AkRamp, bool)
 * structure: 13 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20680 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1410688f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410688f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410688f0_1) == 24, "");

struct class_141f20680; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x70_16, f0x138_32, f0x144_32, f0x208_64, f0x210_32, f0x240_32 */

struct s_1410688f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410688f0_32) == 20, "");

struct s_1410688f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410688f0_33) == 88, "");

// 0x1410688f0 sub_1410688f0 (761 bytes)
// likely: the result (heuristic)
uint64_t sub_1410688f0(struct class_141f20680 *this, struct s_1410688f0_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v20, v29, v30, v31, v38, v39, v40, v41;
    uint16_t v3, v19, v32;
    float v4, v5, v36, v37;
    uint64_t v6, v8, v9, v13, v14, v15, v16, v17, v21, v22, v23, v24, v25, v26, v27, v28, v33, v34, v35,
        v42;
    int32_t v7, v43;
    struct s_1410688f0_32 *v10;
    void *v11, *v18;
    struct s_1410688f0_33 *v12;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint16_t local_78;
    uint16_t local_76;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    v1 = this->f0x144_32;
    *(uint64_u *)local_98 = a3;
    v2 = this->f0x138_32 - v1;
    shadow_0 = 0;
    v3 = this->f0x70_16;
    shadow_3 = v2 / 12 + v3;
    if ((int32_t)a2->f0x0_32 < 1) {
        return v3;
    }
    v4 = *(float_u *)&local_98[4];
    v5 = *(float_u *)local_98;
    v6 = 0;
    v7 = 0;
    do {
        v8 = this->f0x208_64;
        v9 = this->f0x210_32;
        v10 = *(ptr_u *)(a2->f0x8_64 + v6);
        v11 = (void *)a2->f0x10_64;
        local_90 = (uint64_t)v10;
        v12 = *(ptr_u *)(v11 + v6);
        v13 = v9 * 56 + v8;
        if (v8 == v13) goto continue_b25;
        v14 = v12->f0x0_64;
        v15 = v8;
        v16 = 0;
        for (;;) {
            v17 = *(uint64_u *)v15;
            if (v17 != v14 || *(uint32_u *)(v15 + 44) != 45) {
                if (v16 != 0 || v17 != -1) goto continue_b9;
                v16 = *(uint32_u *)(v15 + 44) == 17 ? v15 : v16;
                goto continue_b9;
            }
            if (v15 != 0) break;
        L_b12:
            if (v16 == 0) goto continue_b25;
            v18 = (void *)this->f0x8_64;
            v19 = this->f0x70_16;
            v20 = (uint16_t)VCALL(v18, 16)(v18, v9, v8, v14) /* likely */ * (uint32_t)v19;
            v21 = v16 + 16;
            if (*(uint32_u *)v21 == v20) {
                *(uint64_u *)(v16 + 20) = 0;
                *(uint32_u *)(v16 + 28) = 0;
            } else {
                *(uint64_u *)v21 = 0;
                v22 = v16 + 8;
                v23 = *(uint64_u *)v22;
                *(uint32_u *)(v16 + 24) = 0;
                v24 = v16 + 28;
                *(uint32_u *)v24 = 0;
                if (v23 != 0) {
                    AK__MemoryMgr__Free(0) /* likely */;
                    *(uint64_u *)v22 = 0;
                }
                *(uint32_u *)v21 = v20;
                v25 = *(uint32_u *)v21;
                *(uint64_u *)(v16 + 20) = 0;
                *(uint32_u *)v24 = 0;
                v13 = AK__MemoryMgr__Malloc(0, v25 << 2) /* likely */;
                *(uint64_u *)v22 = v13;
                if (v13 == 0) {
                    a2 = (struct s_1410688f0_1 *)shadow_1;
                    goto continue_b25;
                }
            }
            *(uint64_u *)v16 = v12->f0x0_64;
            *(uint32_u *)(v16 + 44) = 45;
            v26 = v16 + 24;
            memset(*(uint64_u *)(v16 + 8) + ((uint64_t)*(uint32_u *)v26 << 2), 0, v20 << 2) /* likely */;
            *(uint32_u *)v26 = (*(uint32_u *)v26 + v20) % *(uint32_u *)v21;
            v27 = v16 + 28;
            *(uint32_u *)v27 = *(uint32_u *)v27 + v20;
            v28 = v16 + 20;
            v29 = shadow_3;
            *(uint32_u *)v28 = (*(uint32_u *)v28 + shadow_3) % *(uint32_u *)v21;
            *(uint32_u *)v27 = *(uint32_u *)v27 - v29;
            v10 = (struct s_1410688f0_32 *)local_90;
            v15 = v16;
            v7 = shadow_0;
            a2 = (struct s_1410688f0_1 *)shadow_1;
            break;
        continue_b9:
            v15 = v15 + 56;
            if (v15 == v13) goto L_b12;
        }
        v30 = v10->f0xc_32;
        *(uint32_u *)(v15 + 44) = v30;
        *(uint64_u *)(v15 + 32) = v12->f0x20_64;
        v31 = v12->f0x28_32;
        *(uint32_u *)(v15 + 40) = v31;
        if (v30 == 17) {
            this->f0x240_32 = this->f0x240_32 + 1;
        }
        v32 = v10->f0x12_16;
        if (v32 == 0) {
            v13 = v31;
            goto continue_b25;
        }
        v33 = *(uint64_u *)(v15 + 8);
        v34 = v15 + 24;
        v35 = *(uint32_u *)v34;
        v36 = v5 * v12->f0x50_f32;
        local_78 = v32;
        v37 = v4 * v12->f0x54_f32;
        local_76 = v32;
        v38 = v10->f0x8_32;
        local_88 = v33 + (v35 << 2);
        local_7c = 43;
        local_80 = v38;
        AkMixer__ApplyGainAndInterleave(v10, &local_88, ((uint64_t)as_u32(v37) << 32) | as_u32(v36), 0);
        v39 = v10->f0x12_16;
        v40 = *(uint32_u *)v34 + v39;
        v41 = *(uint32_u *)(v15 + 16);
        v13 = v40 / v41;
        *(uint32_u *)v34 = v40 % v41;
        v42 = v15 + 28;
        *(uint32_u *)v42 = *(uint32_u *)v42 + v39;
        a2 = (struct s_1410688f0_1 *)shadow_1;
    continue_b25:
        v43 = v7 + 1;
        shadow_0 = v43;
        v6 = v6 + 8;
        v7 = v43;
    } while (v7 < (int32_t)a2->f0x0_32);
    return v13;
}
