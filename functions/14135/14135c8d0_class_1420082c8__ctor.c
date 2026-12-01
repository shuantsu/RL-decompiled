/* class_1420082c8::class_1420082c8 @ 0x14135c8d0
 * name: class_1420082c8::class_1420082c8 (vtable); C name class_1420082c8__ctor
 * 155 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135c90e (indirect)
 *   0x14135c92d sub_1413950a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420082c8 g_1420082c8 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_1420082c8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420082c8__ctor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420082c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

struct s_14135c8d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135c8d0_32) == 32, "");

// 0x14135c8d0 class_1420082c8__ctor (155 bytes)
// likely: the result (heuristic)
struct class_1420082c8 *class_1420082c8__ctor(struct class_1420082c8 *this, uint8_t a2)
{
    void *v1;
    struct s_14135c8d0_32 *v2;

    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_1420082c8;
    this->f0x8_32 = 1;
    if (a2 == 0) {
        this->f0x10_64 = 0;
        return this;
    }
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct s_14135c8d0_32 *)VCALL(v1, 10)(v1, 72, 0) /* likely */;
    if (v2 == NULL) {
        this->f0x10_64 = 0;
        return this;
    }
    v2->f0x8_64 = 0;
    v2->f0x10_64 = 0;
    v2->f0x18_64 = 0;
    sub_1413950a0((void *)v2 + 32, 0) /* likely */;
    v2->f0x0_32 = 1;
    this->f0x10_64 = (uint64_t)v2;
    return this;
}
