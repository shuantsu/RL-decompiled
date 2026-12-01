/* class_141bd2b60::vf0 @ 0x1404dbfd0
 * name: class_141bd2b60::vf0 (vtable); C name class_141bd2b60__vf0
 * 146 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404dbfe8 (indirect)
 *   0x1404dc01b (indirect)
 *   0x1404dc046 (indirect)
 *   0x1404dc055 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141bd2b60 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141bd2b60 vtable_141bd2b60 [code]
 * interface:
 *   signature: void class_141bd2b60__vf0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd2b60; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xfc_32, f0x100_32 */

struct class_141b8e7e0; /* likely: a class, its layout is in types.h */

struct s_1404dbfd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dbfd0_32) == 152, "");

struct s_1404dbfd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dbfd0_33) == 448, "");

struct s_1404dbfd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dbfd0_34) == 472, "");

// 0x1404dbfd0 class_141bd2b60__vf0 (146 bytes)
// likely: that there is no result (heuristic)
void class_141bd2b60__vf0(struct class_141bd2b60 *this)
{
    struct class_141b8e7e0 *v1;
    struct s_1404dbfd0_32 *v2;
    bool v3;
    void *v4, *v5;

    v1 = (struct class_141b8e7e0 *)this->f0xf0_64;
    v2 = (struct s_1404dbfd0_32 *)v1->vt->vf104(v1, 2) /* likely */;
    v3 = v2 == NULL;
    if (!v3 && v2->f0x90_64 != 0) {
        return;
    }
    v4 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
    if (!v3) {
        if ((uint32_t)VCALL(v2, 42)(v2) /* likely */ != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 464);
        }
    }
    v5 = (void *)VCALL(v4, 97)(v4, this->f0xfc_32, this->f0x100_32) /* likely */;
    VCALL(v5, 0)(v5) /* likely */;
    return;
}
