/* sub_140414870 @ 0x140414870
 * 752 bytes, 9 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be4e0
 * calls:
 *   0x14041490f sub_140382860
 *   0x140414917 sub_1406d2b20
 *   0x140414926 sub_1406e54e0
 *   0x140414956 sub_14040e9d0
 *   0x1404149d0 sub_14040e9d0
 *   0x140414a4b sub_14040e9d0
 *   0x140414ac6 sub_14040e9d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140414870(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140414870_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140414870_0) == 24, "");

struct s_140414870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[88];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140414870_1) == 208, "");

struct s_140414870_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140414870_32) == 12, "");

struct s_140414870_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140414870_33) == 12, "");

struct s_140414870_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140414870_34) == 12, "");

struct s_140414870_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140414870_35) == 12, "");

// 0x140414870 sub_140414870 (752 bytes)
// likely: the result (heuristic)
struct s_140414870_0 *sub_140414870(struct s_140414870_0 *a1, struct s_140414870_1 *a2, int32_t a3)
{
    uint64_t v1;
    float v2, v4, v5, v7, v10, v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v23, v25, v26, v27, v28;
    void *v3, *v6, *v8;
    struct s_140414870_32 *v9;
    struct s_140414870_33 *v14;
    struct s_140414870_34 *v19;
    struct s_140414870_35 *v24;
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    local_98 = 0;
    v1 = (int64_t)*(int32_u *)(((int64_t)a3 << 6) + a2->f0x68_64 + 20) * 96 + a2->f0xc8_64;
    v2 = *(float_u *)(v1 + 60);
    v3 = (void *)(v1 + 56);
    v4 = v2 * *(float_u *)v3;
    v5 = v2 * *(float_u *)(v1 + 52);
    v6 = (void *)(v1 + 48);
    v7 = v2 * *(float_u *)v6;
    local_70 = *(uint64_u *)v6;
    local_68 = *(uint32_u *)v3;
    sub_140382860(&local_70, &local_90, &local_80);
    sub_1406d2b20(a1);
    local_98 = 1;
    sub_1406e54e0(a1);
    a1->f0xc_64 = local_70;
    a1->f0x14_32 = local_68;
    a1->f0x0_64 = ((uint64_t)as_u32(v5) << 32) | as_u32(v7);
    a1->f0x8_f32 = v4;
    v8 = (void *)a1 + 48;
    v9 = (struct s_140414870_32 *)sub_14040e9d0(12, v8);
    if (v9 != NULL) {
        v10 = as_f32(local_8c) * 1048576.0f + v5;
        v11 = as_f32(local_88) * 1048576.0f + v4;
        v12 = as_f32(local_7c) * 1048576.0f;
        v13 = as_f32(local_78) * 1048576.0f;
        v9->f0x0_f32 = as_f32(local_90) * 1048576.0f + v7 + as_f32(local_80) * 1048576.0f;
        v9->f0x4_f32 = v12 + v10;
        v9->f0x8_f32 = v13 + v11;
    }
    v14 = (struct s_140414870_33 *)sub_14040e9d0(12, v8);
    if (v14 != NULL) {
        v15 = v5 - as_f32(local_8c) * 1048576.0f;
        v16 = v4 - as_f32(local_88) * 1048576.0f;
        v17 = as_f32(local_7c) * 1048576.0f;
        v18 = as_f32(local_78) * 1048576.0f;
        v14->f0x0_f32 = v7 - as_f32(local_90) * 1048576.0f + as_f32(local_80) * 1048576.0f;
        v14->f0x4_f32 = v17 + v15;
        v14->f0x8_f32 = v18 + v16;
    }
    v19 = (struct s_140414870_34 *)sub_14040e9d0(12, v8);
    if (v19 != NULL) {
        v20 = v5 - as_f32(local_8c) * 1048576.0f;
        v21 = v4 - as_f32(local_88) * 1048576.0f;
        v22 = as_f32(local_7c) * 1048576.0f;
        v23 = as_f32(local_78) * 1048576.0f;
        v19->f0x0_f32 = v7 - as_f32(local_90) * 1048576.0f - as_f32(local_80) * 1048576.0f;
        v19->f0x4_f32 = v20 - v22;
        v19->f0x8_f32 = v21 - v23;
    }
    v24 = (struct s_140414870_35 *)sub_14040e9d0(12, v8);
    if (v24 != NULL) {
        v25 = as_f32(local_8c) * 1048576.0f + v5;
        v26 = as_f32(local_88) * 1048576.0f + v4;
        v27 = as_f32(local_7c) * 1048576.0f;
        v28 = as_f32(local_78) * 1048576.0f;
        v24->f0x0_f32 = as_f32(local_90) * 1048576.0f + v7 - as_f32(local_80) * 1048576.0f;
        v24->f0x4_f32 = v25 - v27;
        v24->f0x8_f32 = v26 - v28;
    }
    return a1;
}
