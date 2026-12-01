/* class_142089fa8::class_142089fa8 (2) @ 0x141838b00
 * name: class_142089fa8::class_142089fa8 (2) (vtable); C name class_142089fa8__ctor_2
 * 98 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141838b28 (indirect)
 *   0x141838b3a (indirect)
 *   0x141838b44 sub_14183b3b0
 *   0x141838b4f sub_1417a77e0
 * tail calls:
 *   class_142076bf0::~class_142076bf0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142089fa8 g_142089fa8 stored
 * constructor candidate of class_142089fa8 [likely: installs]
 * interface:
 *   signature: void class_142089fa8__ctor_2(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142089fa8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_141838b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141838b00_32) == 12, "");

// 0x141838b00 class_142089fa8__ctor_2 (98 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_142089fa8__ctor_2(struct class_142089fa8 *this, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;
    uint64_t v3;

    this->vt = (void *)&g_142089fa8;
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = (void *)VCALL(v1, 43)(v1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
        if (v2 != NULL) {
            v3 = VCALL(v2, 2)(v2) /* likely */ + 8;
            *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
        }
    }
    sub_14183b3b0(this);
    sub_1417a77e0(this, 0, __noarg, __noarg) /* likely */;
    class_142076bf0__dtor((struct class_142076bf0 *)this); return;
}
