/* sub_14176caa0 @ 0x14176caa0
 * 291 bytes, 4 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14176cbac sub_14081b280
 * tail calls:
 *   sub_14081b280
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: void sub_14176caa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14081b280_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14176caa0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176caa0_0) == 12, "");

struct s_14176caa0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176caa0_2) == 12, "");

struct s_14176caa0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176caa0_1) == 12, "");

// 0x14176caa0 sub_14176caa0 (291 bytes)
// likely: that there is no result (heuristic)
void sub_14176caa0(struct s_14176caa0_0 *a1, struct s_14176caa0_1 *a2, struct s_14176caa0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = a1->f0x4_f32;
    v2 = a1->f0x8_f32;
    if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v2)) & 0x7fffffffffffffff) > 0.7071067811865476)) {
        v3 = a1->f0x0_f32;
        a2->f0x8_32 = 0;
        v4 = v3 * v3 + v1 * v1;
        v5 = 1.0f / f32_sqrt(v4);
        v6 = v3 * v5;
        a2->f0x4_f32 = v6;
        v7 = as_f32(as_u32(v1 * v5) ^ 0x80000000);
        a2->f0x0_f32 = v7;
        v8 = a1->f0x8_f32;
        a3->f0x8_f32 = v5 * v4;
        a3->f0x0_32 = as_u32(v8 * v6) ^ 0x80000000;
        a3->f0x4_f32 = v8 * v7;
    } else {
        a2->f0x0_32 = 0;
        v9 = v1 * v1 + v2 * v2;
        v10 = 1.0f / f32_sqrt(v9);
        v11 = v1 * v10;
        a2->f0x8_f32 = v11;
        v12 = as_f32(as_u32(v2 * v10) ^ 0x80000000);
        a2->f0x4_f32 = v12;
        v13 = a1->f0x0_f32;
        a3->f0x0_f32 = v10 * v9;
        a3->f0x4_32 = as_u32(v13 * v11) ^ 0x80000000;
        a3->f0x8_f32 = v13 * v12;
    }
    sub_14081b280(a2);
    sub_14081b280(a3); return;
}
