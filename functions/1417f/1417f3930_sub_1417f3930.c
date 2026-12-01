/* sub_1417f3930 @ 0x1417f3930
 * 397 bytes, 6 blocks, 88 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_14081b280
 *   sub_14081b280
 *   sub_14081b280
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417f3930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14081b280_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1417f3930_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f3930_1) == 12, "");

struct s_1417f3930_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f3930_2) == 12, "");

// 0x1417f3930 sub_1417f3930 (397 bytes)
// likely: that there is no result (heuristic)
void sub_1417f3930(void *a1, struct s_1417f3930_1 *a2, struct s_1417f3930_2 *a3)
{
    void *v1, *v5;
    uint32_t v2, v3;
    bool v4;
    float v6, v7, v8, v9, v10, v11;

    v1 = a1 + 4;
    v2 = *(uint32_u *)a1 & 0x7fffffff;
    v3 = *(uint32_u *)v1 & 0x7fffffff;
    v4 = v3 > v2;
    v5 = a1 + 8;
    if ((*(uint32_u *)v5 & 0x7fffffff) <= (*(uint32_u *)(a1 + ((uint64_t)v4 << 2)) & 0x7fffffff)) {
        if (!v4) {
            a2->f0x0_32 = *(uint32_u *)v1 ^ 0x80000000;
            a2->f0x4_32 = *(uint32_u *)a1;
            a2->f0x8_32 = v4;
            a3->f0x0_32 = as_u32(*(float_u *)a1 * *(float_u *)v5) ^ 0x80000000;
            a3->f0x4_32 = as_u32(*(float_u *)v1 * *(float_u *)v5) ^ 0x80000000;
            v6 = *(float_u *)v1;
            v7 = *(float_u *)a1;
            a3->f0x8_f32 = v7 * v7 + v6 * v6;
            sub_14081b280(a2); return;
        }
        if (v3 > v2) {
            a2->f0x0_32 = 0;
            a2->f0x4_32 = *(uint32_u *)v5 ^ 0x80000000;
            a2->f0x8_32 = *(uint32_u *)v1;
            v8 = *(float_u *)v5;
            v9 = *(float_u *)v1;
            a3->f0x0_f32 = v9 * v9 + v8 * v8;
            a3->f0x4_32 = as_u32(*(float_u *)v1 * *(float_u *)a1) ^ 0x80000000;
            a3->f0x8_32 = as_u32(*(float_u *)a1 * *(float_u *)v5) ^ 0x80000000;
            sub_14081b280(a2); return;
        }
    }
    a2->f0x0_32 = *(uint32_u *)v5;
    a2->f0x4_32 = 0;
    a2->f0x8_32 = *(uint32_u *)a1 ^ 0x80000000;
    a3->f0x0_32 = as_u32(*(float_u *)v1 * *(float_u *)a1) ^ 0x80000000;
    v10 = *(float_u *)v5;
    v11 = *(float_u *)a1;
    a3->f0x4_f32 = v11 * v11 + v10 * v10;
    a3->f0x8_32 = as_u32(*(float_u *)v1 * *(float_u *)v5) ^ 0x80000000;
    sub_14081b280(a2); return;
}
