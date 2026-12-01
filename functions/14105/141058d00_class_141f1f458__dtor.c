/* class_141f1f458::~class_141f1f458 @ 0x141058d00
 * name: class_141f1f458::~class_141f1f458 (vtable); C name class_141f1f458__dtor
 * 124 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141058d50 (indirect)
 *   0x141058d5f sub_14104e960
 * tail calls:
 *   class_141f1c4b0::~class_141f1c4b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c520 g_141f1c520 stored
 *   0x141f1f458 g_141f1f458 stored
 *   0x141f1f4d0 g_141f1f4d0 stored
 *   0x141f1f560 g_141f1f560 stored
 * destructor of class_141f1f458 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f1f458__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f458; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x280_64, f0x380_64 */

struct s_141058d00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141058d00_32) == 24, "");

struct s_14104e960_0; /* likely: accessed elsewhere (types.h) */

// 0x141058d00 class_141f1f458__dtor (124 bytes)
// likely: that there is no result (heuristic)
void class_141f1f458__dtor(struct class_141f1f458 *this)
{
    struct s_141058d00_32 *v1;
    uint32_t v2;
    struct s_14104e960_0 *v3;

    this->vt = (void *)&g_141f1f458;
    this->f0x10_64 = (uint64_t)&g_141f1c520;
    this->class_141f1bd18_base.vt = (void *)&g_141f1f4d0;
    this->class_141f1bd18_base.class_141a60828_base.vt = (void *)&g_141f1f560;
    v1 = (struct s_141058d00_32 *)this->f0x280_64;
    v2 = v1->f0x14_32;
    v1->f0x14_32 = v2 - 1;
    if (v2 == 1) {
        VCALL(v1, 3)(v1) /* likely */;
    }
    v3 = (struct s_14104e960_0 *)this->f0x380_64;
    if (v3 != NULL) {
        sub_14104e960(v3);
        this->f0x380_64 = 0;
    }
    class_141f1c4b0__dtor((struct class_141f1c4b0 *)this); return;
}
