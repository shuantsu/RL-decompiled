/* sub_1413d9e30 @ 0x1413d9e30
 * 72 bytes, 1 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sqrtf
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1413d9e30(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d9e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413d9e30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9e30_0) == 16, "");

struct s_1413d9e30_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9e30_32) == 24, "");

// 0x1413d9e30 sub_1413d9e30 (72 bytes)
// likely: that there is no result (heuristic)
void sub_1413d9e30(struct s_1413d9e30_0 *a1)
{
    struct s_1413d9e30_32 *v1;
    float v2, v3, v4, v5;

    v1 = (struct s_1413d9e30_32 *)a1->f0x8_64;
    v2 = v1->f0x10_f32 * 0.70710677f;
    v3 = v1->f0x4_f32 * 0.70710677f + v1->f0x0_f32 * 0.70710677f;
    v4 = v1->f0x14_f32 * 0.70710677f + v2;
    v5 = v3 * v3;
    sqrtf(v4 * v4 + v5, v2, 0.70710677f, v5) /* likely */; return;
}
