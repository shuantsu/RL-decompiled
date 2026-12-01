/* class_141c13d48::vf216 @ 0x1407fd980
 * name: class_141c13d48::vf216 (vtable); C name class_141c13d48__vf216
 * 140 bytes, 10 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407fd989 class_141c135f8::vf216
 *   0x1407fd993 sub_1407b5ee0
 * tail calls:
 *   sub_1405e1590
 *   sub_1405e1590
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c13d48 (slot 216, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 216 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 216 of 0x141c19050 vtable_141c19050 [code]
 *   slot 216 of 0x141c19850 vtable_141c19850 [code]
 *   slot 216 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: void class_141c13d48__vf216(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x360_64, f0x368_64, f0x428_64 */

struct s_1407fd980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd980_32) == 400, "");

struct s_1407fd980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd980_33) == 400, "");

struct s_1407fd980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd980_34) == 400, "");

// 0x1407fd980 class_141c13d48__vf216 (140 bytes)
// likely: that there is no result (heuristic)
void class_141c13d48__vf216(struct class_141c13d48 *this)
{
    struct s_1407fd980_34 *v1, *v4;
    struct s_1407fd980_32 *v2;
    struct s_1407fd980_33 *v3;

    class_141c135f8__vf216((struct class_141c135f8 *)this);
    if ((uint32_t)sub_1407b5ee0(this, 0) != 0) {
        v1 = (struct s_1407fd980_34 *)this->f0x428_64;
        if (v1 != NULL) {
            v1->f0x18c_32 = v1->f0x18c_32 | 0x10;
        }
    } else {
        v2 = (struct s_1407fd980_32 *)this->f0x360_64;
        if (v2 != NULL) {
            v2->f0x18c_32 = v2->f0x18c_32 | 0x10;
        }
        v3 = (struct s_1407fd980_33 *)this->f0x368_64;
        if (v3 != NULL) {
            v3->f0x18c_32 = v3->f0x18c_32 | 0x10;
        }
        v4 = (struct s_1407fd980_34 *)this->f0x428_64;
        if (v4 != NULL) {
            v4->f0x18c_32 = v4->f0x18c_32 & 0xffffffef;
            sub_1405e1590(this, 0, 0); return;
        }
    }
    sub_1405e1590(this, 0, 0); return;
}
