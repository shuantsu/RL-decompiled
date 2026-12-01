/* sub_141517c70 @ 0x141517c70
 * 135 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141517cb1 (indirect)
 *   0x141517cc5 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201a678 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141517c70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141517c70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517c70_1) == 28, "");

struct class_14201a678; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

// 0x141517c70 sub_141517c70 (135 bytes)
// likely: that there is no result (heuristic)
void sub_141517c70(struct class_14201a678 *this, struct s_141517c70_1 *a2, uint32_t a3)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;

    v1 = a3;
    if (a2->f0x18_32 != 0) {
        a2->f0x10_64 = a2->f0x10_64 + 1;
    }
    a2->f0x18_32 = 0;
    v2 = *(ptr_u *)&g_14251f348;
    v3 = VCALL(v2, 14)(v2, this, v1, 0) /* likely */;
    this->f0x10_64 = v3;
    memcpy(v3, a2->f0x0_64 + a2->f0x10_64, v1) /* likely */;
    this->f0x18_32 = a3;
    v4 = a2->f0x18_32;
    a2->f0x18_32 = 0;
    if (v4 != 0) {
        a2->f0x10_64 = a2->f0x10_64 + 1;
    }
    a2->f0x10_64 = a2->f0x10_64 + v1;
    return;
}
