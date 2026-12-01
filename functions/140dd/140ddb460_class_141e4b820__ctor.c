/* class_141e4b820::class_141e4b820 @ 0x140ddb460
 * name: class_141e4b820::class_141e4b820 (vtable); C name class_141e4b820__ctor
 * 223 bytes, 5 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5ea0
 * calls:
 *   0x140ddb49a sub_1402d7bd0
 *   0x140ddb4bc sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e4b7b8 g_141e4b7b8 stored
 *   0x141e4b820 g_141e4b820 stored
 *   0x141e4b8c8 g_141e4b8c8 stored
 *   0x1423c1740 g_1423c1740 read 8
 * constructor candidate of class_141e4b820 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141e4b820__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4b820; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x28_64, f0x30_64, f0x48_64, f0x50_64, f0x58_64, f0x68_64, f0x70_32, f0x78_64, f0x80_64, f0x90_32, f0x94_32, f0xa0_32 */

struct s_140ddb460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddb460_32) == 24, "");

// 0x140ddb460 class_141e4b820__ctor (223 bytes)
// likely: the result (heuristic)
struct class_141e4b820 *class_141e4b820__ctor(struct class_141e4b820 *this)
{
    struct s_140ddb460_32 *v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6;

    this->vt = (void *)&g_141e4b7b8;
    v1 = *(ptr_u *)&g_1423c1740;
    v2 = v1->f0x10_32;
    v3 = v2 + 1;
    v1->f0x10_32 = v3;
    v4 = v1->f0x14_32;
    if (v3 > v4) {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
        v1->f0x14_32 = v5;
        v6 = v1->f0x8_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            v1->f0x8_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v1->f0x8_64 + ((int64_t)v2 << 3)) = this;
    this->vt = (void *)&g_141e4b820;
    this->f0x8_64 = (uint64_t)&g_141e4b8c8;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x90_32 = 0;
    this->f0x94_32 = 0;
    this->f0xa0_32 = 0;
    return this;
}
