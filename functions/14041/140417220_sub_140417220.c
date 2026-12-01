/* sub_140417220 @ 0x140417220
 * 224 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404172c7 sub_140287cb0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b6e68 g_1422b6e68 read 4
 * interface:
 *   signature: i8@rax sub_140417220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417220_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140417220_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140417220_34 * */
    uint64_t f0x10_64; /* struct s_140417220_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417220_1) == 24, "");

struct s_140417220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[140];
    uint8_t f0x10c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417220_0) == 269, "");

struct s_140417220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417220_32) == 260, "");

struct s_140417220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417220_33) == 260, "");

struct s_140417220_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417220_34) == 12, "");

struct s_140417220_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140417220_34 * */
    uint64_t f0x10_64; /* struct s_140417220_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417220_35) == 24, "");

// 0x140417220 sub_140417220 (224 bytes)
// likely: the result (heuristic)
int8_t sub_140417220(struct s_140417220_0 *a1, struct s_140417220_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v13;
    struct s_140417220_35 *v3;
    float v4, v7, v8, v9, v10, v11, v12;
    struct s_140417220_32 *v5;
    struct s_140417220_33 *v6;

    v1 = a6;
    v2 = a7;
    v3 = (struct s_140417220_35 *)a5;
    v4 = *(float_u *)&g_1422b6e68;
    v5 = (struct s_140417220_32 *)a2->f0x10_64;
    v6 = (struct s_140417220_33 *)v3->f0x10_64;
    v7 = v5->f0x100_f32;
    v8 = v6->f0x100_f32;
    v9 = v4 * v6->f0xfc_f32 * (v4 * v5->f0xfc_f32);
    if (-10.0f > v9) {
        v10 = -10.0f;
    } else {
        v10 = f32_min_x86(v9, 10.0f);
    }
    v11 = f32_max_x86(v7, v8);
    a1->f0x74_f32 = v10;
    if (0.0f > v11) {
        v12 = 0.0f;
    } else {
        v12 = f32_min_x86(v11, 1.0f);
    }
    a1->f0x7c_32 = as_u32(v12);
    sub_140287cb0(a1, v3, __noarg, v1, v2, 0);
    if (*(uint32_u *)(a2->f0x8_64 + 8) == 8) {
        v13 = *(uint32_u *)(v3->f0x8_64 + 8);
        if (v13 == 1 || v13 == 28) {
            a1->f0x10c_8 = 1;
        }
    }
    return 1;
}
