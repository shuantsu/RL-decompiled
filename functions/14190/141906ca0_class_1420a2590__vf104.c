/* class_1420a2590::vf104 @ 0x141906ca0
 * name: class_1420a2590::vf104 (vtable); C name class_1420a2590__vf104
 * 392 bytes, 10 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141906d39 sub_141939dc0
 *   0x141906d49 sub_1417bd820
 *   0x141906de8 sub_14190d9e0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a2590 (slot 104, introduced)
 * vtable slots:
 *   slot 104 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf104(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r12, r13, r14, r15, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x248_64, f0x250_64 */

struct s_141906ca0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141906ca0_32) == 48, "");

// 0x141906ca0 class_1420a2590__vf104 (392 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__vf104(struct class_1420a2590 *this, struct s_1417bd820_0 *a2, uint32_t a3)
{
    uint32_t v1, v13;
    uint128_t v2;
    uint64_t v3, v4;
    struct s_141906ca0_32 *v5;
    float v6, v7, v8, v9, v10, v11, v12;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[16];

    if (a2 == NULL) {
        return;
    }
    if ((uint32_t)((this->f0x250_64 - this->f0x248_64) >> 4) == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = this->f0x68_32;
        v3 = ((uint64_t)v1 << 4) + this->f0x248_64;
        local_48 = *(uint32_u *)v3;
        local_44 = *(uint32_u *)(v3 + 4);
        local_40 = *(uint32_u *)(v3 + 8);
        sub_141939dc0(a2, &local_48, v2, local_28, local_38, /*out rax*/ &v4);
        if ((uint8_t)v4 != 0) {
            v5 = (struct s_141906ca0_32 *)sub_1417bd820(a2);
            v6 = as_f32(local_44) - v5->f0x28_f32;
            v7 = as_f32(local_48) - v5->f0x24_f32;
            v8 = as_f32(local_40) - v5->f0x2c_f32;
            v9 = v8 * v5->f0x18_f32;
            v10 = v8 * v5->f0x20_f32;
            v11 = v6 * v5->f0x14_f32 + v7 * v5->f0x8_f32;
            v12 = v6 * v5->f0xc_f32 + v7 * v5->f0x0_f32;
            local_44 = as_u32(v6 * v5->f0x10_f32 + v7 * v5->f0x4_f32 + v8 * v5->f0x1c_f32);
            local_40 = as_u32(v11 + v10);
            local_48 = as_u32(v12 + v9);
            sub_14190d9e0(this, v1, &local_48, a2, a3);
        }
        v13 = v1 + 1;
        v1 = v13;
    } while (v1 < (uint32_t)((this->f0x250_64 - this->f0x248_64) >> 4));
    return;
}
