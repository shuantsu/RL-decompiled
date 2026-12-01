/* class_141c13d48::vf229 @ 0x1407d9090
 * name: class_141c13d48::vf229 (vtable); C name class_141c13d48__vf229
 * 507 bytes, 23 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d90f0 (indirect)
 *   0x1407d9178 sub_140824770
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c13d48 (slot 229, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 229 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 229 of 0x141c19050 vtable_141c19050 [code]
 *   slot 229 of 0x141c19850 vtable_141c19850 [code]
 *   slot 229 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: i32@rax class_141c13d48__vf229(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0x3b8_64, f0x3f0_64, f0x3f8_32, f0x400_32, f0x410_8 */

struct s_1407d9090_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9090_1) == 12, "");

struct s_1407d9090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9090_32) == 12, "");

struct s_140824770_0; /* likely: accessed elsewhere (types.h) */

// 0x1407d9090 class_141c13d48__vf229 (507 bytes)
// likely: the result (heuristic)
int32_t class_141c13d48__vf229(struct class_141c13d48 *this, struct s_1407d9090_1 *a2, float a3)
{
    struct s_1407d9090_32 *v1;
    uint64_t v2, v6, v15, v16;
    int32_t v3, v5, v7, v12;
    void *v4;
    uint32_t v8, v11;
    struct s_140824770_0 *v9;
    float v10, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_58[8];
    uint32_t local_50;

    v1 = (struct s_1407d9090_32 *)this->f0x3b8_64;
    if (v1 != NULL) {
        if ((int32_t)v1->f0x8_32 >= 1) {
            v2 = 0;
            v3 = 0;
            do {
                v4 = *(ptr_u *)(v2 + v1->f0x0_64);
                if ((uint32_t)VCALL(v4, 12)(v4, this, a2) /* likely */ == 0) {
                    return 0;
                }
                v1 = (struct s_1407d9090_32 *)this->f0x3b8_64;
                v5 = v3 + 1;
                v2 = v2 + 8;
                v3 = v5;
            } while (v3 < (int32_t)v1->f0x8_32);
        }
    }
    if ((int32_t)this->f0x3f8_32 >= 1) {
        v6 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v6 + this->f0x3f0_64);
            if (v9 != NULL) {
                local_50 = a2->f0x8_32;
                v10 = f32_max_x86(a3, 0.0f);
                local_68 = as_u32(v10);
                local_64 = as_u32(v10);
                local_60 = as_u32(v10);
                *(uint64_u *)local_58 = a2->f0x0_64;
                if ((uint32_t)sub_140824770(v9, local_58, &local_68) != 0) {
                    v11 = 1;
                    return v11;
                }
                v8 = 1;
            }
            v12 = v7 + 1;
            v6 = v6 + 8;
            v7 = v12;
        } while (v7 < (int32_t)this->f0x3f8_32);
        if (v8 != 0) {
            return 0;
        }
    }
    v13 = a3 + this->f0x400_f32;
    v14 = this->f0xa8_f32;
    v15 = ((this->f0x410_8 & 2) == 0 ? (uint32_t)144 : 1044) + (uint64_t)this;
    v16 = *(uint64_u *)v15;
    v17 = *(float_u *)(v15 + 8);
    v18 = v14 * this->f0xb0_f32 * v13;
    v19 = v14 * this->f0xac_f32 * v13;
    v20 = v14 * this->f0xb4_f32 * v13;
    *(uint64_u *)local_58 = v16;
    v21 = *(float_u *)&local_58[4];
    v22 = a2->f0x0_f32;
    if (!(v22 > as_f32((uint32_t)v16) - v19) || !(v19 + as_f32((uint32_t)v16) > v22)) {
        v11 = 0;
        return v11;
    }
    v23 = a2->f0x4_f32;
    if (v23 > v21 - v18 && v18 + v21 > v23) {
        v24 = a2->f0x8_f32;
        if (v24 > v17 - v20 && v20 + v17 > v24) {
            v11 = 1;
            return v11;
        }
    }
    v11 = 0;
    return v11;
}
