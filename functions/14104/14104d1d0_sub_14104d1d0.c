/* sub_14104d1d0 @ 0x14104d1d0
 * 630 bytes, 22 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104d309 void AkMixer::MixChannel(float*, float*, float, float, unsigned int)
 *   0x14104d341 sub_1410883e0
 *   0x14104d372 (indirect)
 *   0x14104d3bd void AkMixer::MixNinNChannels(class AkAudioBuffer*, class AkAudioBuffer*, struct AkRamp&, float const*, float const*, float, unsigned int)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1db80 "AkAudioObjectRegistry Volumes"
 * interface:
 *   signature: i64@rax sub_14104d1d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104d1d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104d1d0_0) == 28, "");

struct s_14104d1d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104d1d0_1) == 40, "");

struct s_14104d1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104d1d0_32) == 24, "");

struct s_14104d1d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104d1d0_33) == 8, "");

// 0x14104d1d0 sub_14104d1d0 (630 bytes)
// likely: the result (heuristic)
uint64_t sub_14104d1d0(struct s_14104d1d0_0 *a1, struct s_14104d1d0_1 *a2)
{
    uint32_t v1, v7, v13, v14, v15, v21;
    uint64_t v2, v3, v4, v5, v8, v10, v17, v20;
    void *v6, *v9, *v12, *v18, *v19;
    uint16_t v11;
    float v16;
    uint64_t local_78;
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t local_40[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x18_32;
    v2 = a1->f0x8_64;
    shadow_2 = v1;
    local_58 = v2;
    shadow_0 = 0;
    if (v1 == 0) {
        return v1;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint64_u *)(v3 + v2);
        if (v5 == 0) goto continue_b19;
        v6 = (void *)a2->f0x0_64;
        for (;;) {
            shadow_3 = 0;
            v7 = 63 - (uint32_t)(v5 == 0 ? v4 : 63 - clz64(v5));
            v8 = (int64_t)(int32_t)((uint32_t)v3 - (v7 >> 3) + 7) * 176;
            v9 = *(ptr_u *)(*(uint64_u *)v6 + 16);
            v10 = v8 + (uint64_t)v9;
            *(uint128_u *)local_50 = *(uint128_u *)(v10 + 144);
            *(uint64_u *)local_40 = *(uint64_u *)(v10 + 160);
            v11 = (uint16_t)(*(uint64_u *)local_40 >> 16);
            if (v11 == 0) goto continue_b17;
            v12 = (void *)a2->f0x10_64;
            v13 = *(uint32_u *)&local_50[8];
            v14 = *(uint32_u *)v12;
            if ((uint8_t)v13 == (uint8_t)v14) {
                v15 = v14 ^ v13;
                if ((v15 & 0xf00) == 0 && (v15 & 0xfffff000) == 0) {
                    if (*(uint8_t *)(v10 + 76) == 0 && *(uint8_t *)(v10 + 77) == 0) {
                        v16 = *(float_u *)(v10 + 84);
                        if (!f32_lessgreater(v16, *(float_u *)(v10 + 80))) {
                            AkMixer__MixChannel(*(uint64_u *)local_50, *(uint64_u *)*(uint64_u *)a2->f0x8_64, v16, 0.0, v11 * (uint32_t)(uint8_t)v13);
                            *(uint64_u *)(v10 + 168) = 0;
                            v3 = shadow_0;
                            v6 = (void *)a2->f0x0_64;
                            goto continue_b17;
                        }
                    }
                }
            }
            local_78 = (uint64_t)"AkAudioObjectRegistry Volumes";
            v17 = sub_1410883e0(0, 1, ((((uint32_t)(uint8_t)v14 + 7) >> 3) * (uint8_t)v13) << 5, 16);
            if (v17 == 0) {
                v3 = shadow_0;
                v6 = (void *)a2->f0x0_64;
            } else {
                v18 = *(ptr_u *)a2->f0x18_64;
                VCALL(v18, 24)(v18, v9 + 8 + v8, v13, *(uint32_u *)v12, v17) /* likely */;
                v19 = (void *)(v10 + 168);
                v20 = *(uint64_u *)v19;
                if (v20 == 0) {
                    *(uint64_u *)v19 = v17;
                    v20 = v17;
                }
                AkMixer__MixNinNChannels(local_50, *(uint64_u *)a2->f0x8_64, v9 + 80 + v8, v20, v17, *(uint32_u *)a2->f0x20_64, *(uint16_u *)&local_40[2]);
                *(uint64_u *)v19 = v17;
                v3 = shadow_0;
                v6 = (void *)a2->f0x0_64;
            }
        continue_b17:
            v4 = (uint64_t)0x8000000000000000 >> ((uint8_t)v7 & 0x3f);
            if (v5 != v4) {
                v5 = v5 ^ v4;
            } else {
                break;
            }
        }
        v2 = local_58;
    continue_b19:
        v21 = (uint32_t)v3 + 8;
        shadow_0 = v21;
        v3 = v21;
    } while (v21 < shadow_2);
    return v4;
}
