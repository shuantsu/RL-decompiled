/* class_14200efe0::class_14200efe0 @ 0x1413a0c60
 * name: class_14200efe0::class_14200efe0 (vtable); C name class_14200efe0__ctor
 * 178 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a0c86 (indirect)
 *   0x1413a0cff memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200efe0 g_14200efe0 stored
 * constructor candidate of class_14200efe0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200efe0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200efe0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_8, f0x21_8, f0x24_32, f0x28_8, f0xac_32 */

// 0x1413a0c60 class_14200efe0__ctor (178 bytes)
// likely: the result (heuristic)
struct class_14200efe0 *class_14200efe0__ctor(struct class_14200efe0 *this, struct class_14200efe0 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = (void *)&g_14200ea30;
    v1 = (void *)a2->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1) /* likely */;
    }
    this->f0x8_64 = a2->f0x8_64;
    this->vt = (void *)&g_14200efe0;
    this->f0x10_32 = a2->f0x10_32;
    this->f0x14_32 = a2->f0x14_32;
    this->f0x18_32 = a2->f0x18_32;
    this->f0x1c_32 = a2->f0x1c_32;
    this->f0x20_8 = a2->f0x20_8;
    this->f0x21_8 = a2->f0x21_8;
    this->f0x24_32 = a2->f0x24_32;
    this->f0x28_8 = a2->f0x28_8;
    this->f0xac_32 = a2->f0xac_32;
    v2 = a2->f0xac_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        memcpy((void *)this + 44, (void *)a2 + 44, v3 > 128 ? 128 : v3) /* likely */;
    }
    return this;
}
