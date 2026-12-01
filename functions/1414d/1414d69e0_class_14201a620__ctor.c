/* class_14201a620::class_14201a620 @ 0x1414d69e0
 * name: class_14201a620::class_14201a620 (vtable); C name class_14201a620__ctor
 * 72 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d6a1a sub_1413979f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14201a620 g_14201a620 stored
 * constructor candidate of class_14201a620 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201a620__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d69e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d69e0_1) == 36, "");

struct class_14201a620; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

// 0x1414d69e0 class_14201a620__ctor (72 bytes)
// likely: the result (heuristic)
struct class_14201a620 *class_14201a620__ctor(struct class_14201a620 *this, struct s_1414d69e0_1 *a2)
{
    struct s_1414d69e0_1 *v1;

    this->f0x10_64 = (uint64_t)a2;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14201a620;
    a2->f0x18_32 = a2->f0x18_32 + 1;
    v1 = (struct s_1414d69e0_1 *)this->f0x10_64;
    sub_1413979f0((void *)this + 24, v1->f0x0_64, v1->f0x20_32);
    return this;
}
