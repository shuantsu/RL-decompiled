/* class_141a612a8::vf17 @ 0x140291cd0
 * name: class_141a612a8::vf17 (vtable); C name class_141a612a8__vf17
 * 657 bytes, 11 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140291d8c sqrtf (import)
 *   0x140291de8 (indirect)
 *   0x140291eaa (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: class_141a612a8 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x141a612a8 vtable_141a612a8 [code]
 * interface:
 *   signature: i64@rax class_141a612a8__vf17(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140291cd0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140291cd0_1) == 16, "");

struct class_141a612a8; /* likely: a class, its layout is in types.h; fields used here: f0x48_32 */

// 0x140291cd0 class_141a612a8__vf17 (657 bytes)
// likely: the result (heuristic)
struct s_140291cd0_1 *class_141a612a8__vf17(struct class_141a612a8 *this, struct s_140291cd0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v5, v6, v16;
    float v4, v7, v8, v9, v10, v14, v17, v18, v19, v20, v21, v22, v23, v26, v27, v28, v29;
    int32_t v11, v12;
    uint64_t v13, v15, v24, v25;
    uint8_t local_b8[32];
    uint8_t local_98[8];
    uint32_t local_90;

    v1 = *(uint128_u *)a3;
    v2 = v_shuffle32x4(v1, v1, 1, 1, 5, 5);
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    v3 = v_shuffle32x4(v1, v1, 2, 2, 6, 6);
    v4 = as_f32((uint32_t)v1) * as_f32((uint32_t)v1) + as_f32((uint32_t)v2) * as_f32((uint32_t)v2) + as_f32((uint32_t)v3) * as_f32((uint32_t)v3);
    v5 = insert128(v1, as_u32(v4), 0, 32);
    if (!(0.0001f > v4)) {
        if (0.0f > v4) {
            v6 = sqrtf(v5) /* likely */;
        } else {
            v6 = (uint128_t)as_u32(f32_sqrt(v4));
        }
        v7 = 1.0f / as_f32((uint32_t)v6);
        v8 = as_f32((uint32_t)v1) * v7;
        v9 = as_f32((uint32_t)v2) * v7;
        v10 = as_f32((uint32_t)v3) * v7;
    } else {
        v8 = 1.0f;
        v9 = 0.0f;
        v10 = 0.0f;
    }
    v11 = this->f0x48_32;
    *(uint64_u *)local_98 = 0;
    local_90 = 0;
    v12 = v11 + 2;
    v13 = (uint32_t)(v12 / 3);
    v14 = *(float_u *)((void *)this + ((int64_t)(v12 % 3) << 2) + 48);
    v15 = (int64_t)v11 << 2;
    *(uint32_u *)(local_b8 + v15 + 32) = *(uint32_u *)((void *)this + v15 + 48);
    v16 = this->vt->vf12(this, v13) /* likely */;
    v17 = v8 * v14;
    v18 = v9 * v14;
    v19 = v10 * v14;
    v20 = v17 + *(float_u *)local_98 - v8 * as_f32((uint32_t)v16);
    v21 = v18 + *(float_u *)&local_98[4] - v9 * as_f32((uint32_t)v16);
    v22 = v19 + as_f32(local_90) - v10 * as_f32((uint32_t)v16);
    v23 = v8 * v20 + v9 * v21 + v10 * v22;
    if (!(v23 > -1e18f)) {
        v23 = -1e18f;
    } else {
        a2->f0x0_f32 = v20;
        a2->f0x4_f32 = v21;
        a2->f0x8_f32 = v22;
        a2->f0xc_32 = 0;
    }
    v24 = (int32_t)this->f0x48_32;
    *(uint64_u *)local_98 = 0;
    local_90 = 0;
    v25 = v24 << 2;
    *(uint32_u *)(local_b8 + v25 + 32) = (uint128_t)*(uint32_u *)((void *)this + v25 + 48) ^ u128(0x8000000080000000, 0x8000000080000000);
    v26 = as_f32((uint32_t)this->vt->vf12(this) /* likely */);
    v27 = v17 + *(float_u *)local_98 - v8 * v26;
    v28 = v19 + as_f32(local_90) - v10 * v26;
    v29 = v18 + *(float_u *)&local_98[4] - v9 * v26;
    if (v8 * v27 + v29 * v9 + v10 * v28 > v23) {
        a2->f0x0_f32 = v27;
        a2->f0x4_f32 = v29;
        a2->f0x8_f32 = v28;
        a2->f0xc_32 = 0;
    }
    return a2;
}
