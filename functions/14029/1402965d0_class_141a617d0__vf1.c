/* class_141a617d0::vf1 @ 0x1402965d0
 * name: class_141a617d0::vf1 (vtable); C name class_141a617d0__vf1
 * 544 bytes, 19 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140296673 sqrtf (import)
 *   0x140296788 (indirect)
 *   0x1402967c5 sub_1402adb30
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141a617d0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a617d0 vtable_141a617d0 [code]
 * interface:
 *   signature: void class_141a617d0__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a617d0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1402965d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402965d0_36 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1402965d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402965d0_2) == 32, "");

struct s_1402965d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402965d0_35 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1402965d0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402965d0_1) == 32, "");

struct s_1402965d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* pointer */
    uint8_t _pad_0x458[8];
    uint32_t f0x460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402965d0_32) == 1124, "");

struct s_1402965d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1402965d0_32 * */
    uint64_t f0x10_64; /* struct s_1402965d0_38 * */
    uint64_t f0x18_64; /* struct s_1402965d0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402965d0_33) == 32, "");

struct s_1402965d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402965d0_34) == 60, "");

struct s_1402965d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[12];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402965d0_35) == 52, "");

struct s_1402965d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[12];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402965d0_36) == 52, "");

struct s_1402965d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402965d0_37) == 60, "");

struct s_1402965d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402965d0_38) == 24, "");

struct s_1402965d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402965d0_39) == 24, "");

struct s_1402adb30_1; /* likely: accessed elsewhere (types.h) */

// 0x1402965d0 class_141a617d0__vf1 (544 bytes)
// likely: that there is no result (heuristic)
void class_141a617d0__vf1(struct class_141a617d0 *this, struct s_1402965d0_1 *a2, struct s_1402965d0_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_1402965d0_32 *v1;
    struct s_1402965d0_33 *v2;
    struct s_1402965d0_34 *v3;
    struct s_1402965d0_35 *v4;
    struct s_1402965d0_36 *v5;
    struct s_1402965d0_37 *v6;
    float v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24;
    uint128_t v12;
    void *v22, *v27;
    uint64_t v25, v29;
    struct s_1402adb30_1 *v26, *v28;
    uint8_t local_58[4];
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = (struct s_1402965d0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1402965d0_33 *)a5;
    v2->f0x8_64 = (uint64_t)v1;
    v3 = (struct s_1402965d0_34 *)a3->f0x18_64;
    v4 = (struct s_1402965d0_35 *)a2->f0x8_64;
    v5 = (struct s_1402965d0_36 *)a3->f0x8_64;
    v6 = (struct s_1402965d0_37 *)a2->f0x18_64;
    v7 = v6->f0x30_f32 - v3->f0x30_f32;
    v8 = v6->f0x34_f32 - v3->f0x34_f32;
    v9 = v6->f0x38_f32 - v3->f0x38_f32;
    v10 = v9 * v9;
    v11 = v8 * v8 + v7 * v7 + v10;
    if (0.0f > v11) {
        v12 = sqrtf(v11, v10) /* likely */;
    } else {
        v12 = (uint128_t)as_u32(f32_sqrt(v11));
    }
    v13 = v5->f0x30_f32 * v5->f0x20_f32;
    v14 = v4->f0x30_f32 * v4->f0x20_f32 + v13;
    if (!(as_f32((uint32_t)v12) > v14)) {
        *(uint64_u *)local_48 = 0x3f800000;
        *(uint64_u *)&local_48[8] = 0;
        if (!(as_f32((uint32_t)v12) > 1.1920929e-7f)) {
            v15 = 0.0f;
            v16 = 0.0f;
            v17 = 1.0f;
        } else {
            v18 = 1.0f / as_f32((uint32_t)v12);
            v19 = v18 * v7;
            v20 = v18 * v8;
            v21 = v18 * v9;
            *(float_u *)local_48 = v19;
            *(float_u *)&local_48[4] = v20;
            *(float_u *)&local_48[8] = v21;
            v15 = v21;
            v16 = v20;
            v17 = v19;
        }
        v22 = (void *)v2->f0x0_64;
        v23 = v16 * v13 + v3->f0x34_f32;
        v24 = v17 * v13 + v3->f0x30_f32;
        local_50 = as_u32(v15 * v13 + v3->f0x38_f32);
        local_4c = 0;
        local_54 = as_u32(v23);
        VTCALL(v22, 3)(v2, local_48, local_58, insert128(v12, as_u32(as_f32((uint32_t)v12) - v14), 0, 32), v24) /* likely */;
        v1 = (struct s_1402965d0_32 *)v2->f0x8_64;
        if (v1->f0x460_32 == 0) {
            return;
        }
        v25 = *(uint64_u *)(v2->f0x10_64 + 16);
        v26 = (struct s_1402adb30_1 *)(v25 + 16);
        v27 = *(ptr_u *)(v2->f0x18_64 + 16);
        if (v1->f0x450_64 != v25) {
            v28 = v26;
            v26 = v27 + 16;
            sub_1402adb30(v1, v26, v28);
            return;
        }
    } else {
        if (v1->f0x460_32 == 0) {
            return;
        }
        v29 = *(uint64_u *)(v2->f0x10_64 + 16);
        v26 = (struct s_1402adb30_1 *)(v29 + 16);
        v27 = *(ptr_u *)(v2->f0x18_64 + 16);
        if (v1->f0x450_64 != v29) {
            v28 = v26;
            v26 = v27 + 16;
            sub_1402adb30(v1, v26, v28);
            return;
        }
    }
    v28 = v27 + 16;
    sub_1402adb30(v1, v26, v28);
    return;
}
