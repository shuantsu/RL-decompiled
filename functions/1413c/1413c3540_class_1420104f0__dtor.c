/* class_1420104f0::~class_1420104f0 @ 0x1413c3540
 * name: class_1420104f0::~class_1420104f0 (vtable); C name class_1420104f0__dtor
 * 134 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c356c (indirect)
 *   0x1413c357d (indirect)
 *   0x1413c3589 sub_1400060b0
 *   0x1413c359f sub_14135f700
 *   0x1413c35b1 (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420104f0 g_1420104f0 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_1420104f0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420104f0__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420104f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1413c3540_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413c3540_33 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3540_32) == 20, "");

struct s_1413c3540_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3540_33) == 8, "");

// 0x1413c3540 class_1420104f0__dtor (134 bytes)
// likely: that there is no result (heuristic)
void class_1420104f0__dtor(struct class_1420104f0 *this)
{
    struct s_1413c3540_32 *v1, *v5;
    struct s_1413c3540_33 *v2, *v4, *v6;
    uint64_t v3;
    void *v7;

    v1 = (struct s_1413c3540_32 *)this->f0x10_64;
    this->vt = (void *)&g_1420104f0;
    if (v1 == NULL) {
        class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
    }
    if (v1->f0x10_32 != 0) {
        v2 = (struct s_1413c3540_33 *)v1->f0x0_64;
        v3 = VCALL(v2, 4)(v2) /* likely */;
        v4 = (struct s_1413c3540_33 *)v1->f0x0_64;
        VCALL(v4, 14)(v4, (uint32_t)v3 - v1->f0x10_32, 0) /* likely */;
    }
    sub_1400060b0(this->f0x10_64 + 8);
    v5 = (struct s_1413c3540_32 *)this->f0x10_64;
    if (v5 != NULL) {
        v6 = (struct s_1413c3540_33 *)v5->f0x0_64;
        if (v6 != NULL) {
            sub_14135f700(v6);
        }
        v7 = *(ptr_u *)&g_14251f348;
        VCALL(v7, 12)(v7, v5) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
