/* sub_140fceb30 @ 0x140fceb30
 * 923 bytes, 28 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcebb7 sub_140fa1a10
 *   0x140fcebe0 sub_140fa1890
 *   0x140fcec11 (indirect)
 *   0x140fcec6e sub_140fa1890
 *   0x140fcec94 memset (import)
 *   0x140fcecc8 __chkstk
 *   0x140fcecec memset (import)
 *   0x140fcee70 void AkMixer::MixNinNChannels(class AkAudioBuffer*, class AkAudioBuffer*, struct AkRamp&, float const*, float const*, float, unsigned int)
 *   0x140fcee84 (indirect)
 *   0x140fcee94 sub_140fa1a10
 * structure: 14 ifs, 0 switches, 2 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141f16e28 g_141f16e28 read|addr|indexed 1
 *   0x141f16e29 g_141f16e29 read|addr|indexed 1
 *   0x141f16e2a g_141f16e2a read|addr|indexed 1
 *   0x141f16e2b g_141f16e2b read|addr|indexed 1
 *   0x141f16e40 g_141f16e40 read|addr|indexed 4
 *   0x141f16e44 g_141f16e44 read|addr|indexed 4
 *   0x141f16e48 g_141f16e48 read|addr|indexed 4
 *   0x141f16e4c g_141f16e4c read|addr|indexed 4
 * interface:
 *   signature: void sub_140fceb30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fceb30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fceb30_1) == 20, "");

struct s_140fceb30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fceb30_0) == 52, "");

// 0x140fceb30 sub_140fceb30 (923 bytes)
// likely: that there is no result (heuristic)
void sub_140fceb30(struct s_140fceb30_0 *a1, struct s_140fceb30_1 *a2, uint64_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint16_t v1, v6;
    uint32_t v2, v5, v8, v9, v13, v16, v18, v21, v24;
    void *v3, *v4, *v15, *v17, *v22, *v23;
    uint64_t v7, v10, v11, v12, v14, v19, v20;
    float v25;
    uint8_t local_b8[64];
    uint64_t local_78;
    uint8_t local_70[4];
    uint32_t local_6c;
    uint16_t local_68;
    uint16_t local_66;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    v1 = a2->f0x10_16;
    shadow_1 = rbx;
    shadow_2 = rsi;
    shadow_3 = rdi;
    local_38 = xmm6;
    local_48 = xmm7;
    if (a1->f0x30_16 == v1) {
        v2 = a1->f0x28_32 ^ a2->f0x8_32;
        if ((uint8_t)v2 == 0) {
            if ((v2 & 0xf00) == 0 && (v2 & 0xfffff000) == 0) {
                v3 = (void *)a1 + 40;
                goto L_b8;
            }
        }
    }
    v4 = (void *)a1 + 32;
    sub_140fa1a10(v4);
    a1->f0x28_32 = a2->f0x8_32;
    a1->f0x2c_32 = a2->f0xc_32;
    a1->f0x30_16 = a2->f0x10_16;
    a1->f0x32_16 = a2->f0x12_16;
    if ((uint32_t)sub_140fa1890(v4) != 1) {
        a1->f0x32_16 = 0;
        return;
    }
    v3 = (void *)a1 + 40;
L_b8:
    v5 = *(uint32_u *)v3;
    if ((v5 & 0xf00) != 512) {
        VCALL(a1, 1)(a1) /* likely */;
        a1->f0x32_16 = a2->f0x12_16;
        return;
    }
    *(uint32_u *)local_70 = a2->f0x8_32;
    local_6c = a2->f0xc_32;
    local_68 = a2->f0x10_16;
    local_66 = a2->f0x12_16;
    local_78 = 0;
    local_60 = 0;
    local_58 = 0xffffffff;
    local_54 = 0x3f800000;
    local_50 = 0xffffffff;
    local_4c = 1;
    if ((uint32_t)sub_140fa1890(&local_78) != 1) {
        a1->f0x32_16 = 0;
        return;
    }
    v6 = local_68;
    memset(local_78, 0, (*(uint8_t *)local_70 * (uint32_t)v6) << 2) /* likely */;
    v7 = (uint8_t)v5;
    v8 = (uint32_t)(v7 + 7) >> 3;
    v9 = v8 * (uint8_t)v5;
    v10 = v9 << 5;
    v11 = v10 + 15;
    if (v11 <= v10) {
        v11 = 0xffffffffffffff0;
    }
    __chkstk();
    v12 = (uint64_t)local_b8 - (v11 & 0xfffffffffffffff0);
    v13 = v9 << 3;
    v14 = v12 + 64;
    if (v13 != 0) {
        memset(v14, 0, (uint64_t)v13 << 2) /* likely */;
    }
    if ((uint8_t)v5 > 15) {
        v7 = 16;
    } else if ((uint8_t)v5 <= 3) {
        if ((uint8_t)v5 == 0) goto L_b25;
        v15 = NULL;
        v16 = 0;
        goto L_b23;
    }
    v17 = NULL;
    v18 = 0;
    v19 = 2;
    do {
        v20 = (uint64_t)v17 << 2;
        v21 = v18 + 4;
        *(float_u *)(v14 + ((((v8 * v18) << 3) + (uint64_t)*(uint8_t *)(g_141f16e28 + (uint64_t)v17)) << 2)) = 0.70710677f / *(float_u *)(g_141f16e40 + v20);
        *(float_u *)(v14 + (((((uint32_t)(v19 - 1) * v8) << 3) + (uint64_t)*(uint8_t *)(g_141f16e29 + (uint64_t)v17)) << 2)) = 0.70710677f / *(float_u *)(g_141f16e44 + v20);
        *(float_u *)(v14 + (((((uint32_t)v19 * v8) << 3) + (uint64_t)*(uint8_t *)(g_141f16e2a + (uint64_t)v17)) << 2)) = 0.70710677f / *(float_u *)(g_141f16e48 + v20);
        v15 = v17 + 4;
        *(float_u *)(v14 + (((((uint32_t)(v19 + 1) * v8) << 3) + (uint64_t)*(uint8_t *)(g_141f16e2b + (uint64_t)v17)) << 2)) = 0.70710677f / *(float_u *)(g_141f16e4c + v20);
        v17 = v15;
        v18 = v21;
        v19 = (uint32_t)v19 + 4;
    } while (v18 < (uint32_t)(v7 - 3));
    if (v21 < (uint32_t)v7) {
        v16 = v21;
    L_b23:
        v22 = (void *)g_141f16e28 + (uint64_t)v15;
        v23 = (void *)g_141f16e40 + ((uint64_t)v15 << 2);
        do {
            v24 = v16 + 1;
            *(float_u *)(v14 + ((((v8 * v16) << 3) + (uint64_t)*(uint8_t *)v22) << 2)) = 0.70710677f / *(float_u *)v23;
            v22 = v22 + 1;
            v23 = v23 + 4;
            v16 = v24;
        } while (v16 < (uint32_t)v7);
    }
L_b25:
    *(uint32_u *)(v12 + 48) = v6;
    shadow_0 = 0x3f800000;
    shadow_0_4 = 0x3f800000;
    v25 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v6));
    *(float_u *)(v12 + 40) = v25;
    *(uint64_u *)(v12 + 32) = v14;
    AkMixer__MixNinNChannels(a2, &local_78, &shadow_0, v14, v14, v25, v6);
    VCALL(a1, 1)(a1, &local_78, a3) /* likely */;
    a1->f0x32_16 = a2->f0x12_16;
    sub_140fa1a10(&local_78);
    return;
}
