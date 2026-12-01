/* class_1420082c8::~class_1420082c8 @ 0x14135c9c0
 * name: class_1420082c8::~class_1420082c8 (vtable); C name class_1420082c8__dtor
 * 114 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135c9f5 DeleteCriticalSection (import)
 *   0x14135ca0d (indirect)
 *   0x14135ca1d (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420082c8 g_1420082c8 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_1420082c8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420082c8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420082c8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14135c9c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135c9c0_32) == 16, "");

// 0x14135c9c0 class_1420082c8__dtor (114 bytes)
// likely: that there is no result (heuristic)
void class_1420082c8__dtor(struct class_1420082c8 *this)
{
    struct s_14135c9c0_32 *v1;
    bool v2;
    uint32_t v3;
    uint64_t v4;
    void *v5, *v6;

    v1 = (struct s_14135c9c0_32 *)this->f0x10_64;
    this->vt = (void *)&g_1420082c8;
    v2 = v1 == NULL;
    if (v2) {
        class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
    }
    v3 = v1->f0x0_32;
    v1->f0x0_32 = v3 - 1;
    if (v3 == 1 && !v2) {
        DeleteCriticalSection((void *)v1 + 32) /* likely */;
        v4 = v1->f0x8_64;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v4) /* likely */;
        }
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v1) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
