/* class_141bff430::~class_141bff430 @ 0x1405609d0
 * name: class_141bff430::~class_141bff430 (vtable); C name class_141bff430__dtor
 * 101 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140560a21 (indirect)
 * tail calls:
 *   class_141b7b258::~class_141b7b258
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bff430 g_141bff430 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * destructor of class_141bff430 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141bff430__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bff430; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64, f0x40_64 */

struct s_1405609d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405609d0_32) == 24, "");

// 0x1405609d0 class_141bff430__dtor (101 bytes)
// likely: that there is no result (heuristic)
void class_141bff430__dtor(struct class_141bff430 *this)
{
    struct s_1405609d0_32 *v1;
    void *v2, *v4;
    uint64_t v3;

    this->vt = (void *)&g_141bff430;
    v1 = (struct s_1405609d0_32 *)this->f0x38_64;
    if (v1 != NULL) {
        v1->f0x10_64 = this->f0x40_64;
    }
    v2 = (void *)this->f0x40_64;
    if (v2 != NULL) {
        *(uint64_u *)v2 = this->f0x38_64;
    }
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    v3 = this->f0x28_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 230)(v4, v3) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)this); return;
}
