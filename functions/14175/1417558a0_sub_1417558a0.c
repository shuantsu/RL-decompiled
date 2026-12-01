/* sub_1417558a0 @ 0x1417558a0
 * 145 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417558e8 sub_14141d0a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x142072458 "Cant normalize ZERO vector\n"
 * interface:
 *   signature: i64@rax sub_1417558a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417558a0_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1417558a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417558a0_1) == 12, "");

struct s_1417558a0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417558a0_0) == 12, "");

// 0x1417558a0 sub_1417558a0 (145 bytes)
// likely: the result (heuristic)
struct s_1417558a0_0 *sub_1417558a0(struct s_1417558a0_0 *a1, struct s_1417558a0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x8_f32;
    v4 = v3 * v3;
    v5 = v2 * v2 + v1 * v1 + v4;
    v6 = f32_sqrt(v5);
    if (!f32_lessgreater(v6, 0.0f)) {
        sub_14141d0a0("Cant normalize ZERO vector\n", v4, v5, v6) /* likely */;
        v6 = 0.1f;
    }
    v7 = 1.0f / v6;
    v8 = v7 * a2->f0x4_f32;
    v9 = v7 * a2->f0x8_f32;
    a1->f0x0_f32 = v7 * a2->f0x0_f32;
    a1->f0x4_f32 = v8;
    a1->f0x8_f32 = v9;
    return a1;
}
