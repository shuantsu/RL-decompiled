/* class_142012cc8::class_142012cc8 @ 0x1413fd450
 * name: class_142012cc8::class_142012cc8 (vtable); C name class_142012cc8__ctor
 * 228 bytes, 7 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fd4ec (indirect)
 *   0x1413fd515 strcpy_s (import)
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200d4a8 g_14200d4a8 stored
 *   0x142012cc8 g_142012cc8 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142012cc8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142012cc8__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012cc8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, … (17 in all) */

// 0x1413fd450 class_142012cc8__ctor (228 bytes)
// likely: the result (heuristic)
struct class_142012cc8 *class_142012cc8__ctor(struct class_142012cc8 *this, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5;
    void *v3;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200d4a8;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->vt = (void *)&g_142012cc8;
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
    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(a2 + v2) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    v3 = *(ptr_u *)&g_14251f348;
    v4 = VCALL(v3, 10)(v3, v1 + 2, 0) /* likely */;
    this->f0x38_64 = v4;
    if (v4 != 0) {
        v5 = 0xffffffffffffffff;
        for (;;) {
            if (*(uint8_t *)(a2 + v5 + 1) != 0) {
                v5 = v5 + 1;
            } else {
                break;
            }
        }
        strcpy_s(v4, v5 + 2, a2) /* likely */;
    }
    this->f0x1c_32 = this->f0x1c_32 | 0x2000;
    return this;
}
