/* class_141f1b4e8::vf12 @ 0x140ffb8a0
 * name: class_141f1b4e8::vf12 (vtable); C name class_141f1b4e8__vf12
 * 50 bytes, 3 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b4e8 (slot 12, overrides sub_14028b4b0) [likely]
 * vtable slots:
 *   slot 12 of 0x141f1b4e8 vtable_141f1b4e8 [code]
 * interface:
 *   signature: void class_141f1b4e8__vf12(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b4e8; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe8_64 */

struct s_140ffb8a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[146];
    uint16_t f0x92_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffb8a0_32) == 148, "");

// 0x140ffb8a0 class_141f1b4e8__vf12 (50 bytes)
// likely: that there is no result (heuristic)
void class_141f1b4e8__vf12(struct class_141f1b4e8 *this)
{
    void *v1;
    uint64_t v2;
    struct s_140ffb8a0_32 *v3;

    v1 = (void *)this->f0xd8_64;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 224);
    v3 = (struct s_140ffb8a0_32 *)this->f0xe8_64;
    if (v3 == NULL) {
        ((fn_t)v2)(v1, 0, v1) /* likely */; return;
    }
    ((fn_t)v2)(v1, v3->f0x92_16, v1) /* likely */; return;
}
