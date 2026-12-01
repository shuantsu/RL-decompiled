/* class_141c53a00::vf84 @ 0x140657490
 * name: class_141c53a00::vf84 (vtable); C name class_141c53a00__vf84
 * 423 bytes, 26 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140657546 sub_140380360
 *   0x140657565 (indirect)
 *   0x140657575 (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c53a00 (slot 84, overrides class_141a8acf0::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141c53a00 vtable_141c53a00 [code]
 * interface:
 *   signature: i64@rax class_141c53a00__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c53a00; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32 */

struct s_140657490_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140657490_2) == 12, "");

struct s_140657490_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140657490_1) == 12, "");

struct s_140657490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140657490_32) == 28, "");

// 0x140657490 class_141c53a00__vf84 (423 bytes)
// likely: the result (heuristic)
uint64_t class_141c53a00__vf84(struct class_141c53a00 *this, struct s_140657490_1 *a2, struct s_140657490_2 *a3)
{
    int32_t v1, v6;
    struct s_140657490_32 *v2, *v5;
    void *v3;
    uint64_t v4, v7;
    float v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_38[16];
    uint8_t local_28[8];
    uint8_t local_20[16];
    uint8_t local_10[8];

    *(uint64_u *)local_28 = 0;
    v1 = this->f0x88_32;
    *(uint64_u *)local_10 = 0;
    *(uint128_u *)local_38 = 0;
    *(uint128_u *)local_20 = 0;
    if (v1 != 0) {
        v2 = (struct s_140657490_32 *)this->f0x80_64;
        v3 = (void *)v2 + 4;
        *(uint128_u *)local_38 = *(uint128_u *)v3;
        *(uint64_u *)local_28 = v2->f0x14_64;
        *(uint128_u *)local_20 = *(uint128_u *)v3;
        *(uint64_u *)local_10 = v2->f0x14_64;
        if (v1 != 1) {
            if (v1 >= 2) {
                v4 = 1;
                do {
                    v5 = (struct s_140657490_32 *)this->f0x80_64;
                    sub_140380360((void *)v5 + ((int64_t)(int32_t)(v4 - 1) << 7), (void *)v5 + ((int64_t)(int32_t)v4 << 7), local_38, local_20);
                    v6 = (uint32_t)v4 + 1;
                    v4 = (uint32_t)v6;
                } while (v6 < (int32_t)this->f0x88_32);
            }
        }
    }
    this->vt->vf89(this, local_38) /* likely */;
    v7 = this->vt->vf89(this, local_20) /* likely */;
    v8 = *(float_u *)local_20;
    v9 = *(float_u *)local_38;
    if (!(v8 > v9)) {
        a2->f0x0_f32 = v8;
    } else {
        a2->f0x0_f32 = v9;
    }
    v10 = *(float_u *)&local_20[4];
    v11 = *(float_u *)&local_38[4];
    if (!(v10 > v11)) {
        a2->f0x4_f32 = v10;
    } else {
        a2->f0x4_f32 = v11;
    }
    v12 = *(float_u *)&local_20[8];
    v13 = *(float_u *)&local_38[8];
    if (!(v12 > v13)) {
        a2->f0x8_f32 = v12;
    } else {
        a2->f0x8_f32 = v13;
    }
    v14 = *(float_u *)&local_38[12];
    v15 = *(float_u *)&local_20[12];
    if (!(v14 > v15)) {
        a3->f0x0_f32 = v15;
    } else {
        a3->f0x0_f32 = v14;
    }
    v16 = *(float_u *)local_28;
    v17 = *(float_u *)local_10;
    if (!(v16 > v17)) {
        a3->f0x4_f32 = v17;
    } else {
        a3->f0x4_f32 = v16;
    }
    v18 = *(float_u *)&local_28[4];
    v19 = *(float_u *)&local_10[4];
    if (!(v18 > v19)) {
        a3->f0x8_f32 = v19;
        return v7;
    }
    a3->f0x8_f32 = v18;
    return v7;
}
