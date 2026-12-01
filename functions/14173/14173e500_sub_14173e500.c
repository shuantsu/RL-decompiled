/* sub_14173e500 @ 0x14173e500
 * 310 bytes, 13 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173e577 sub_14173e370
 *   0x14173e5a3 sub_14173ebc0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14173e500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173e500_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14173e500_1) == 16, "");

struct class_142070868; /* likely: a class, its layout is in types.h */

struct s_14173e500_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173e500_32) == 16, "");

// 0x14173e500 sub_14173e500 (310 bytes)
// likely: the result (heuristic)
struct s_14173e500_1 *sub_14173e500(struct class_142070868 *a1, struct s_14173e500_1 *a2, void *a3, int32_t a4)
{
    void *v1, *v2;
    uint64_t v3, v4;
    struct s_14173e500_32 *v5;
    float v6, v7, v8, v9, v10;
    uint8_t local_68[16];

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    v1 = (void *)a1 + ((int64_t)a4 << 5);
    v2 = v1 + 240;
    if (*(uint64_u *)v2 == 0) {
        return a2;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = (struct s_14173e500_32 *)sub_14173e370(__noarg, local_68, a3, *(uint64_u *)(v3 + *(uint64_u *)(v1 + 232)));
        v6 = v5->f0x0_f32;
        v7 = v5->f0x8_f32;
        v8 = v5->f0x4_f32;
        v9 = v5->f0xc_f32;
        if (!f32_unordered(v7, v6) && !f32_lessgreater(v7, v6)) {
            if (!f32_unordered(v9, v8) && !f32_lessgreater(v9, v8)) goto continue_b10;
        }
        if ((uint8_t)sub_14173ebc0(a2) == 0) {
            v6 = f32_min_x86(v6, a2->f0x0_f32);
            v8 = f32_min_x86(v8, a2->f0x4_f32);
            v10 = f32_max_x86(a2->f0xc_f32, v9);
            a2->f0x8_f32 = f32_max_x86(a2->f0x8_f32, v7);
            a2->f0xc_f32 = v10;
        } else {
            a2->f0x8_f32 = v7;
            a2->f0xc_f32 = v9;
        }
        a2->f0x4_f32 = v8;
        a2->f0x0_f32 = v6;
    continue_b10:
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 < *(uint64_u *)v2);
    return a2;
}
