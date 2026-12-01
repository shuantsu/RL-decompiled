/* class_142010a78::vf3 @ 0x1413cebf0
 * name: class_142010a78::vf3 (vtable); C name class_142010a78__vf3
 * 490 bytes, 5 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cec1f class_1420107d0::vf3
 *   0x1413ced23 sub_1413cc2a0
 *   0x1413ced2f sub_1413c7e10
 *   0x1413ced96 sub_1413c7e10
 *   0x1413cedc4 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * class: class_142010a78 (slot 3, overrides class_1420107d0::vf3; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 3 of 0x142010a78 vtable_142010a78 [code]
 *   slot 3 of 0x142010d80 vtable_142010d80 [code]
 *   slot 3 of 0x142011168 vtable_142011168 [code]
 *   slot 3 of 0x142011a40 vtable_142011a40 [code]
 *   slot 3 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 3 of 0x142052058 vtable_142052058 [code]
 *   slot 3 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 3 of 0x142052d08 vtable_142052d08 [code]
 *   slot 3 of 0x142053880 vtable_142053880 [code]
 *   slot 3 of 0x142053f30 vtable_142053f30 [code]
 *   slot 3 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_142010a78__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf47 at 0x1413ce4bf, through class_1420107d0::vf3
 * virtual caller (likely): class_1420107d0::vf33 at 0x1413cf5ca, through class_1420107d0::vf3
 * virtual caller (likely): class_1420107d0::vf45 at 0x1413d0102, through class_1420107d0::vf3
 * virtual caller (likely): class_1420107d0::vf21 at 0x1413d02dc, through class_1420107d0::vf3
 * virtual caller (likely): class_1420107d0::vf27 at 0x1413d064c, through class_1420107d0::vf3
 * virtual caller (likely): class_1420107d0::vf23 at 0x1413d081e, through class_1420107d0::vf3
 * virtual caller (likely): class_1420107d0::vf29 at 0x1413d0b86, through class_1420107d0::vf3
 */
struct class_142010a78; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

struct s_1413c7e10_1; /* likely: accessed elsewhere (types.h) */

struct s_1413cebf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1413cebf0_33 * */
    uint8_t _pad_0x28[8];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cebf0_32) == 80, "");

struct s_1413c7e10_0; /* likely: accessed elsewhere (types.h) */

struct s_1413cebf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413c7e10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cebf0_33) == 40, "");

// 0x1413cebf0 class_142010a78__vf3 (490 bytes)
// likely: that there is no result (heuristic)
void class_142010a78__vf3(struct class_142010a78 *this, struct s_1413c7e10_1 *a2)
{
    struct s_1413cebf0_32 *v1, *v3, *v12;
    uint128_t v2;
    float v4, v5, v6, v7, v8, v9, v10, v11, v13, v14;
    uint128_t local_c8;
    uint128_t local_b8;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (struct s_1413cebf0_32 *)this->f0x80_64;
    if (v1 != NULL) {
        local_c8 = *(uint128_u *)a2;
        local_b8 = *(uint128_u *)((void *)a2 + 16);
        v2 = local_b8;
        *(uint128_u *)&v1->f0x30_32 = local_c8;
        *(uint128_u *)&v1->f0x40_32 = v2;
        *(uint64_u *)((void *)v1 + 80) = 0;
        *(uint64_u *)((void *)v1 + 88) = 0x3f800000;
        v3 = (struct s_1413cebf0_32 *)this->f0x80_64;
        v4 = v3->f0x30_f32;
        local_98 = as_u32(v4);
        v5 = v3->f0x34_f32;
        local_94 = as_u32(v5);
        local_90 = v3->f0x38_32;
        v6 = v3->f0x3c_f32;
        local_8c = as_u32(v6);
        v7 = v3->f0x40_f32;
        local_88 = as_u32(v7);
        v8 = v3->f0x44_f32;
        local_84 = as_u32(v8);
        local_80 = v3->f0x48_32;
        v9 = v3->f0x4c_f32;
        local_7c = as_u32(v9);
        v10 = (float)as_f64(v3->f0x8_64 ^ 0x8000000000000000);
        v11 = (float)as_f64((uint64_t)((uint128_t)v3->f0x0_64 ^ u128(0x8000000000000000, 0x8000000000000000)));
        local_8c = as_u32(v6 + (v5 * v10 + v4 * v11));
        local_7c = as_u32(v9 + (v8 * v10 + v7 * v11));
        sub_1413c7e10(sub_1413cc2a0(this), &local_98);
        v12 = (struct s_1413cebf0_32 *)this->f0x80_64;
        *(uint64_u *)local_78 = 0x3f800000;
        *(uint64_u *)&local_78[8] = 0;
        *(uint64_u *)local_68 = 0x3f80000000000000;
        *(uint64_u *)&local_68[8] = 0;
        v13 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)v12->f0x8_64));
        v14 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)v12->f0x0_64));
        *(float_u *)&local_78[12] = v13 * 0.0f + v14 + 0.0f;
        *(float_u *)&local_68[12] = v14 * 0.0f + v13 + 0.0f;
        sub_1413c7e10(*(uint64_u *)(v12->f0x20_64 + 32), local_78);
    } else {
        class_1420107d0__vf3((struct class_1420107d0 *)this, a2);
    }
    return;
}
