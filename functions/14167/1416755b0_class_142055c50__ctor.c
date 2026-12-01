/* class_142055c50::class_142055c50 @ 0x1416755b0
 * name: class_142055c50::class_142055c50 (vtable); C name class_142055c50__ctor
 * 93 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416755c0 class_142027670::class_142027670
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420555f8 g_1420555f8 stored
 *   0x142055c50 g_142055c50 stored
 * constructor candidate of class_142055c50 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142055c50__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416755b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416755b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416755b0_1) == 136, "");

struct class_142055c50; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_8, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_1416755b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416755b0_32) == 64, "");

// 0x1416755b0 class_142055c50__ctor (93 bytes)
// likely: the result (heuristic)
struct class_142055c50 *class_142055c50__ctor(struct class_142055c50 *this, struct s_1416755b0_1 *a2)
{
    struct s_1416755b0_32 *v1;
    uint64_t v2;

    class_142027670__ctor((struct class_142027670 *)this, a2);
    this->vt = (void *)&g_142055c50;
    v1 = (struct s_1416755b0_32 *)a2->f0x80_64;
    v2 = v1->f0x38_64;
    this->f0x50_64 = (uint64_t)v1;
    this->f0x40_64 = (uint64_t)&g_1420555f8;
    this->f0x48_8 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = v2;
    return this;
}
