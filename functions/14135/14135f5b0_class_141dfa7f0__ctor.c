/* class_141dfa7f0::class_141dfa7f0 @ 0x14135f5b0
 * name: class_141dfa7f0::class_141dfa7f0 (vtable); C name class_141dfa7f0__ctor
 * 90 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135f5e7 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 addr|stored
 *   0x1420084a8 g_1420084a8 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_141dfa7f0 [likely: installs]
 * interface:
 *   signature: void class_141dfa7f0__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa7f0; /* likely: a class, its layout is in types.h */

struct s_14135f5b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135f5b0_32) == 16, "");

// 0x14135f5b0 class_141dfa7f0__ctor (90 bytes)
// likely: that there is no result (heuristic)
void class_141dfa7f0__ctor(struct class_141dfa7f0 *this)
{
    void *v1, *v5;
    struct s_14135f5b0_32 *v2, *v3;
    uint32_t v4;

    this->vt = (void *)&g_1420084a8;
    v1 = (void *)this + 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v2->f0x8_64 = 0;
        v3 = *(ptr_u *)v1;
        v4 = v3->f0x0_32;
        v3->f0x0_32 = v4 - 1;
        if (v4 == 1) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v3) /* likely */;
            this->vt = (void *)&g_141dfa7f0;
            return;
        }
    }
    this->vt = (void *)&g_141dfa7f0;
    return;
}
