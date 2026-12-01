/* class_142014f60::class_142014f60 @ 0x1414451d0
 * name: class_142014f60::class_142014f60 (vtable); C name class_142014f60__ctor
 * 322 bytes, 8 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144520e class_142008360::class_142008360
 *   0x141445217 sub_14135dc00
 *   0x141445240 sub_14135f680
 *   0x141445268 sub_1413950a0
 *   0x14144527e (indirect)
 *   0x1414452aa class_1420082e0::class_1420082e0
 *   0x1414452f5 sub_1413a1d00
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142014f50 g_142014f50 stored
 *   0x142014f60 g_142014f60 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142014f60 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142014f60__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414451d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414451d0_1) == 344, "");

struct class_142014f60; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0xb0_64, f0xf8_64, f0x100_32 */

struct class_142014f50; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

// 0x1414451d0 class_142014f60__ctor (322 bytes)
// likely: the result (heuristic)
struct class_142014f60 *class_142014f60__ctor(struct class_142014f60 *this, struct s_1414451d0_1 *a2)
{
    uint64_t v1, v5;
    void *v2, *v4;
    struct class_142014f50 *v3;
    struct s_1414451d0_1 *v6;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142014f60;
    class_142008360__ctor((struct class_142008360 *)((uint64_t)this + 32), 1, 0);
    sub_14135dc00((void *)this + 72);
    this->f0x50_64 = 0;
    v1 = (uint64_t)this == 0xffffffffffffffa8 ? 0 : (uint64_t)this + 48;
    this->f0x58_64 = v1;
    this->f0x60_64 = v1;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x68_64 = (uint64_t)a2;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = a2->f0x150_64;
    sub_1413950a0((void *)this + 136, 0) /* likely */;
    v2 = *(ptr_u *)&g_14251f348;
    v3 = (struct class_142014f50 *)VCALL(v2, 10)(v2, 112, 0) /* likely */;
    if (v3 != NULL) {
        v3->vt = (void *)&g_141dfa7f0;
        v3->f0x8_32 = 1;
        v3->f0x10_64 = (uint64_t)this;
        v3->vt = (void *)&g_142014f50;
        class_1420082e0__ctor((struct class_1420082e0 *)((uint64_t)v3 + 24), 0, 0);
    }
    this->f0xb0_64 = (uint64_t)v3;
    v4 = (void *)this + 184;
    v5 = 4;
    do {
        *(ptr_u *)v4 = v4;
        *(ptr_u *)(v4 + 8) = v4;
        v4 = v4 + 16;
        v5 = v5 - 1;
    } while (v5 != 0);
    v6 = (struct s_1414451d0_1 *)this->f0x68_64;
    this->f0xf8_64 = 0;
    this->f0x100_32 = 0;
    sub_1413a1d00(v6, this);
    return this;
}
