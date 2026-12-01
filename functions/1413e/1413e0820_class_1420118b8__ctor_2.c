/* class_1420118b8::class_1420118b8 (2) @ 0x1413e0820
 * name: class_1420118b8::class_1420118b8 (2) (vtable); C name class_1420118b8__ctor_2
 * 148 bytes, 4 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e0894 (indirect)
 * tail calls:
 *   class_14200e700::class_14200e700
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420118b8 g_1420118b8 stored
 * constructor candidate of class_1420118b8 [likely: installs]
 * interface:
 *   signature: void class_1420118b8__ctor_2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420118b8; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

struct s_1413e0820_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1413e0820_33 * */
    uint64_t f0x18_64; /* struct s_1413e0820_34 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0820_32) == 64, "");

struct s_1413e0820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0820_33) == 32, "");

struct s_1413e0820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0820_34) == 24, "");

// 0x1413e0820 class_1420118b8__ctor_2 (148 bytes)
// likely: that there is no result (heuristic)
void class_1420118b8__ctor_2(struct class_1420118b8 *this)
{
    struct s_1413e0820_32 *v1;

    this->vt = (void *)&g_1420118b8;
    for (;;) {
        if (this->f0x78_64 == ((uint64_t)this == 0xffffffffffffff90 ? 0 : (uint64_t)this + 96)) break;
        v1 = (struct s_1413e0820_32 *)this->f0x78_64;
        *(uint64_u *)(v1->f0x10_64 + 24) = v1->f0x18_64;
        *(uint64_u *)(v1->f0x18_64 + 16) = v1->f0x10_64;
        v1->f0x10_64 = 0xffffffffffffffff;
        v1->f0x18_64 = 0xffffffffffffffff;
        v1->f0x10_64 = 0;
        v1->f0x38_64 = 0;
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    class_14200e700__ctor((struct class_14200e700 *)this); return;
}
