/* class_141a62058::class_141a62058 @ 0x14029b670
 * name: class_141a62058::class_141a62058 (vtable); C name class_141a62058__ctor
 * 148 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029b6c7 (indirect)
 *   0x14029b6d5 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62058 g_141a62058 stored
 * constructor candidate of class_141a62058 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141a62058__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62058; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_64, f0x1c_32, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_8, f0x58_32, f0x64_32, f0x68_32 */

struct s_14029b670_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029b670_2) == 12, "");

struct s_14029b670_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029b670_1) == 12, "");

// 0x14029b670 class_141a62058__ctor (148 bytes)
// likely: the result (heuristic)
struct class_141a62058 *class_141a62058__ctor(struct class_141a62058 *this, struct s_14029b670_1 *a2, struct s_14029b670_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    this->vt = (void *)&g_141a62058;
    this->f0x10_32 = 0;
    this->f0x14_64 = 0x3f800000;
    this->f0x1c_32 = 0;
    this->f0x20_64 = v1;
    this->f0x28_64 = a4;
    this->f0x30_64 = (uint64_t)a2;
    this->f0x38_64 = (uint64_t)a3;
    this->f0x40_32 = a2->f0x8_32;
    this->f0x44_32 = a3->f0x8_32;
    this->f0x48_32 = (uint32_t)VCALL(a2, 12)(a2) /* likely */;
    this->f0x4c_32 = (uint32_t)VCALL(a3, 12)(a3) /* likely */;
    this->f0x50_8 = 0;
    this->f0x58_32 = 0xffffffff;
    this->f0x64_32 = 1;
    this->f0x68_32 = 1;
    return this;
}
