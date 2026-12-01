/* class_141a60ee0::vf2 @ 0x14027d900
 * name: class_141a60ee0::vf2 (vtable); C name class_141a60ee0__vf2
 * 216 bytes, 1 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027d9c6 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60ee0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141a60ee0 vtable_141a60ee0 [code]
 * interface:
 *   signature: void class_141a60ee0__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14027d900_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027d900_1) == 12, "");

struct class_141a60ee0; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x50_32, f0x54_32, f0x58_32, f0x60_32, f0x64_32, f0x68_32, f0x70_32, f0x74_32, f0x78_32 */

// 0x14027d900 class_141a60ee0__vf2 (216 bytes)
// likely: that there is no result (heuristic)
void class_141a60ee0__vf2(struct class_141a60ee0 *this, struct s_14027d900_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint128_t xmm2; // = xmm2 at entry
    float v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v14;
    uint64_t v5;
    void *v13;
    uint8_t local_58[16];
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = a2->f0x0_f32;
    v2 = a2->f0x8_f32;
    v3 = v1 * this->f0x50_f32;
    v4 = v2 * this->f0x58_f32;
    shadow_0_4 = a5;
    v5 = this->f0x40_64;
    v6 = a2->f0x4_f32;
    v7 = v6 * this->f0x64_f32;
    shadow_0 = a4;
    local_38 = xmm2;
    v8 = v6 * this->f0x54_f32;
    local_3c = 0;
    v9 = v2 * this->f0x68_f32;
    v10 = v7 + v1 * this->f0x60_f32;
    v11 = v2 * this->f0x78_f32;
    v12 = v6 * this->f0x74_f32 + v1 * this->f0x70_f32;
    v13 = (void *)this->f0x38_64;
    local_48 = as_u32(v8 + v3 + v4);
    v14 = v10 + v9;
    local_44 = as_u32(v14);
    local_40 = as_u32(v12 + v11);
    VCALL(v13, 2)(v13, local_58, 1, v14, v5, &shadow_0) /* likely */;
    return;
}
