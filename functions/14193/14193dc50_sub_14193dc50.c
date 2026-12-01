/* sub_14193dc50 @ 0x14193dc50
 * 208 bytes, 4 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193dc70 (indirect)
 *   0x14193dce2 sub_14081b280
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_14193dc50(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read r8, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141939dc0_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14193dc50_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193dc50_3) == 12, "");

struct s_14193dc50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193dc50_1) == 12, "");

struct s_14193dc50_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193dc50_32) == 12, "");

// 0x14193dc50 sub_14193dc50 (208 bytes)
// likely: the result (heuristic)
float sub_14193dc50(void *a1, struct s_14193dc50_1 *a2, float a3, struct s_14193dc50_3 *a4, uint64_t a5)
{
    struct s_14193dc50_32 *v1;
    uint128_t v2;
    float v3, v4, v5, v6, v7, v8, v9;

    v1 = (struct s_14193dc50_32 *)a5;
    v2 = VCALL(a1, 48)(a1) /* likely */;
    v3 = a2->f0x0_f32;
    v4 = a2->f0x4_f32;
    v5 = as_f32((uint32_t)v2) + a3;
    v6 = a2->f0x8_f32;
    v7 = v5 * v5;
    if (!(v3 * v3 + v4 * v4 + v6 * v6 > v7)) {
        v1->f0x0_f32 = v3;
        v1->f0x4_32 = a2->f0x4_32;
        v1->f0x8_32 = a2->f0x8_32;
        sub_14081b280(v1);
        v8 = v5 * v1->f0x0_f32;
        v9 = v5 * v1->f0x4_f32;
        a4->f0x8_f32 = v5 * v1->f0x8_f32;
        a4->f0x0_f32 = v8;
        a4->f0x4_f32 = v9;
        return v9;
    }
    return v7;
}
