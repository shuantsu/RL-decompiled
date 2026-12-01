/* class_141e3f1c0::class_141e3f1c0 @ 0x140dab970
 * name: class_141e3f1c0::class_141e3f1c0 (vtable); C name class_141e3f1c0__ctor
 * 260 bytes, 9 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f4ec0, unwind sub_1419f4ed0, unwind sub_1419f4ee0
 * calls:
 *   0x140dab9c1 wcslen (import)
 *   0x140dab9e6 sub_140324c10
 *   0x140daba02 memcpy (import)
 *   0x140daba5c (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e3f118 g_141e3f118 stored
 *   0x141e3f1c0 g_141e3f1c0 stored
 * constructor candidate of class_141e3f1c0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141e3f1c0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f1c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_32, f0x30_64, f0x40_64, f0x48_64, f0x50_32, f0x58_64, f0x60_32, f0x64_32, f0x68_32, f0x70_64, f0x78_64, … (20 in all) */

struct class_141e3f268; /* likely: a class, its layout is in types.h */

// 0x140dab970 class_141e3f1c0__ctor (260 bytes)
// likely: the result (heuristic)
struct class_141e3f1c0 *class_141e3f1c0__ctor(struct class_141e3f1c0 *this, void *a2, uint64_t a3, struct class_141e3f268 *a4)
{
    int32_t v1, v3;
    uint64_t v2;

    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->vt = (void *)&g_141e3f1c0;
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    this->f0x20_64 = 0;
    this->f0x28_32 = v1;
    this->f0x2c_32 = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        this->f0x20_64 = v2;
    }
    v3 = this->f0x28_32;
    if (v3 != 0) {
        memcpy(v2, a2, (int64_t)v3 << 1) /* likely */;
    }
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = this->f0x50_32 & 0xfffffffe;
    this->f0x30_64 = (uint64_t)&g_141e3f118;
    this->f0x58_64 = (uint64_t)a4;
    this->f0x60_32 = 1;
    this->f0x64_32 = 0xffffffff;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x88_64 = a3;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    VCALL(&this->f0x30_64, 6)((void *)this + 48) /* likely */;
    return this;
}
