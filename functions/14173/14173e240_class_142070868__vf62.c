/* class_142070868::vf62 @ 0x14173e240
 * name: class_142070868::vf62 (vtable); C name class_142070868__vf62
 * 293 bytes, 18 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173e2c7 sub_14173e370
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070868 (slot 62, overrides sub_1402abc70) [likely]
 * vtable slots:
 *   slot 62 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_142070868__vf62(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf48 at 0x1413cbc0c, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf46 at 0x1413cc7cc, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf47 at 0x1413ce2a0, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf45 at 0x1413cfee7, through class_1420107d0::vf62
 * virtual caller (likely): class_142010d80::vf94 at 0x1413d2128, through class_142010d80::vf62
 * virtual caller (likely): class_142070868::vf94 at 0x14173e7a3, through class_142070868::vf62
 * virtual caller (likely): class_142070868::vf64 at 0x14173f174, through class_142070868::vf62
 */
struct s_14173e240_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173e240_1) == 16, "");

struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0x168_32 */

struct s_14173e240_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173e240_32) == 16, "");

// 0x14173e240 class_142070868__vf62 (293 bytes)
// likely: the result (heuristic)
struct s_14173e240_1 *class_142070868__vf62(struct class_142070868 *this, struct s_14173e240_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v7;
    void *v4;
    uint8_t v6;
    struct s_14173e240_32 *v8;
    float v9, v10, v11, v12, v13, v14;
    uint8_t local_28[16];

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    v1 = this->f0x168_32;
    if (v1 == 0) {
        v2 = 0;
    } else if (v1 == 1) {
        v2 = 2;
    } else if (v1 != 2) {
        v2 = 0;
    } else {
        v2 = v1 - 1;
    }
    v3 = (v2 << 5) + (uint64_t)this;
    v4 = (void *)(v3 + 240);
    if (*(uint64_u *)v4 == 0) {
        return a2;
    }
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = (struct s_14173e240_32 *)sub_14173e370(__noarg, local_28, a3, *(uint64_u *)(v5 + *(uint64_u *)(v3 + 232)));
        v9 = v8->f0x0_f32;
        v10 = v8->f0x8_f32;
        v11 = v8->f0x4_f32;
        v12 = v8->f0xc_f32;
        if (!f32_unordered(v10, v9) && !f32_lessgreater(v10, v9)) {
            if (!f32_unordered(v12, v11) && !f32_lessgreater(v12, v11)) goto continue_b15;
        }
        if (v6 != 0) {
            v9 = f32_min_x86(v9, a2->f0x0_f32);
            v13 = f32_min_x86(v11, a2->f0x4_f32);
            v14 = f32_max_x86(a2->f0xc_f32, v12);
            a2->f0x8_f32 = f32_max_x86(a2->f0x8_f32, v10);
            a2->f0xc_f32 = v14;
        } else {
            a2->f0x8_f32 = v10;
            a2->f0xc_f32 = v12;
            v13 = v11;
            v6 = 1;
        }
        a2->f0x4_f32 = v13;
        a2->f0x0_f32 = v9;
    continue_b15:
        v7 = v7 + 1;
        v5 = v5 + 16;
    } while (v7 < *(uint64_u *)v4);
    return a2;
}
