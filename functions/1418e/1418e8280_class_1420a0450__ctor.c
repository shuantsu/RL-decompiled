/* class_1420a0450::class_1420a0450 @ 0x1418e8280
 * name: class_1420a0450::class_1420a0450 (vtable); C name class_1420a0450__ctor
 * 168 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e82c0 (indirect)
 *   0x1418e82ca (indirect)
 *   0x1418e82e6 (indirect)
 *   0x1418e82f9 (indirect)
 *   0x1418e8303 sub_1417a77e0
 *   0x1418e830d class_142076bf0::~class_142076bf0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a0450 g_1420a0450 addr|stored
 *   0x1420a0598 g_1420a0598 stored
 *   0x1420a06e0 g_1420a06e0 stored
 *   0x1425578c8 g_1425578c8 read 8
 * constructor candidate of class_1420a0450 [likely: installs]
 * interface:
 *   signature: void class_1420a0450__ctor(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0450; /* likely: a class, its layout is in types.h */

struct s_1418e8280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e8280_32) == 40, "");

struct s_1418e8280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e8280_33) == 40, "");

// 0x1418e8280 class_1420a0450__ctor (168 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_1420a0450__ctor(struct class_1420a0450 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v5;
    struct s_1418e8280_32 *v2;
    struct s_1418e8280_33 *v4;

    this->vt = (void *)&g_1420a0598;
    v1 = (void *)this + 16;
    *(ptr_u *)v1 = (void *)&g_1420a06e0;
    v2 = *(ptr_u *)&g_1425578c8;
    if (v2 == NULL) {
        __trap("bp");
    }
    v3 = (void *)VCALL(&v2->f0x20_64, 6)((void *)v2 + 32, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    if ((uint8_t)VCALL(v3, 3)(v3) /* likely */ != 0) {
        v4 = *(ptr_u *)&g_1425578c8;
        if (v4 == NULL) {
            __trap("bp");
        }
        v5 = (void *)VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */;
        VCALL(v5, 6)(v5, this, 17) /* likely */;
    }
    sub_1417a77e0(this, 0, __noarg, __noarg) /* likely */;
    class_142076bf0__dtor((struct class_142076bf0 *)v1);
    this->vt = (void *)&g_1420a0450;
    return;
}
