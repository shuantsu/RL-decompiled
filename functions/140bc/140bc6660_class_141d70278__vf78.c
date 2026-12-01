/* class_141d70278::vf78 @ 0x140bc6660
 * name: class_141d70278::vf78 (vtable); C name class_141d70278__vf78
 * 364 bytes, 10 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419de420, unwind sub_1419de450, unwind sub_1419de460, unwind sub_1419de470, unwind sub_1419de480, unwind sub_1419de490, unwind sub_1419de4a0
 * calls:
 *   0x140bc667c sub_14038f5c0
 *   0x140bc670a sub_1403e5250
 *   0x140bc6731 sub_140324820
 *   0x140bc6744 sub_1402d3ad0
 *   0x140bc675a sub_140324820
 *   0x140bc6767 sub_1402d35a0
 *   0x140bc6770 sub_1402d35a0
 *   0x140bc6779 sub_1402d35a0
 *   0x140bc6782 sub_1402d35a0
 *   0x140bc678b sub_1402d35a0
 *   0x140bc6794 sub_1402d35a0
 *   0x140bc679c sub_1402d35a0
 *   0x140bc67a9 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d70278 (slot 78, overrides class_141b54748::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141d70278 vtable_141d70278 [code]
 * interface:
 *   signature: i32@rax class_141d70278__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d70278; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64 */

struct s_140bc6660_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[8];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4100];
    uint64_t f0x10d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc6660_32) == 4312, "");

// 0x140bc6660 class_141d70278__vf78 (364 bytes)
// likely: the result (heuristic)
int32_t class_141d70278__vf78(struct class_141d70278 *this)
{
    struct s_140bc6660_32 *v1, *v2;
    uint64_t v3, v4;

    v1 = (struct s_140bc6660_32 *)sub_14038f5c0(4312) /* likely */;
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_64 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_64 = 0;
        v1->f0x50_64 = 0;
        v1->f0x58_64 = 0;
        v1->f0x60_64 = 0;
        v1->f0x68_64 = 0;
        v1->f0x70_64 = 0;
        v1->f0x78_64 = 0;
        v1->f0x80_64 = 0;
        v1->f0x88_64 = 0;
        v1->f0xa0_64 = 0;
        v1->f0xa8_64 = 0;
        v1->f0xb0_64 = 0;
        v1->f0xc0_64 = 0;
        v1->f0xc8_32 = 0;
        v1->f0x10d0_64 = 0;
    }
    this->f0xb8_64 = (uint64_t)v1;
    sub_1403e5250(1);
    v2 = (struct s_140bc6660_32 *)this->f0xb8_64;
    if (v2 == NULL) {
        this->f0xb8_64 = 0;
        return 0;
    }
    v2->f0xc8_32 = 0;
    v3 = v2->f0xc0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        v2->f0xc0_64 = 0;
    }
    sub_1402d3ad0((void *)v2 + 128);
    v2->f0x78_64 = 0;
    v4 = v2->f0x70_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        v2->f0x70_64 = 0;
    }
    sub_1402d35a0((void *)v2 + 96);
    sub_1402d35a0((void *)v2 + 80);
    sub_1402d35a0((void *)v2 + 64);
    sub_1402d35a0((void *)v2 + 48);
    sub_1402d35a0((void *)v2 + 32);
    sub_1402d35a0((void *)v2 + 16);
    sub_1402d35a0(v2);
    sub_14038f780();
    this->f0xb8_64 = 0;
    return 0;
}
