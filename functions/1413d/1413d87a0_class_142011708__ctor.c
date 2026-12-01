/* class_142011708::class_142011708 @ 0x1413d87a0
 * name: class_142011708::class_142011708 (vtable); C name class_142011708__ctor
 * 275 bytes, 9 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d8822 sub_14135f680
 *   0x1413d8863 (indirect)
 *   0x1413d8871 class_142011700::class_142011700
 *   0x1413d8882 sub_14135f700
 *   0x1413d888e sub_1413de270
 *   0x1413d8896 sub_1413db650
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142011630 g_142011630 stored
 *   0x142011638 g_142011638 stored
 *   0x142011708 g_142011708 stored
 *   0x142011710 g_142011710 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142011708 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142011708__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011708; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x70_64, f0x78_64, f0x80_16 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_142011700; /* likely: a class, its layout is in types.h */

// 0x1413d87a0 class_142011708__ctor (275 bytes)
// likely: the result (heuristic)
struct class_142011708 *class_142011708__ctor(struct class_142011708 *this, struct s_14135f680_0 *a2, struct s_14135f680_0 *a3)
{
    void *v1;
    struct class_142011700 *v2;
    struct class_142011700 *v3, *v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_142011630;
    this->f0x10_64 = (uint64_t)&g_142011638;
    this->f0x8_32 = 1;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->vt = (void *)&g_142011708;
    this->f0x10_64 = (uint64_t)&g_142011710;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x58_64 = (uint64_t)a2;
    this->f0x60_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_16 = 0;
    if (a3 == NULL) {
        sub_1413db650(this);
        return this;
    }
    v1 = *(ptr_u *)&g_14251f348;
    shadow_0 = 71;
    v2 = (struct class_142011700 *)VCALL(v1, 14)(v1, this, 280, &shadow_0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_142011700 *)class_142011700__ctor(v2, a3);
    }
    v4 = (struct class_142011700 *)this->f0x60_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    this->f0x60_64 = (uint64_t)v3;
    sub_1413de270(this);
    sub_1413db650(this);
    return this;
}
