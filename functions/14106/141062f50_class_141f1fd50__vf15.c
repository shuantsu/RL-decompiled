/* class_141f1fd50::vf15 @ 0x141062f50
 * name: class_141f1fd50::vf15 (vtable); C name class_141f1fd50__vf15
 * 65 bytes, 7 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141f1fd50 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x141f1fd50 vtable_141f1fd50 [code]
 * interface:
 *   signature: void class_141f1fd50__vf15(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1fd50; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32 */

struct s_141062f50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[168];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141062f50_1) == 205, "");

struct s_141062f50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141062f50_32) == 5, "");

// 0x141062f50 class_141f1fd50__vf15 (65 bytes)
// likely: that there is no result (heuristic)
void class_141f1fd50__vf15(struct class_141f1fd50 *this, struct s_141062f50_1 *a2)
{
    struct s_141062f50_32 *v1;
    void *v2;
    uint32_t v3;
    uint8_t v4;

    v1 = (struct s_141062f50_32 *)this->f0x38_64;
    v2 = (void *)v1 + ((uint64_t)this->f0x40_32 << 3);
    if (v1 == v2) {
        this->vt->vf13__purecall(this, a2) /* likely */; return;
    }
    v3 = a2->f0x20_32;
    v4 = (a2->f0xcc_8 >> 6) & 1;
    while (v3 != v1->f0x0_32 || v4 != v1->f0x4_8) {
        v1 = (void *)v1 + 8;
        if (v1 == v2) {
            this->vt->vf13__purecall(this, a2) /* likely */; return;
        }
    }
    return;
}
