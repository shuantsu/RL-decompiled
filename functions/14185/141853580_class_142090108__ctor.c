/* class_142090108::class_142090108 @ 0x141853580
 * name: class_142090108::class_142090108 (vtable); C name class_142090108__ctor
 * 177 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff790, unwind sub_1419ff79c
 * calls:
 *   0x1418535c4 class_142076bf0::class_142076bf0
 *   0x1418535f5 (indirect)
 *   0x141853614 sub_141854890
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142090050 g_142090050 stored
 *   0x142090108 g_142090108 stored
 *   0x1420901c0 g_1420901c0 stored
 * constructor candidate of class_142090108 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142090108__ctor(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142090108; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_16, f0x38_64 */

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

// 0x141853580 class_142090108__ctor (177 bytes)
// likely: the result (heuristic)
struct class_142090108 *class_142090108__ctor(struct class_142090108 *this, void *a2, uint16_t a3, struct class_14207a490 *a4)
{
    struct class_14207a490 *v1;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142090050;
    this->f0x8_64 = 0;
    class_142076bf0__ctor((struct class_142076bf0 *)&this->f0x10_64);
    this->vt = (void *)&g_142090108;
    this->f0x10_64 = (uint64_t)&g_1420901c0;
    this->f0x38_64 = (uint64_t)a4;
    this->f0x28_64 = (uint64_t)a2;
    this->f0x30_16 = a3;
    VCALL(a2, 21)(a2, this) /* likely */;
    v1 = (struct class_14207a490 *)this->f0x38_64;
    this->f0x20_64 = v1->f0x28_64;
    this->f0x18_64 = v1->f0x20_64;
    sub_141854890(this, 1);
    return this;
}
