/* class_142070868::vf64 @ 0x14173f0f0
 * name: class_142070868::vf64 (vtable); C name class_142070868__vf64
 * 414 bytes, 24 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173f13c (indirect)
 *   0x14173f174 (indirect)
 *   0x14173f1fb (indirect)
 *   0x14173f20b (indirect)
 *   0x14173f22c sub_1413903d0
 *   0x14173f240 (indirect)
 *   0x14173f278 __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_142070868 (slot 64, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 64 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i8@rax class_142070868__vf64(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0x6a_8, f0xb8_32, f0x148_64, f0x150_64 */

struct s_14173f0f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173f0f0_1) == 8, "");

struct s_14173f0f0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173f0f0_32) == 16, "");

// 0x14173f0f0 class_142070868__vf64 (414 bytes)
// likely: the result (heuristic)
int8_t class_142070868__vf64(struct class_142070868 *this, struct s_14173f0f0_1 *a2, uint8_t a3)
{
    uint32_t v1;
    struct s_14173f0f0_32 *v2;
    bool v3;
    void *v4, *v9;
    float v5, v6;
    uint64_t v7, v8, v10;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = this->f0xb8_32;
    v2 = (struct s_14173f0f0_32 *)(uint64_t)(v1 >> 11);
    if (((uint8_t)(v1 >> 11) & 1) == 0) {
        v3 = (a3 & 2) == 0;
        if (!v3) {
            v2 = (struct s_14173f0f0_32 *)this->vt->vf59(this) /* likely */;
            if ((uint8_t)(uint64_t)v2 == 0) {
                return 0;
            }
        }
        if ((this->f0x6a_8 & 1) == 0) {
            v4 = (void *)(uint64_t)this->vt;
            local_78 = 0x3f800000;
            local_68 = 0x3f80000000000000;
            v2 = (struct s_14173f0f0_32 *)((struct class_142070868_vtbl *)v4)->vf62(this, local_58, &local_78) /* likely */;
            v5 = a2->f0x0_f32;
            if (!(v2->f0x8_f32 >= v5) || !(v5 >= v2->f0x0_f32)) {
                return 0;
            }
            v6 = a2->f0x4_f32;
            if (!(v2->f0xc_f32 >= v6) || !(v6 >= v2->f0x4_f32)) {
                return 0;
            }
            if ((a3 & 1) == 0) {
                return 1;
            }
        }
        if (this->f0x150_64 == 0) {
            return 0;
        }
        v7 = 0;
        v8 = 0;
        do {
            v2 = (struct s_14173f0f0_32 *)this->f0x148_64;
            v9 = *(ptr_u *)((void *)v2 + v7);
            if (v9 == NULL) goto continue_b18;
            if (!v3) {
                v2 = (struct s_14173f0f0_32 *)VCALL(v9, 59)(v9) /* likely */;
                if ((uint8_t)(uint64_t)v2 == 0) goto continue_b18;
            }
            v10 = VCALL(v9, 2)(v9) /* likely */;
            local_78 = *(uint128_u *)v10;
            local_68 = *(uint128_u *)(v10 + 16);
            sub_1413903d0(&local_78, local_58, a2);
            v2 = (struct s_14173f0f0_32 *)VCALL(v9, 64)(v9, local_58, a3) /* likely */;
            if ((uint8_t)(uint64_t)v2 != 0) {
                return 1;
            }
        continue_b18:
            v8 = v8 + 1;
            v7 = v7 + 16;
        } while (v8 < this->f0x150_64);
        return 0;
    }
    return 0;
}
