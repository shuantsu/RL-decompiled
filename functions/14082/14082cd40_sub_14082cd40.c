/* sub_14082cd40 @ 0x14082cd40
 * 230 bytes, 3 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082cd7c sub_140820630
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14082cd40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14082cd40_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082cd40_3) == 12, "");

struct class_141edd6a0; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_32, f0x1a8_64, f0x1ac_32, f0x1b0_32, f0x1c0_64, f0x1c8_32 */

struct s_140820630_3; /* likely: accessed elsewhere (types.h) */

struct s_140820630_2; /* likely: accessed elsewhere (types.h) */

struct s_14082cd40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082cd40_32) == 12, "");

struct s_14082cd40_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082cd40_33) == 12, "");

// 0x14082cd40 sub_14082cd40 (230 bytes)
// likely: that there is no result (heuristic)
void sub_14082cd40(struct class_141edd6a0 *a1, struct s_140820630_2 *a2, struct s_140820630_3 *a3, struct s_14082cd40_3 *a4, uint64_t a5, uint32_t a6)
{
    float v1, v3, v5, v6;
    struct s_14082cd40_32 *v2;
    struct s_14082cd40_33 *v4;
    uint8_t local_28[16];

    v1 = as_f32(a6);
    if (!(v1 > 0.0001f)) {
        a1->f0x1a8_64 = 0;
        a1->f0x1b0_32 = 0;
        a1->f0x1c0_64 = 0;
        a1->f0x1c8_32 = 0;
        return;
    }
    v2 = (struct s_14082cd40_32 *)sub_140820630(__noarg, local_28, a2, a3, v1);
    v3 = 1.0f / v1;
    a1->f0x1c0_64 = v2->f0x0_64;
    a1->f0x1c8_32 = v2->f0x8_32;
    v4 = (struct s_14082cd40_33 *)a5;
    v5 = v4->f0x8_f32 - a4->f0x8_f32;
    v6 = (v4->f0x4_f32 - a4->f0x4_f32) * v3;
    a1->f0x1a8_f32 = (v4->f0x0_f32 - a4->f0x0_f32) * v3;
    a1->f0x1ac_f32 = v6;
    a1->f0x1b0_f32 = v5 * v3;
    return;
}
