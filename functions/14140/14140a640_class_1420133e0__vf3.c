/* class_1420133e0::vf3 @ 0x14140a640
 * name: class_1420133e0::vf3 (vtable); C name class_1420133e0__vf3
 * 425 bytes, 1 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140a7bf class_142010a78::vf3
 *   0x14140a7cc __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_1420133e0 (slot 3, overrides class_142010a78::vf3) [likely]
 * vtable slots:
 *   slot 3 of 0x1420133e0 vtable_1420133e0 [code]
 * interface:
 *   signature: void class_1420133e0__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf47 at 0x1413ce4bf, through class_1420107d0::vf3
 * virtual caller (likely): class_1420107d0::vf33 at 0x1413cf5ca, through class_1420107d0::vf3
 * virtual caller (likely): class_1420107d0::vf45 at 0x1413d0102, through class_1420107d0::vf3
 * virtual caller (likely): class_1420107d0::vf21 at 0x1413d02dc, through class_1420107d0::vf3
 * virtual caller (likely): class_1420107d0::vf27 at 0x1413d064c, through class_1420107d0::vf3
 * virtual caller (likely): class_1420107d0::vf23 at 0x1413d081e, through class_1420107d0::vf3
 * virtual caller (likely): class_1420107d0::vf29 at 0x1413d0b86, through class_1420107d0::vf3
 */
struct s_14140a640_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140a640_1) == 32, "");

struct class_1420133e0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32 */

struct s_14140a640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[4];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140a640_32) == 80, "");

// 0x14140a640 class_1420133e0__vf3 (425 bytes)
// likely: that there is no result (heuristic)
void class_1420133e0__vf3(struct class_1420133e0 *this, struct s_14140a640_1 *a2)
{
    struct s_14140a640_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    this->f0xa0_32 = a2->f0x0_32;
    this->f0xa4_32 = a2->f0x4_32;
    this->f0xa8_32 = a2->f0x8_32;
    this->f0xac_32 = a2->f0xc_32;
    this->f0xb0_32 = a2->f0x10_32;
    this->f0xb4_32 = a2->f0x14_32;
    this->f0xb8_32 = a2->f0x18_32;
    this->f0xbc_32 = a2->f0x1c_32;
    v1 = (struct s_14140a640_32 *)this->f0x90_64;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x10_f32;
    v5 = a2->f0x14_f32;
    v6 = a2->f0xc_f32;
    v7 = a2->f0x1c_f32;
    local_60 = a2->f0x8_32;
    local_50 = a2->f0x18_32;
    local_68 = as_u32(v2);
    local_5c = as_u32(v6);
    local_58 = as_u32(v4);
    local_4c = as_u32(v7);
    local_64 = as_u32(v3);
    local_54 = as_u32(v5);
    local_68 = as_u32(v2 * v1->f0x30_f32 + v3 * v1->f0x40_f32);
    local_58 = as_u32(v4 * v1->f0x30_f32 + v5 * v1->f0x40_f32);
    local_64 = as_u32(v3 * v1->f0x44_f32 + v2 * v1->f0x34_f32);
    v8 = v5 * v1->f0x44_f32;
    v9 = v4 * v1->f0x34_f32;
    local_50 = 0;
    local_60 = 0;
    local_54 = as_u32(v8 + v9);
    local_5c = as_u32(v6 + (v2 * v1->f0x3c_f32 + v3 * v1->f0x4c_f32));
    local_4c = as_u32(v7 + (v4 * v1->f0x3c_f32 + v5 * v1->f0x4c_f32));
    class_142010a78__vf3((struct class_142010a78 *)this, &local_68);
    return;
}
