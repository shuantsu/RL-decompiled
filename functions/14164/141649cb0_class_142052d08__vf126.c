/* class_142052d08::vf126 @ 0x141649cb0
 * name: class_142052d08::vf126 (vtable); C name class_142052d08__vf126
 * 196 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141649ce4 (indirect)
 *   0x141649d12 class_142010d80::class_142010d80
 *   0x141649d47 sub_14135f720
 *   0x141649d56 sub_1413d1b90
 * tail calls:
 *   class_142011168::vf126
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142053f30 g_142053f30 stored
 *   0x142054300 g_142054300 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142052d08 (slot 126, overrides class_142011168::vf126) [likely]
 * vtable slots:
 *   slot 126 of 0x142052d08 vtable_142052d08 [code]
 * interface:
 *   signature: i32@rax class_142052d08__vf126(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052d08; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xb0_64, f0x118_64 */

struct class_142053f30; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0xd8_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x141649cb0 class_142052d08__vf126 (196 bytes)
// likely: the result (heuristic)
int32_t class_142052d08__vf126(struct class_142052d08 *this, uint32_t a2)
{
    void *v1;
    struct class_142053f30 *v2, *v5;
    uint64_t v3;
    struct s_14135f680_0 *v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = 322;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142053f30 *)VCALL(v1, 14)(v1, this, 224, &shadow_0) /* likely */;
    if (v2 != NULL) {
        v3 = this->f0x20_64;
        v4 = (struct s_14135f680_0 *)this->f0xb0_64;
        shadow_2 = 0;
        class_142010d80__ctor((struct class_142010d80 *)v2, v4, v3, 0, &shadow_2);
        v2->vt = (void *)&g_142053f30;
        v2->f0x18_64 = (uint64_t)&g_142054300;
        v2->f0xd8_64 = 0;
    }
    v5 = (struct class_142053f30 *)this->f0x118_64;
    if (v5 != NULL) {
        sub_14135f720(v5);
    }
    this->f0x118_64 = (uint64_t)v2;
    sub_1413d1b90(v2);
    return class_142011168__vf126((struct class_142011168 *)this, a2);
}
