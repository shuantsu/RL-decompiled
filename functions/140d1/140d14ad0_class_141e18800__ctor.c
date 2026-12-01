/* class_141e18800::class_141e18800 @ 0x140d14ad0
 * name: class_141e18800::class_141e18800 (vtable); C name class_141e18800__ctor
 * 200 bytes, 6 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d14b3d sub_140324c10
 *   0x140d14b59 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d839f0 g_141d839f0 stored
 *   0x141e18800 g_141e18800 stored
 * constructor candidate of class_141e18800 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141e18800__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e18800; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x1c_32, f0x20_64, f0x28_64, f0x30_64, f0x38_32, f0x40_64 */

struct s_140d14ad0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d14ad0_3) == 12, "");

// 0x140d14ad0 class_141e18800__ctor (200 bytes)
// likely: the result (heuristic)
struct class_141e18800 *class_141e18800__ctor(struct class_141e18800 *this, uint64_t a2, uint64_t a3, struct s_140d14ad0_3 *a4)
{
    int32_t v1, v4;
    uint64_t v2, v3;

    this->vt = (void *)&g_141d839f0;
    this->f0x8_32 = 1;
    v1 = a4->f0x8_32;
    this->f0x10_64 = 0;
    this->f0x18_32 = v1;
    this->f0x1c_32 = v1;
    v2 = this->f0x10_64;
    if (v2 != 0 || v1 >= 1) {
        v3 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
        this->f0x10_64 = v3;
    } else {
        v3 = 0;
    }
    v4 = this->f0x18_32;
    if (v4 != 0) {
        memcpy(v3, a4->f0x0_64, (int64_t)v4 << 1) /* likely */;
    }
    this->vt = (void *)&g_141e18800;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = a3;
    this->f0x38_32 = 0;
    this->f0x40_64 = a2;
    return this;
}
