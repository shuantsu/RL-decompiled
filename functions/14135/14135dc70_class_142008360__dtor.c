/* class_142008360::~class_142008360 @ 0x14135dc70
 * name: class_142008360::~class_142008360 (vtable); C name class_142008360__dtor
 * 111 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135dcaa CloseHandle (import)
 *   0x14135dcc1 (indirect)
 * tail calls:
 *   class_1420082c8::~class_1420082c8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b3e0 g_141b7b3e0 stored
 *   0x142008360 g_142008360 stored
 *   0x142008378 g_142008378 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142008360 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142008360__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008360; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

struct s_14135dc70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135dc70_32) == 24, "");

// 0x14135dc70 class_142008360__dtor (111 bytes)
// likely: that there is no result (heuristic)
void class_142008360__dtor(struct class_142008360 *this)
{
    struct s_14135dc70_32 *v1;
    void *v2;

    v1 = (struct s_14135dc70_32 *)this->f0x20_64;
    this->vt = (void *)&g_142008360;
    this->f0x18_64 = (uint64_t)&g_142008378;
    if (v1 != NULL) {
        CloseHandle(v1->f0x0_64) /* likely */;
        v1->f0x10_64 = (uint64_t)&g_141b7b3e0;
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    this->f0x18_64 = (uint64_t)&g_141b7b3e0;
    class_1420082c8__dtor((struct class_1420082c8 *)this); return;
}
