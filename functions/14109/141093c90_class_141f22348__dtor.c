/* class_141f22348::~class_141f22348 @ 0x141093c90
 * name: class_141f22348::~class_141f22348 (vtable); C name class_141f22348__dtor
 * 146 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141093cec sub_14108ef60
 * tail calls:
 *   class_141f21da8::~class_141f21da8
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21c10 g_141f21c10 stored
 *   0x141f22348 g_141f22348 stored
 *   0x141f22470 g_141f22470 stored
 * destructor of class_141f22348 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f22348__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22348; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x80_64, f0x88_64 */

struct s_141093c90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141093c90_32) == 8, "");

// 0x141093c90 class_141f22348__dtor (146 bytes)
// likely: that there is no result (heuristic)
void class_141f22348__dtor(struct class_141f22348 *this)
{
    struct s_141093c90_32 *v1;
    uint64_t v2;

    this->vt = (void *)&g_141f22348;
    this->class_141f1c4a0_base.vt = (void *)&g_141f22470;
    this->f0x28_64 = (uint64_t)&g_141f21c10;
    for (;;) {
        v1 = (struct s_141093c90_32 *)this->f0x88_64;
        if (v1 == NULL) break;
        v2 = v1->f0x0_64;
        if (v2 == 0) {
            this->f0x80_64 = 0;
            v2 = 0;
        }
        this->f0x88_64 = v2;
        v1->f0x0_64 = 0;
        sub_14108ef60(v1);
    }
    this->f0x88_64 = 0;
    this->f0x80_64 = 0;
    class_141f21da8__dtor((struct class_141f21da8 *)this); return;
}
