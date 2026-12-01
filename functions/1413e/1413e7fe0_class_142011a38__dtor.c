/* class_142011a38::~class_142011a38 @ 0x1413e7fe0
 * name: class_142011a38::~class_142011a38 (vtable); C name class_142011a38__dtor
 * 102 bytes, 9 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e7fff (indirect)
 *   0x1413e801f (indirect)
 *   0x1413e8026 sub_14137b5a0
 *   0x1413e8034 sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142011a38 g_142011a38 stored
 * destructor of class_142011a38 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142011a38__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a38; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64 */

struct s_1413e7fe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e7fe0_32) == 8, "");

struct s_1413e7fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e7fe0_33) == 56, "");

// 0x1413e7fe0 class_142011a38__dtor (102 bytes)
// likely: that there is no result (heuristic)
void class_142011a38__dtor(struct class_142011a38 *this)
{
    struct s_1413e7fe0_32 *v1, *v5;
    struct s_1413e7fe0_33 *v2, *v3;
    void *v4;

    this->vt = (void *)&g_142011a38;
    v1 = (struct s_1413e7fe0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1) /* likely */;
    }
    v2 = (struct s_1413e7fe0_33 *)this->f0x20_64;
    if (v2 != NULL) {
        v2->f0x34_32 = v2->f0x34_32 - 1;
        v3 = (struct s_1413e7fe0_33 *)this->f0x20_64;
        if ((int32_t)v3->f0x34_32 <= 0) {
            v4 = (void *)v3->f0x18_64;
            VCALL(v4, 6)(v4) /* likely */;
        }
        sub_14137b5a0(this->f0x20_64);
    }
    v5 = (struct s_1413e7fe0_32 *)this->f0x10_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
