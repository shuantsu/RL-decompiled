/* class_14201a5c8::class_14201a5c8 @ 0x1414d2300
 * name: class_14201a5c8::class_14201a5c8 (vtable); C name class_14201a5c8__ctor
 * 164 bytes, 4 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d2335 sub_1413741b0
 *   0x1414d236e sub_1413743d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a5c8 g_14201a5c8 stored
 * constructor candidate of class_14201a5c8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201a5c8__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a5c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x20_32, f0x24_8, f0x25_8 */

struct s_1414d2300_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2300_1) == 8, "");

// 0x1414d2300 class_14201a5c8__ctor (164 bytes)
// likely: the result (heuristic)
struct class_14201a5c8 *class_14201a5c8__ctor(struct class_14201a5c8 *this, struct s_1414d2300_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    uint32_t v3;

    v1 = a5;
    this->vt = (void *)&g_14201a5c8;
    v2 = (void *)this + 24;
    sub_1413741b0(v2);
    if (a4 == 0) {
        v3 = (a2->f0x0_64 & 0xfffffffffffffffc) == -12;
    } else {
        v3 = 4;
    }
    this->f0x10_32 = v3;
    this->f0x14_32 = a3;
    this->f0x8_64 = 0;
    sub_1413743d0(v2, a2);
    this->f0x24_8 = v1;
    this->f0x20_32 = 0xffffffff;
    this->f0x25_8 = 0;
    return this;
}
