/* class_1420150a0::vf12_off16 @ 0x1413d9a10
 * name: class_1420150a0::vf12_off16 (vtable); C name class_1420150a0__vf12_off16
 * 799 bytes, 14 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d9a5f sub_1413df440
 *   0x1413d9aed sub_1413df660
 *   0x1413d9b0f sub_1413646c0
 *   0x1413d9b32 sub_1413646c0
 *   0x1413d9c31 sub_1413646c0
 *   0x1413d9c88 sub_1413dd7d0
 *   0x1413d9cab sub_1413646c0
 *   0x1413d9cb7 class Scaleform::Render::Matrix2x4<float>& Scaleform::Render::Matrix2x4<float>::Prepend(class Scaleform::Render::Matrix2x4<float> const&)
 *   0x1413d9ccd (indirect)
 *   0x1413d9ce1 (indirect)
 *   0x1413d9cef sub_141360190
 *   0x1413d9d16 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * class: class_1420150a0 (slot 12 of its table at +0x10, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 12 of 0x1420150a8 vtable_1420150a8 [code]
 * interface:
 *   signature: void class_1420150a0__vf12_off16(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d9a10_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[4];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9a10_2) == 32, "");

struct s_1413d9a10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1413d9a10_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_14145a3d0_1 * */
    uint8_t _pad_0x68[40];
    union { uint32_t f0x90_32; float f0x90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9a10_1) == 148, "");

struct s_1413d9a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9a10_0) == 88, "");

struct s_1413d9a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9a10_32) == 64, "");

struct s_1413646c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14145a3d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413d9a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9a10_33) == 88, "");

// 0x1413d9a10 class_1420150a0__vf12_off16 (799 bytes)
// likely: that there is no result (heuristic)
void class_1420150a0__vf12_off16(struct s_1413d9a10_0 *a1, struct s_1413d9a10_1 *a2, struct s_1413d9a10_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v19;
    void *v2, *v20, *v22;
    struct s_1413d9a10_32 *v3;
    float v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_1413646c0_1 *v5;
    struct s_14145a3d0_1 *v18;
    uint64_t v21;
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];

    v1 = a5;
    local_d4 = v1;
    local_d8 = 0;
    v2 = (void *)a1 - 16;
    v3 = (struct s_1413d9a10_32 *)sub_1413df440(v2, a4, v1, &local_d8);
    if (v3 == NULL) {
        a3->f0x0_64 = 0x3f800000;
        a3->f0x8_64 = 0;
        a3->f0x10_32 = 0;
        a3->f0x14_64 = 0x3f800000;
        a3->f0x1c_32 = 0;
    } else {
        a3->f0x0_32 = v3->f0x20_32;
        a3->f0x4_32 = v3->f0x24_32;
        a3->f0x8_32 = v3->f0x28_32;
        a3->f0xc_32 = v3->f0x2c_32;
        a3->f0x10_32 = v3->f0x30_32;
        a3->f0x14_32 = v3->f0x34_32;
        a3->f0x18_32 = v3->f0x38_32;
        a3->f0x1c_32 = v3->f0x3c_32;
        if (a1->f0x50_64 != 0) {
            v4 = a2->f0x90_f32;
            if (f32_unordered(v4, 0.0f) || f32_lessgreater(v4, 0.0f)) {
                v5 = (struct s_1413646c0_1 *)sub_1413df660(v2, local_a8, a4, local_d4);
                *(uint64_u *)local_c8 = 0x3f800000;
                *(uint64_u *)&local_c8[8] = 0;
                *(uint64_u *)local_b8 = 0x3f80000000000000;
                *(uint64_u *)&local_b8[8] = 0;
                sub_1413646c0(local_c8, v5);
                *(uint64_u *)local_a8 = 0x3f800000;
                *(uint64_u *)&local_a8[8] = 0;
                *(uint64_u *)local_98 = 0x3f80000000000000;
                *(uint64_u *)&local_98[8] = 0;
                sub_1413646c0(local_a8, (void *)v3 + 32);
                v6 = *(float_u *)&local_b8[12] - *(float_u *)&local_98[12];
                v7 = *(float_u *)local_b8 - *(float_u *)local_98;
                v8 = *(float_u *)&local_b8[4] - *(float_u *)&local_98[4];
                v9 = (*(float_u *)&local_c8[8] - *(float_u *)&local_a8[8]) * v4 + *(float_u *)&local_a8[8];
                v10 = (*(float_u *)&local_c8[12] - *(float_u *)&local_a8[12]) * v4;
                v11 = (*(float_u *)&local_b8[8] - *(float_u *)&local_98[8]) * v4 + *(float_u *)&local_98[8];
                a3->f0x0_f32 = (*(float_u *)local_c8 - *(float_u *)local_a8) * v4 + *(float_u *)local_a8;
                v12 = v10 + *(float_u *)&local_a8[12];
                v13 = *(float_u *)&local_c8[4] - *(float_u *)&local_a8[4];
                a3->f0x8_f32 = v9;
                a3->f0x18_f32 = v11;
                v14 = v6 * v4 + *(float_u *)&local_98[12];
                a3->f0xc_f32 = v12;
                v15 = v13 * v4 + *(float_u *)&local_a8[4];
                a3->f0x1c_f32 = v14;
                v16 = v7 * v4 + *(float_u *)local_98;
                a3->f0x4_f32 = v15;
                *(float_u *)&local_a8[4] = v15;
                v17 = v8 * v4 + *(float_u *)&local_98[4];
                a3->f0x10_f32 = v16;
                *(float_u *)&local_a8[8] = v9;
                *(float_u *)&local_a8[12] = v12;
                *(float_u *)local_98 = v16;
                a3->f0x14_f32 = v17;
                *(uint32_u *)local_a8 = a3->f0x0_32;
                *(float_u *)&local_98[4] = v17;
                *(float_u *)&local_98[8] = v11;
                *(float_u *)&local_98[12] = v14;
                sub_1413646c0(a3, local_a8);
            }
        }
        if (a2 != NULL) {
            v18 = (struct s_14145a3d0_1 *)a2->f0x60_64;
            if (v18 != NULL) {
                v19 = local_d8;
                *(uint64_u *)local_a8 = 0x3f800000;
                *(uint64_u *)&local_a8[8] = 0;
                *(uint64_u *)local_98 = 0x3f80000000000000;
                *(uint64_u *)&local_98[8] = 0;
                sub_1413dd7d0(v2, v18, a4, v19, local_a8);
                *(uint64_u *)local_c8 = 0x3f800000;
                *(uint64_u *)&local_c8[8] = 0;
                *(uint64_u *)local_b8 = 0x3f80000000000000;
                *(uint64_u *)&local_b8[8] = 0;
                sub_1413646c0(local_c8, local_a8);
                Scaleform__Render__Matrix2x4_float__Prepend(a3, local_c8);
            }
        }
        if (v3->f0x10_64 != 0) {
            v20 = *(ptr_u *)(a2->f0x50_64 + 80);
            v21 = VCALL(v20, 58)(v20) /* likely */;
            v22 = (void *)v3->f0x10_64;
            VCALL(v22, 22)(v22, local_a8, v21) /* likely */;
            sub_141360190(a3, local_a8);
        }
    }
    return;
}
