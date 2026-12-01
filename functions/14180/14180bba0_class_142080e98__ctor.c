/* class_142080e98::class_142080e98 @ 0x14180bba0
 * name: class_142080e98::class_142080e98 (vtable); C name class_142080e98__ctor
 * 75 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180bbc8 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142080e98 g_142080e98 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_142080e98 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142080e98__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080e98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14180bba0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180bba0_32) == 16, "");

// 0x14180bba0 class_142080e98__ctor (75 bytes)
// likely: the result (heuristic)
struct class_142080e98 *class_142080e98__ctor(struct class_142080e98 *this)
{
    void *v1;
    struct s_14180bba0_32 *v2;

    this->vt = (void *)&g_142080e98;
    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct s_14180bba0_32 *)VCALL(v1, 2)(v1, 32, 462) /* likely */;
    this->f0x8_64 = (uint64_t)v2;
    v2->f0x0_64 = 0;
    *(uint32_u *)(this->f0x8_64 + 12) = 0;
    *(uint32_u *)(this->f0x8_64 + 8) = 0;
    return this;
}
