/* class_141eb5748::vf84 @ 0x140f5c150
 * name: class_141eb5748::vf84 (vtable); C name class_141eb5748__vf84
 * 360 bytes, 7 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5c1c8 sinf (import)
 *   0x140f5c236 sub_140893f50
 *   0x140f5c24b (indirect)
 *   0x140f5c272 (indirect)
 * tail calls:
 *   class_141eb4b28::vf84
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141eb5748 (slot 84, overrides class_141eb4b28::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141eb5748 vtable_141eb5748 [code]
 * interface:
 *   signature: void class_141eb5748__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb5748; /* likely: a class, its layout is in types.h; fields used here: f0xf0_32, f0x150_32, f0x154_32, f0x158_32, f0x168_64, f0x170_32 */

struct s_140f5c150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f5c150_33 * */
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c150_32) == 36, "");

struct s_140f5c150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c150_33) == 528, "");

// 0x140f5c150 class_141eb5748__vf84 (360 bytes)
// likely: that there is no result (heuristic)
void class_141eb5748__vf84(struct class_141eb5748 *this, uint128_t a2)
{
    struct s_140f5c150_32 *v1;
    void *v2, *v9, *v11;
    float v3, v6, v7;
    uint128_t v4;
    struct s_140f5c150_33 *v5, *v10;
    uint64_t v8;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140f5c150_32 *)this->f0x168_64;
    v2 = (void *)v1 + (int64_t)(int32_t)this->f0x170_32 * 40;
    if (v1 == v2) {
        class_141eb4b28__vf84((struct class_141eb4b28 *)this, a2); return;
    }
    shadow_0 = 0;
    do {
        v3 = (this->f0xf0_f32 - v1->f0x20_f32) * this->f0x154_f32;
        v4 = sinf(v3) /* likely */;
        v5 = (struct s_140f5c150_33 *)v1->f0x0_64;
        v6 = as_f32((uint32_t)v4) * this->f0x150_f32 * (1.0f / f32_max_x86(v3 * this->f0x158_f32, 1.0f));
        v7 = v6 * v1->f0x10_f32 + v1->f0x1c_f32;
        v8 = v_shuffle32x4(insert128(v4, as_u32(v6 * v1->f0x8_f32 + v1->f0x14_f32), 0, 32), insert128(v4, as_u32(v6 * v1->f0xc_f32 + v1->f0x18_f32), 0, 32), 0, 4, 1, 5);
        local_58 = v8;
        local_68 = v8;
        local_50 = as_u32(v7);
        local_60 = as_u32(v7);
        sub_140893f50(v5, &local_68);
        v9 = *(ptr_u *)(v1->f0x0_64 + 520);
        if ((uint32_t)VCALL(v9, 123)(v9, 0) /* likely */ != 0) {
            v10 = (struct s_140f5c150_33 *)v1->f0x0_64;
            shadow_0 = 0;
            v11 = (void *)v10->f0x208_64;
            VCALL(v11, 118)(v11, &local_58, 0) /* likely */;
        }
        v1 = (void *)v1 + 40;
    } while (v1 != v2);
    class_141eb4b28__vf84((struct class_141eb4b28 *)this, a2); return;
}
