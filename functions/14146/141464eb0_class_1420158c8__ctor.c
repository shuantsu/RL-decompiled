/* class_1420158c8::class_1420158c8 @ 0x141464eb0
 * name: class_1420158c8::class_1420158c8 (vtable); C name class_1420158c8__ctor
 * 230 bytes, 3 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141464ee8 sub_141466400
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142015790 g_142015790 stored
 *   0x142015798 g_142015798 stored
 *   0x1420157f0 g_1420157f0 stored
 *   0x1420158c8 g_1420158c8 stored
 * constructor candidate of class_1420158c8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420158c8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420158c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x30_8, f0x34_32, f0x40_64, f0x48_32, f0x50_64, f0x60_32, f0x60_64, f0x68_64, f0x70_64, f0x74_32, f0x78_64, f0x80_64, … (19 in all) */

// 0x141464eb0 class_1420158c8__ctor (230 bytes)
// likely: the result (heuristic)
struct class_1420158c8 *class_1420158c8__ctor(struct class_1420158c8 *this, void *a2)
{
    uint128_t v1, v2;

    this->f0x8_32 = 1;
    this->vt = (void *)&g_1420157f0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x30_8 = 1;
    this->f0x34_32 = 0;
    sub_141466400(this, 0);
    this->f0x30_8 = 1;
    this->vt = (void *)&g_1420158c8;
    this->f0x40_64 = (uint64_t)&g_141dfa7f0;
    this->f0x40_64 = (uint64_t)&g_142015790;
    this->f0x50_64 = (uint64_t)&g_142015798;
    this->f0x48_32 = 1;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x60_32 = 0x3f800000;
    this->f0x74_32 = 0x3f800000;
    this->f0x88_32 = 0x3f800000;
    this->f0x90_8 = 0;
    if (a2 != NULL) {
        v1 = *(uint128_u *)(a2 + 32);
        v2 = *(uint128_u *)(a2 + 48);
        *(uint128_u *)&this->f0x60_32 = *(uint128_u *)(a2 + 16);
        *(uint128_u *)&this->f0x70_64 = v1;
        *(uint128_u *)&this->f0x80_64 = v2;
        this->f0x90_8 = 1;
    }
    return this;
}
