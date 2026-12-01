/* class_1420523e0::~class_1420523e0 @ 0x1416182c0
 * name: class_1420523e0::~class_1420523e0 (vtable); C name class_1420523e0__dtor
 * 141 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141618304 sub_141384ae0
 *   0x141618319 sub_14137b5a0
 *   0x14161832a sub_14137b5a0
 *   0x141618336 class_142051fa8::~class_142051fa8
 * tail calls:
 *   class_142010a78::~class_142010a78
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420523e0 g_1420523e0 stored
 *   0x142052690 g_142052690 stored
 *   0x1420526a0 g_1420526a0 stored
 * destructor of class_1420523e0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420523e0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420523e0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x6d_8, f0xc8_64, f0xd0_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1416182c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141384ae0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416182c0_32) == 24, "");

struct s_141384ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416182c0 class_1420523e0__dtor (141 bytes)
// likely: that there is no result (heuristic)
void class_1420523e0__dtor(struct class_1420523e0 *this)
{
    struct s_14135f680_0 *v1, *v4;
    void *v2;
    struct s_14137b5a0_0 *v3;

    v1 = (struct s_14135f680_0 *)this->f0xc8_64;
    this->vt = (void *)&g_1420523e0;
    this->f0x18_64 = (uint64_t)&g_142052690;
    v2 = (void *)this + 144;
    *(ptr_u *)v2 = (void *)&g_1420526a0;
    if (v1 != NULL) {
        sub_141384ae0(*(uint64_u *)(this->f0x20_64 + 16), v1);
    }
    this->f0x6d_8 = 0;
    v3 = (struct s_14137b5a0_0 *)this->f0xd0_64;
    if (v3 != NULL) {
        sub_14137b5a0(v3);
    }
    v4 = (struct s_14135f680_0 *)this->f0xc8_64;
    if (v4 != NULL) {
        sub_14137b5a0(v4);
    }
    class_142051fa8__dtor((struct class_142051fa8 *)v2);
    class_142010a78__dtor((struct class_142010a78 *)this); return;
}
