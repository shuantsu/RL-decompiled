/* sub_1413da100 @ 0x1413da100
 * 30 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sqrtf
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413da100(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413da100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413da100_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413da100_0) == 16, "");

struct s_1413da100_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[12];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413da100_32) == 20, "");

// 0x1413da100 sub_1413da100 (30 bytes)
// likely: that there is no result (heuristic)
void sub_1413da100(struct s_1413da100_0 *a1)
{
    struct s_1413da100_32 *v1;
    float v2, v3, v4;

    v1 = (struct s_1413da100_32 *)a1->f0x8_64;
    v2 = v1->f0x10_f32;
    v3 = v1->f0x0_f32;
    v4 = v2 * v2;
    sqrtf(v3 * v3 + v4, v4) /* likely */; return;
}
