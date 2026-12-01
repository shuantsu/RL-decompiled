/* class_14200eeb0::class_14200eeb0 @ 0x1413a0850
 * name: class_14200eeb0::class_14200eeb0 (vtable); C name class_14200eeb0__ctor
 * 166 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a0876 (indirect)
 *   0x1413a0897 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200eeb0 g_14200eeb0 stored
 * constructor candidate of class_14200eeb0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200eeb0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200eeb0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_64 */

// 0x1413a0850 class_14200eeb0__ctor (166 bytes)
// likely: the result (heuristic)
struct class_14200eeb0 *class_14200eeb0__ctor(struct class_14200eeb0 *this, struct class_14200eeb0 *a2)
{
    void *v1, *v2;
    uint32_t v3, v4, v5, v6, v7;

    this->vt = (void *)&g_14200ea30;
    v1 = (void *)a2->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1) /* likely */;
    }
    this->f0x8_64 = a2->f0x8_64;
    this->vt = (void *)&g_14200eeb0;
    v2 = (void *)a2->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 1)(v2) /* likely */;
    }
    this->f0x10_64 = a2->f0x10_64;
    v3 = a2->f0x1c_32;
    v4 = a2->f0x24_32;
    v5 = a2->f0x20_32;
    this->f0x18_32 = a2->f0x18_32;
    this->f0x1c_32 = v3;
    this->f0x20_32 = v5;
    this->f0x24_32 = v4;
    v6 = a2->f0x2c_32;
    this->f0x28_32 = a2->f0x28_32;
    this->f0x2c_32 = v6;
    v7 = a2->f0x34_32;
    this->f0x30_32 = a2->f0x30_32;
    this->f0x34_32 = v7;
    this->f0x38_32 = a2->f0x38_32;
    this->f0x3c_32 = a2->f0x3c_32;
    this->f0x40_64 = a2->f0x40_64;
    return this;
}
