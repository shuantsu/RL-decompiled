/* class_142051d18::vf13 @ 0x14161bd60
 * name: class_142051d18::vf13 (vtable); C name class_142051d18__vf13
 * 19 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142051d18 (slot 13, introduced; also inherited by 109 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x142025318 vtable_142025318 [code]
 *   slot 13 of 0x142025438 vtable_142025438 [code]
 *   slot 13 of 0x142027710 vtable_142027710 [code]
 *   slot 13 of 0x142027b40 vtable_142027b40 [code]
 *   slot 13 of 0x142027bc0 vtable_142027bc0 [code]
 *   slot 13 of 0x142027d70 vtable_142027d70 [code]
 *   slot 13 of 0x142027e10 vtable_142027e10 [code]
 *   slot 13 of 0x1420281c8 vtable_1420281c8 [code]
 *   slot 13 of 0x1420283c0 vtable_1420283c0 [code]
 *   slot 13 of 0x142028ba8 vtable_142028ba8 [code]
 *   slot 13 of 0x142028d90 vtable_142028d90 [code]
 *   slot 13 of 0x142028f78 vtable_142028f78 [code]
 *   slot 13 of 0x1420293d8 vtable_1420293d8 [code]
 *   slot 13 of 0x142029e68 vtable_142029e68 [code]
 *   slot 13 of 0x14202a2d8 vtable_14202a2d8 [code]
 *   slot 13 of 0x14202a358 vtable_14202a358 [code]
 * interface:
 *   signature: void class_142051d18__vf13(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161bd60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161bd60_2) == 24, "");

// 0x14161bd60 class_142051d18__vf13 (19 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_142051d18__vf13(uint64_t a1, uint64_t a2, struct s_14161bd60_2 *a3, uint64_t a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a3->f0x10_64;
    VCALL(v1, 11)(v1, (uint32_t)a4, a5, a4) /* likely */; return;
}
