/* ExtensionScreenSpaceSurface::ExtensionScreenSpaceSurface @ 0x141721ad0
 * name: ExtensionScreenSpaceSurface::ExtensionScreenSpaceSurface (vtable); C name ExtensionScreenSpaceSurface__ctor
 * 330 bytes, 1 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fae70, unwind sub_1419fae80, unwind sub_1419fae90, unwind sub_1419faea0, unwind sub_1419faeb0, unwind sub_1419faec0, unwind sub_1419faed3
 * calls:
 *   0x141721b7e void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206e1a8 vtable_ExtensionScreenSpaceSurface stored
 * constructor candidate of ExtensionScreenSpaceSurface [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax ExtensionScreenSpaceSurface__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionScreenSpaceSurface; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, … (38 in all) */

// 0x141721ad0 ExtensionScreenSpaceSurface__ctor (330 bytes)
// likely: the result (heuristic)
struct ExtensionScreenSpaceSurface *ExtensionScreenSpaceSurface__ctor(struct ExtensionScreenSpaceSurface *this)
{
    uint64_t local_28;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&vtable_ExtensionScreenSpaceSurface;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    local_28 = (uint64_t)sub_141721c20;
    eh_vector_constructor_iterator((void *)this + 176, 24, 10, sub_1403002c0);
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1e8_8 = 0;
    this->f0x26c_32 = 0x40a00000;
    this->f0x270_32 = 0x3e4ccccd;
    this->f0x288_32 = 0x3d4ccccd;
    this->f0x28c_32 = 2;
    this->f0x290_32 = 2;
    this->f0x294_32 = 1;
    this->f0x298_8 = 1;
    return this;
}
