/* class_141bd2b60::vf2 @ 0x1404e1170
 * name: class_141bd2b60::vf2 (vtable); C name class_141bd2b60__vf2
 * 151 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e119f (indirect)
 *   0x1404e11d6 (indirect)
 *   0x1404e11ef (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141bd2b60 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141bd2b60 vtable_141bd2b60 [code]
 * interface:
 *   signature: i64@rax class_141bd2b60__vf2(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd2b60; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xfc_32, f0x100_32 */

struct class_141b8e7e0; /* likely: a class, its layout is in types.h */

struct s_1404e1170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1170_32) == 152, "");

struct s_1404e1170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1170_33) == 448, "");

// 0x1404e1170 class_141bd2b60__vf2 (151 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t class_141bd2b60__vf2(struct class_141bd2b60 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_141b8e7e0 *v1;
    struct s_1404e1170_32 *v2;
    void *v3, *v4;
    uint64_t v5;

    v1 = (struct class_141b8e7e0 *)this->f0xf0_64;
    v2 = (struct s_1404e1170_32 *)v1->vt->vf104(v1, 2) /* likely */;
    if (v2 == NULL || v2->f0x90_64 == 0) {
        v3 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
        v4 = (void *)VCALL(v3, 97)(v3, this->f0xfc_32, this->f0x100_32) /* likely */;
        v5 = VCALL(v4, 2)(v4, a2, a3, a4) /* likely */;
    } else {
        v5 = 0;
    }
    return v5;
}
