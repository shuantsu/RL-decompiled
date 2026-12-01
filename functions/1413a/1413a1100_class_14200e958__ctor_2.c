/* class_14200e958::class_14200e958 (2) @ 0x1413a1100
 * name: class_14200e958::class_14200e958 (2) (vtable); C name class_14200e958__ctor_2
 * 264 bytes, 5 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a119a (indirect)
 *   0x1413a11ac sub_14135f680
 *   0x1413a11d1 (indirect)
 *   0x1413a11dd (indirect)
 *   0x1413a11eb sub_1413a4d10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd6e0 g_141dfd6e0 stored
 *   0x14200e958 g_14200e958 stored
 * constructor candidate of class_14200e958 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200e958__ctor_2(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e958; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x44_32, f0x48_8, f0x50_64, f0x58_64, f0x60_32, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, … (21 in all) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413a4d10_2; /* likely: accessed elsewhere (types.h) */

// 0x1413a1100 class_14200e958__ctor_2 (264 bytes)
// likely: the result (heuristic)
struct class_14200e958 *class_14200e958__ctor_2(struct class_14200e958 *this, uint8_t a2, void *a3, struct s_14135f680_0 *a4)
{
    struct s_1413a4d10_2 *v1;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_141dfd6e0;
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->vt = (void *)&g_14200e958;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x44_32 = 0;
    this->f0x48_8 = a2;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0x10000;
    this->f0x68_64 = (uint64_t)&this->f0x78_64;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    if (a3 != NULL) {
        VCALL(a3, 1)(a3) /* likely */;
    }
    this->f0xa8_64 = (uint64_t)a3;
    if (a4 != NULL) {
        sub_14135f680(a4);
    }
    this->f0xb0_64 = (uint64_t)a4;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    v1 = (struct s_1413a4d10_2 *)VCALL(a3, 5)(a3, shadow_0) /* likely */;
    sub_1413a4d10(this, (uint32_t)VCALL(a3, 4)(a3) /* likely */, v1, a4);
    return this;
}
