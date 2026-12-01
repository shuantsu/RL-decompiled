/* class_142008530::class_142008530 @ 0x141361ab0
 * name: class_142008530::class_142008530 (vtable); C name class_142008530__ctor
 * 366 bytes, 8 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141361b1a sub_14135f680
 *   0x141361baa (indirect)
 *   0x141361bd3 sub_1413950a0
 *   0x141361be1 class_142008360::class_142008360
 *   0x141361bea sub_14135dc00
 *   0x141361bfd sub_14135f700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142008500 g_142008500 stored
 *   0x142008520 g_142008520 stored
 *   0x142008530 g_142008530 stored
 *   0x1420085f8 g_1420085f8 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142008530 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142008530__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_142008530; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, … (20 in all) */

struct class_142008500; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

// 0x141361ab0 class_142008530__ctor (366 bytes)
// likely: the result (heuristic)
struct class_142008530 *class_142008530__ctor(struct class_142008530 *this, uint64_t a2, uint64_t a3, struct s_14135f680_0 *a4)
{
    uint64_t v1, v2, v3;
    void *v4;
    struct class_142008500 *v5, *v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_142008530;
    this->class_142008508_base.vt = (void *)&g_1420085f8;
    this->f0x8_32 = 1;
    this->f0x18_64 = (uint64_t)&g_141dfa7f0;
    this->f0x18_64 = (uint64_t)&g_142008520;
    this->f0x20_32 = 1;
    this->f0x28_64 = (uint64_t)this;
    this->f0x30_64 = a2;
    this->f0x38_64 = a3;
    if (a4 != NULL) {
        sub_14135f680(a4);
    }
    this->f0x40_64 = (uint64_t)a4;
    shadow_0 = 72;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    v1 = (uint64_t)this == 0xffffffffffffff80 ? 0 : (uint64_t)&this->f0x70_64;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = v1;
    this->f0x88_64 = v1;
    v2 = (uint64_t)this == 0xffffffffffffff70 ? 0 : (uint64_t)&this->f0x80_64;
    this->f0x90_64 = v2;
    this->f0x98_64 = v2;
    v3 = (uint64_t)this == 0xffffffffffffff60 ? 0 : (uint64_t)&this->f0x90_64;
    this->f0xa0_64 = v3;
    this->f0xa8_64 = v3;
    v4 = *(ptr_u *)&g_14251f348;
    v5 = (struct class_142008500 *)VCALL(v4, 14)(v4, this, 112, &shadow_0) /* likely */;
    if (v5 != NULL) {
        v5->vt = (void *)&g_141dfa7f0;
        v5->f0x8_32 = 1;
        v5->f0x10_64 = (uint64_t)this;
        v5->vt = (void *)&g_142008500;
        sub_1413950a0((void *)v5 + 24, 0) /* likely */;
        class_142008360__ctor((struct class_142008360 *)((uint64_t)v5 + 64), 1, 0);
        sub_14135dc00((void *)v5 + 104);
    }
    v6 = (struct class_142008500 *)this->f0x48_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    this->f0x48_64 = (uint64_t)v5;
    return this;
}
