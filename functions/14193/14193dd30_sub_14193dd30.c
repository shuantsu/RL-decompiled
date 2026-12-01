/* sub_14193dd30 @ 0x14193dd30
 * 295 bytes, 6 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193dd64 (indirect)
 *   0x14193dd80 (indirect)
 *   0x14193de04 sub_14081b280
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14193dd30(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read r8, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141939dc0_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14193dd30_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193dd30_3) == 12, "");

struct s_14193dd30_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193dd30_1) == 12, "");

struct s_14193dd30_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193dd30_32) == 12, "");

// 0x14193dd30 sub_14193dd30 (295 bytes)
// likely: the result (heuristic)
float sub_14193dd30(void *a1, struct s_14193dd30_1 *a2, float a3, struct s_14193dd30_3 *a4, uint64_t a5)
{
    struct s_14193dd30_32 *v1;
    uint128_t v2, v4;
    float v3, v5, v6, v9, v10, v11, v12, v13, v14;
    uint32_t v7, v8, v15;

    v1 = (struct s_14193dd30_32 *)a5;
    v2 = VCALL(a1, 48)(a1) /* likely */;
    v3 = as_f32((uint32_t)v2) + a3;
    v4 = VCALL(a1, 49)(a1) /* likely */;
    v5 = a2->f0x4_f32;
    v6 = as_f32((uint32_t)v4) * 0.5f;
    if (!(v5 > v6)) {
        v6 = f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v5);
    }
    v7 = a2->f0x0_32;
    v8 = a2->f0x8_32;
    v9 = v6 - v5;
    v10 = as_f32((uint32_t)((uint128_t)v8 ^ 0x80000000));
    v11 = as_f32(v7 ^ 0x80000000);
    v12 = v10 * v10;
    if (!(v9 * v9 + v11 * v11 + v12 > v3 * v3)) {
        v1->f0x0_32 = v7;
        v1->f0x4_f32 = v5 - v6;
        v1->f0x8_32 = v8;
        sub_14081b280(v1);
        v13 = v3 * v1->f0x8_f32;
        v14 = v3 * v1->f0x4_f32 + v6;
        a4->f0x0_f32 = v3 * v1->f0x0_f32;
        a4->f0x8_f32 = v13;
        a4->f0x4_f32 = v14;
        v15 = as_u32(v14);
    } else {
        v15 = as_u32(v12);
    }
    return as_f32(v15);
}
