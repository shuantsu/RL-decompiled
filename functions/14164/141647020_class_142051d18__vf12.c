/* class_142051d18::vf12 @ 0x141647020
 * name: class_142051d18::vf12 (vtable); C name class_142051d18__vf12
 * 43 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142051d18 (slot 12, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 12 of 0x14202a3d8 vtable_14202a3d8 [code]
 *   slot 12 of 0x142051d18 vtable_142051d18 [code]
 * interface:
 *   signature: void class_142051d18__vf12(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051d18; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x90_64 */

struct s_141647020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* struct s_141647020_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141647020_32) == 488, "");

struct s_141647020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141647020_33) == 208, "");

// 0x141647020 class_142051d18__vf12 (43 bytes)
// likely: that there is no result (heuristic)
void class_142051d18__vf12(struct class_142051d18 *this)
{
    void *v1;

    v1 = (void *)this->f0x90_64;
    if (v1 == NULL) {
        v1 = *(ptr_u *)(*(uint64_u *)(this->f0x80_64 + 480) + 200);
    }
    VCALL(v1, 12)(v1) /* likely */; return;
}
