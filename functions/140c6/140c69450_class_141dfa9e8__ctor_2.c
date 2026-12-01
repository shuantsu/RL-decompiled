/* class_141dfa9e8::class_141dfa9e8 (2) @ 0x140c69450
 * name: class_141dfa9e8::class_141dfa9e8 (2) (vtable); C name class_141dfa9e8__ctor_2
 * 103 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c69459 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90eb8 g_141b90eb8 stored
 *   0x141dfa9e8 g_141dfa9e8 stored
 * constructor candidate of class_141dfa9e8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141dfa9e8__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa9e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x176_16, f0x17c_16 */

struct s_140c69450_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c69450_32) == 6, "");

// 0x140c69450 class_141dfa9e8__ctor_2 (103 bytes)
// likely: the result (heuristic)
struct class_141dfa9e8 *class_141dfa9e8__ctor_2(struct class_141dfa9e8 *this)
{
    struct s_140c69450_32 *v1;
    uint64_t v2;

    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)this);
    this->vt = (void *)&g_141dfa9e8;
    this->f0x28_64 = (uint64_t)&g_141b90eb8;
    v1 = (void *)this + 288;
    v2 = 14;
    do {
        v1->f0x0_32 = 0;
        v1->f0x4_16 = 0;
        v1 = (void *)v1 + 6;
        v2 = v2 - 1;
    } while (v2 != 0);
    this->f0x176_16 = 0;
    this->f0x17c_16 = 0;
    return this;
}
