/* sub_141840990 @ 0x141840990
 * 546 bytes, 7 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418409d4 (indirect)
 *   0x1418409e3 sub_14182d0c0
 *   0x141840a79 (indirect)
 *   0x141840aa9 (indirect)
 *   0x141840ab8 sub_14182d0c0
 *   0x141840b4e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141840990(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141840990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840990_0) == 56, "");

struct s_141840990_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840990_1) == 12, "");

struct s_141840990_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840990_32) == 12, "");

struct s_141840990_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840990_33) == 48, "");

struct s_141840990_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840990_34) == 12, "");

struct s_141840990_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840990_35) == 48, "");

// 0x141840990 sub_141840990 (546 bytes)
// likely: that there is no result (heuristic)
void sub_141840990(struct s_141840990_0 *a1, struct s_141840990_1 *a2)
{
    uint64_t v1, v4, v16;
    void *v2, *v3, *v14, *v15;
    struct s_141840990_32 *v5;
    struct s_141840990_33 *v6;
    float v7, v8, v9, v10, v11, v12, v13, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    struct s_141840990_34 *v17;
    struct s_141840990_35 *v18;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_6c[12];
    uint8_t local_60[12];
    uint8_t local_54[60];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x20_64;
    v2 = (void *)a1->f0x30_64;
    shadow_0 = 0;
    v3 = *(ptr_u *)v2;
    if (v1 == 0) {
        v4 = VTCALL(v3, 14)(v2, local_60, 0) /* likely */;
    } else {
        v5 = (struct s_141840990_32 *)VTCALL(v3, 14)(v2, local_6c, 0) /* likely */;
        v6 = (struct s_141840990_33 *)sub_14182d0c0(a1->f0x20_64, local_54);
        v7 = v5->f0x4_f32;
        v8 = v5->f0x0_f32;
        v9 = v5->f0x8_f32;
        v10 = v9 * v6->f0x20_f32;
        v11 = v8 * v6->f0x18_f32 + v7 * v6->f0x1c_f32;
        v12 = v8 * v6->f0xc_f32 + v7 * v6->f0x10_f32 + v9 * v6->f0x14_f32;
        local_78 = as_u32(v7 * v6->f0x4_f32 + v8 * v6->f0x0_f32 + v9 * v6->f0x8_f32 + v6->f0x24_f32);
        v13 = v11 + v10 + v6->f0x2c_f32;
        local_74 = as_u32(v12 + v6->f0x28_f32);
        local_70 = as_u32(v13);
        v4 = (uint64_t)&local_78;
    }
    a2->f0x0_32 = *(uint32_u *)v4;
    a2->f0x4_32 = *(uint32_u *)(v4 + 4);
    a2->f0x8_32 = *(uint32_u *)(v4 + 8);
    v14 = (void *)a1->f0x30_64;
    v15 = *(ptr_u *)v14;
    if (a1->f0x28_64 == 0) {
        v16 = VTCALL(v15, 14)(v14, local_6c, 1) /* likely */;
    } else {
        v17 = (struct s_141840990_34 *)VTCALL(v15, 14)(v14, local_60, 1) /* likely */;
        v18 = (struct s_141840990_35 *)sub_14182d0c0(a1->f0x28_64, local_54);
        v19 = v17->f0x4_f32;
        v20 = v17->f0x0_f32;
        v21 = v17->f0x8_f32;
        v22 = v21 * v18->f0x20_f32;
        v23 = v20 * v18->f0x18_f32 + v19 * v18->f0x1c_f32;
        v24 = v20 * v18->f0xc_f32 + v19 * v18->f0x10_f32 + v21 * v18->f0x14_f32;
        local_78 = as_u32(v19 * v18->f0x4_f32 + v20 * v18->f0x0_f32 + v21 * v18->f0x8_f32 + v18->f0x24_f32);
        v25 = v23 + v22 + v18->f0x2c_f32;
        local_74 = as_u32(v24 + v18->f0x28_f32);
        local_70 = as_u32(v25);
        v16 = (uint64_t)&local_78;
    }
    v26 = a2->f0x0_f32 + *(float_u *)v16;
    a2->f0x0_f32 = v26;
    v27 = *(float_u *)(v16 + 4) + a2->f0x4_f32;
    a2->f0x4_f32 = v27;
    v28 = *(float_u *)(v16 + 8) + a2->f0x8_f32;
    a2->f0x0_f32 = v26 * 0.5f;
    a2->f0x4_f32 = v27 * 0.5f;
    a2->f0x8_f32 = v28 * 0.5f;
    return;
}
