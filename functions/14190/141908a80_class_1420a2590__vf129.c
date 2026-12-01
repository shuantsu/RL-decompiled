/* class_1420a2590::vf129 @ 0x141908a80
 * name: class_1420a2590::vf129 (vtable); C name class_1420a2590__vf129
 * 646 bytes, 14 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141908c7a sub_14174ed30
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_1420a2590 (slot 129, introduced)
 * vtable slots:
 *   slot 129 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i8@rax class_1420a2590__vf129(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x248_64, f0x3a0_64, f0x3a8_64, f0x3b8_64, f0x498_64, f0x4a0_64, f0x4a8_64 */

struct s_141908a80_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141908a80_1) == 24, "");

// 0x141908a80 class_1420a2590__vf129 (646 bytes)
// likely: the result (heuristic)
int8_t class_1420a2590__vf129(struct class_1420a2590 *this, struct s_141908a80_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3, v7, v25;
    void *v4, *v5, *v6, *v8, *v10, *v16, *v20;
    float v9, v11, v12, v13, v14, v15, v17, v18, v19, v21, v22, v23;
    uint64_t v24;

    this->f0x4a0_64 = this->f0x498_64;
    v1 = (uint32_t)((this->f0x3a8_64 - this->f0x3a0_64) >> 2);
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = (void *)this->f0x248_64;
            v5 = (void *)this->f0x3a0_64;
            v6 = (void *)this->f0x3b8_64;
            v7 = v2 + 4;
            v8 = v4 + ((uint64_t)*(uint32_u *)(v6 + ((uint64_t)*(uint32_u *)(v5 + ((uint64_t)v2 << 2)) << 2)) << 4);
            v9 = *(float_u *)v8;
            v10 = v4 + ((uint64_t)*(uint32_u *)(v6 + ((uint64_t)*(uint32_u *)(v5 + ((uint64_t)(v2 + 1) << 2)) << 2)) << 4);
            v11 = *(float_u *)(v10 + 4);
            v12 = *(float_u *)(v10 + 8);
            v13 = *(float_u *)v10;
            v14 = *(float_u *)(v8 + 4);
            v15 = *(float_u *)(v8 + 8);
            v16 = v4 + ((uint64_t)*(uint32_u *)(v6 + ((uint64_t)*(uint32_u *)(v5 + ((uint64_t)(v2 + 2) << 2)) << 2)) << 4);
            v17 = *(float_u *)v16;
            v18 = *(float_u *)(v16 + 4);
            v19 = *(float_u *)(v16 + 8);
            v20 = v4 + ((uint64_t)*(uint32_u *)(v6 + ((uint64_t)*(uint32_u *)(v5 + ((uint64_t)(v2 + 3) << 2)) << 2)) << 4);
            v21 = *(float_u *)v20;
            v22 = *(float_u *)(v20 + 4);
            v23 = *(float_u *)(v20 + 8);
            if (!(f32_max_x86(v21, f32_max_x86(v17, f32_max_x86(v13, f32_max_x86(v9, -3.4028235e38f)))) >= a2->f0x0_f32) || f32_min_x86(v21, f32_min_x86(v17, f32_min_x86(v13, f32_min_x86(v9, 3.4028235e38f)))) > a2->f0xc_f32 || !(f32_max_x86(v22, f32_max_x86(v18, f32_max_x86(v11, f32_max_x86(v14, -3.4028235e38f)))) >= a2->f0x4_f32) || f32_min_x86(v22, f32_min_x86(v18, f32_min_x86(v11, f32_min_x86(v14, 3.4028235e38f)))) > a2->f0x10_f32 || !(f32_max_x86(v23, f32_max_x86(v19, f32_max_x86(v12, f32_max_x86(v15, -3.4028235e38f)))) >= a2->f0x8_f32) || f32_min_x86(v23, f32_min_x86(v19, f32_min_x86(v12, f32_min_x86(v15, 3.4028235e38f)))) > a2->f0x14_f32) goto continue_b11;
            v24 = this->f0x4a0_64;
            if (this->f0x4a8_64 <= v24) {
                sub_14174ed30((void *)this + 1176, (uint32_t)(((int64_t)(v24 - this->f0x498_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)this->f0x4a0_64 = v3;
            this->f0x4a0_64 = this->f0x4a0_64 + 4;
        continue_b11:
            v2 = v7;
            v3 = v3 + 1;
        } while (v2 < v1);
    }
    *(uint64_u *)a4 = this->f0x498_64;
    v25 = (uint32_t)((this->f0x4a0_64 - this->f0x498_64) >> 2);
    *(uint32_u *)a3 = v25;
    return v25 != 0;
}
