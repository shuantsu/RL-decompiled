/* class_141c4a110::vf83 @ 0x140622540
 * name: class_141c4a110::vf83 (vtable); C name class_141c4a110__vf83
 * 158 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   class_141c45fe0::vf83
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141c4a110 (slot 83, overrides class_141c45fe0::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141c4a110 vtable_141c4a110 [code]
 * interface:
 *   signature: void class_141c4a110__vf83(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4a110; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

struct s_140622540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622540_32) == 188, "");

// 0x140622540 class_141c4a110__vf83 (158 bytes)
// likely: that there is no result (heuristic)
void class_141c4a110__vf83(struct class_141c4a110 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140622540_32 *v1;
    uint64_t v2, v7;
    int32_t v3;
    void *v4, *v6;
    int64_t v5;

    v1 = (struct s_140622540_32 *)a5;
    v2 = this->f0x78_64;
    if (v2 == 0) {
        class_141c45fe0__vf83((struct class_141c45fe0 *)this, a2, a3, (uint32_t)a4, v1, a6) /* likely */; return;
    }
    v3 = v1->f0xb8_32;
    if (v3 < 1) {
        class_141c45fe0__vf83((struct class_141c45fe0 *)this, a2, a3, (uint32_t)a4, v1, a6) /* likely */; return;
    }
    v4 = (void *)v1->f0xb0_64;
    v5 = 0;
    while (*(uint64_u *)v4 != v2) {
        v5 = v5 + 1;
        if (v5 >= v3) {
            class_141c45fe0__vf83((struct class_141c45fe0 *)this, a2, a3, (uint32_t)a4, v1, a6) /* likely */; return;
        }
        v4 = v4 + 24;
    }
    v6 = *(ptr_u *)(v4 + 16);
    if (v6 != NULL) {
        v7 = *(uint64_u *)(*(uint64_u *)v6 + 664);
        a5 = (uint64_t)v1;
        ((fn_t)v7)(v6, a2, this, 0xffffffff) /* likely */; return;
    }
    class_141c45fe0__vf83((struct class_141c45fe0 *)this, a2, a3, (uint32_t)a4, v1, a6) /* likely */; return;
}
