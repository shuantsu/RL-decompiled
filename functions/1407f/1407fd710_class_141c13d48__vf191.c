/* class_141c13d48::vf191 @ 0x1407fd710
 * name: class_141c13d48::vf191 (vtable); C name class_141c13d48__vf191
 * 101 bytes, 8 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407fd75b (indirect)
 * tail calls:
 *   class_141c135f8::vf191
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423c1724 g_1423c1724 read 4
 * class: class_141c13d48 (slot 191, overrides class_141b7eaa0::vf191; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 191 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 191 of 0x141c19050 vtable_141c19050 [code]
 *   slot 191 of 0x141c19850 vtable_141c19850 [code]
 *   slot 191 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: void class_141c13d48__vf191(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x340_64 */

struct s_1407fd710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd710_32) == 153, "");

// 0x1407fd710 class_141c13d48__vf191 (101 bytes)
// likely: that there is no result (heuristic)
void class_141c13d48__vf191(struct class_141c13d48 *this, uint32_t a2)
{
    struct s_1407fd710_32 *v1;

    if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423b8e04 != 0 || *(uint32_u *)&g_1423c1724 != 0 || *(uint32_u *)&g_1423b8e18 != 0) {
        v1 = (struct s_1407fd710_32 *)this->f0x340_64;
        if (v1 == NULL || (v1->f0x98_8 & 0xc) == 0) {
            class_141c135f8__vf191((struct class_141c135f8 *)this, a2); return;
        }
    }
    this->vt->vf234(this) /* likely */;
    class_141c135f8__vf191((struct class_141c135f8 *)this, a2); return;
}
