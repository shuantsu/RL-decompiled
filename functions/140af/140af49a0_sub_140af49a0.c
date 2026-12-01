/* sub_140af49a0 @ 0x140af49a0
 * 655 bytes, 26 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af49ce sub_140afad50
 *   0x140af4a25 sub_1402d7bd0
 *   0x140af4a46 sub_140324c10
 *   0x140af4a75 sub_140af6920
 *   0x140af4b4f (indirect)
 *   0x140af4beb (indirect)
 * structure: 14 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140af49a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140af49a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140af49a0_32 * */
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af49a0_0) == 180, "");

struct s_140af49a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af49a0_32) == 28, "");

struct s_140af49a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af49a0_33) == 16, "");

struct s_140af49a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af49a0_34) == 88, "");

struct s_140af49a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140af49a0_41 * */
    uint64_t f0x28_64; /* struct s_140af49a0_36 * */
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64; /* struct s_140af49a0_37 * */
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af49a0_35) == 96, "");

struct s_140af49a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140af49a0_39 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af49a0_36) == 10, "");

struct s_140af49a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af49a0_37) == 16, "");

struct s_140af49a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140af49a0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af49a0_38) == 208, "");

struct s_140af49a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af49a0_39) == 10, "");

struct s_140af49a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af49a0_40) == 32, "");

struct s_140af49a0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140af49a0_42 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af49a0_41) == 10, "");

struct s_140af49a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af49a0_42) == 10, "");

// 0x140af49a0 sub_140af49a0 (655 bytes)
// likely: that there is no result (heuristic)
void sub_140af49a0(struct s_140af49a0_0 *a1, uint32_t a2)
{
    struct s_140af49a0_33 *v1;
    uint64_t v2, v8, v9, v12, v13, v20, v25;
    int32_t v3, v4, v5, v7, v10, v14, v28;
    struct s_140af49a0_34 *v6;
    struct s_140af49a0_32 *v11;
    struct s_140af49a0_35 *v15;
    uint32_t v16, v17;
    struct s_140af49a0_36 *v18;
    float v19, v21, v24, v26;
    void *v22, *v27;
    struct s_140af49a0_41 *v23;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140af49a0_33 *)sub_140afad50(a1->f0xa0_64, a1->f0xb0_32);
    if ((int32_t)a1->f0xb0_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = v1->f0x8_32;
            v5 = v1->f0xc_32;
            v6 = *(ptr_u *)(v2 + a1->f0xa8_64);
            *(uint32_u *)shadow_0 = v6->f0x1c_32;
            v7 = v4 + 1;
            *(uint32_u *)&shadow_0[4] = *(uint32_u *)v6->f0x50_64;
            v1->f0x8_32 = v7;
            if (v7 <= v5) goto continue_b6;
            v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v5, 8);
            v1->f0xc_32 = v8;
            v9 = v1->f0x0_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                v1->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        continue_b6:
            v10 = v3 + 1;
            *(uint64_u *)(v1->f0x0_64 + ((int64_t)v4 << 3)) = *(uint64_u *)shadow_0;
            v2 = v2 + 8;
            v3 = v10;
        } while (v3 < (int32_t)a1->f0xb0_32);
    }
    v11 = (struct s_140af49a0_32 *)a1->f0xa0_64;
    sub_140af6920(v11, a2);
    if ((int32_t)v11->f0x18_32 < 1) {
        return;
    }
    v12 = 0;
    v13 = 0;
    v14 = 0;
    do {
        v15 = *(ptr_u *)(v12 + a1->f0xa8_64);
        v16 = *(uint32_u *)(v13 + v11->f0x10_64);
        v15->f0x30_32 = v16;
        if (v16 == 0) goto continue_b22;
        v17 = v16;
        for (;;) {
            v18 = (struct s_140af49a0_36 *)v15->f0x28_64;
            if (v18->f0x8_16 < 2) break;
            v19 = f32_min_x86(1.0f, f32_max_x86(0.0f, *(float_u *)(v15->f0x50_64 + 12)));
            v20 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v15->f0x58_64 + 200) + 24) + ((uint64_t)*(uint16_u *)(v18->f0x0_64 + 8) << 4);
            if (!(v19 > 0.0f)) {
                v21 = 1.0f;
            } else {
                v21 = f32_min_x86((1.0f - *(float_u *)((int32_t)(*(uint16_u *)(v20 + 8) * v15->f0x8_32) + v15->f0x10_64 + 12)) / v19, 1.0f);
            }
            v22 = (void *)v15->f0x0_64;
            v15->f0x34_f32 = v21 + v15->f0x34_f32;
            VTCALL(v22, 3)(v15, *(uint16_u *)(v20 + 8), 1) /* likely */;
            if (v17 == 1) goto continue_b22;
            v17 = v17 - 1;
        }
        if (v17 == 0) goto continue_b22;
        do {
            v23 = (struct s_140af49a0_41 *)v15->f0x20_64;
            if (v23->f0x8_16 < 2) break;
            v24 = f32_min_x86(1.0f, f32_max_x86(0.0f, *(float_u *)(v15->f0x50_64 + 12)));
            v25 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v15->f0x58_64 + 200) + 24) + ((uint64_t)*(uint16_u *)(v23->f0x0_64 + 8) << 4);
            if (!(v24 > 0.0f)) {
                v26 = 1.0f;
            } else {
                v26 = f32_min_x86((1.0f - *(float_u *)((int32_t)(*(uint16_u *)(v25 + 8) * v15->f0x8_32) + v15->f0x10_64 + 12)) / v24, 1.0f);
            }
            v27 = (void *)v15->f0x0_64;
            v15->f0x34_f32 = v26 + v15->f0x34_f32;
            VTCALL(v27, 3)(v15, *(uint16_u *)(v25 + 8), 1) /* likely */;
            v17 = v17 - 1;
        } while (v17 != 0);
    continue_b22:
        v28 = v14 + 1;
        v12 = v12 + 8;
        v13 = v13 + 4;
        v14 = v28;
    } while (v14 < (int32_t)v11->f0x18_32);
    return;
}
