/* sub_140fd1450 @ 0x140fd1450
 * 641 bytes, 11 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd14bf memcpy (import)
 *   0x140fd1522 __chkstk
 *   0x140fd158a sub_140fc2180
 *   0x140fd15c7 void AkMixer::MixNinNChannels(class AkAudioBuffer*, class AkAudioBuffer*, struct AkRamp&, float const*, float const*, float, unsigned int)
 *   0x140fd1637 __chkstk
 *   0x140fd1654 sub_140fc2180
 *   0x140fd1681 void AkMixer::MixNinNChannels(class AkAudioBuffer*, class AkAudioBuffer*, struct AkRamp&, float const*, float const*, float, unsigned int)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fd1450(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fd1450_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fd1450_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[9];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1450_1) == 20, "");

struct s_140fd1450_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[6];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1450_2) == 20, "");

struct s_140fd1450_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1450_3) == 24, "");

struct s_140fd1450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1450_0) == 141, "");

struct s_140fd1450_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1450_32) == 20, "");

struct s_140fd1450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[6];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd1450_33) == 20, "");

// 0x140fd1450 sub_140fd1450 (641 bytes)
// likely: that there is no result (heuristic)
void sub_140fd1450(struct s_140fd1450_0 *a1, struct s_140fd1450_1 *a2, struct s_140fd1450_2 *a3, struct s_140fd1450_3 *a4, uint64_t a5)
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
    uint16_t v1;
    uint32_t v2, v10, v11, v16, v19, v23, v29;
    struct s_140fd1450_32 *v3;
    uint64_t v4, v5, v9, v12, v13, v14, v15, v17, v24, v25, v26, v27, v28;
    float v6;
    void *v7, *v20, *v21, *v30;
    uint8_t v8;
    int32_t v18, v31;
    struct s_140fd1450_33 *v22;
    uint8_t local_c8[64];
    uint128_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint32_t local_48;
    uint32_t local_44;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    v1 = a2->f0x12_16;
    v2 = a2->f0x8_8;
    v3 = (struct s_140fd1450_32 *)a5;
    shadow_1 = rbx;
    v4 = a2->f0x0_64;
    shadow_2 = rsi;
    shadow_3 = rdi;
    v5 = v3->f0x0_64;
    local_38 = xmm6;
    v6 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v1));
    memcpy(v5, v4, (uint64_t)(v2 * v1) << 2) /* likely */;
    v7 = (void *)a1 + 264;
    v3->f0x12_16 = a2->f0x12_16;
    v8 = a1->f0x8c_8;
    shadow_0 = (uint64_t)v7;
    if (v8 == 0) {
        shadow_0 = (uint64_t)v7;
        v9 = (uint64_t)local_c8;
    } else {
        v10 = v3->f0x8_32;
        v11 = a3->f0x8_32;
        v12 = ((((uint32_t)(uint8_t)v10 + 7) >> 3) * (uint8_t)v11) << 5;
        v13 = v12 + 15;
        if (v13 <= v12) {
            v13 = 0xffffffffffffff0;
        }
        __chkstk();
        v9 = (uint64_t)local_c8 - (v13 & 0xfffffffffffffff0);
        local_88 = u128(0x3f800000, 0x0);
        local_44 = 0x10000;
        v14 = v9 + 64;
        local_64 = 0x3f800000;
        v15 = v9 + 32;
        *(uint64_u *)v15 = v14;
        local_60 = 0x3f800000;
        local_5c = 0xffffffff;
        local_70 = 0;
        local_68 = 0;
        local_78 = 0x3f800000;
        local_58 = 0x3f800000;
        local_48 = 0x3f800000;
        sub_140fc2180(&local_88, v11, v10, v7, v14);
        v16 = a3->f0x12_16;
        *(uint32_u *)(v9 + 48) = v16;
        *(float_u *)(v9 + 40) = v6;
        *(uint64_u *)v15 = v14;
        *(uint32_u *)&a5 = 0x3f800000;
        *(uint32_u *)((uint8_t *)&a5 + 4) = 0x3f800000;
        AkMixer__MixNinNChannels(a3, v3, &a5, v14, v14, v6, v16);
    }
    if ((int32_t)a4->f0x0_32 < 1) {
        return;
    }
    v17 = 0;
    v18 = 0;
    do {
        v19 = v3->f0x8_32;
        v20 = *(ptr_u *)(v17 + a4->f0x10_64);
        v21 = (void *)a4->f0x8_64;
        a5 = (uint64_t)v20;
        v22 = *(ptr_u *)(v21 + v17);
        v23 = v22->f0x8_32;
        v24 = ((((uint32_t)(uint8_t)v19 + 7) >> 3) * (uint8_t)v23) << 5;
        v25 = v24 + 15;
        if (v25 <= v24) {
            v25 = 0xffffffffffffff0;
        }
        __chkstk();
        v9 = v9 - (v25 & 0xfffffffffffffff0);
        v26 = shadow_0;
        v27 = v9 + 64;
        v28 = v9 + 32;
        *(uint64_u *)v28 = v27;
        sub_140fc2180(v20 + 8, v23, v19, v26, v27);
        v29 = v22->f0x12_16;
        v30 = (void *)a5;
        *(uint32_u *)(v9 + 48) = v29;
        *(float_u *)(v9 + 40) = v6;
        *(uint64_u *)v28 = v27;
        AkMixer__MixNinNChannels(v22, v3, v30 + 80, v27, v27, v6, v29);
        v31 = v18 + 1;
        v3->f0x12_16 = v3->f0x10_16;
        v17 = v17 + 8;
        v18 = v31;
    } while (v18 < (int32_t)a4->f0x0_32);
    return;
}
