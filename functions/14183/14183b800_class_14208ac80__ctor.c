/* class_14208ac80::class_14208ac80 @ 0x14183b800
 * name: class_14208ac80::class_14208ac80 (vtable); C name class_14208ac80__ctor
 * 145 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419feff0, unwind sub_1419feffc
 * calls:
 *   0x14183b842 class_142076bf0::class_142076bf0
 *   0x14183b872 sub_14183ef00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14208a9a8 g_14208a9a8 stored
 *   0x14208ac80 g_14208ac80 stored
 *   0x14208af58 g_14208af58 stored
 * constructor candidate of class_14208ac80 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14208ac80__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208ac80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_64, f0x30_64, f0x38_64 */

struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x14183b800 class_14208ac80__ctor (145 bytes)
// likely: the result (heuristic)
struct class_14208ac80 *class_14208ac80__ctor(struct class_14208ac80 *this, void *a2, struct class_14207a490 *a3)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_14208a9a8;
    this->f0x8_64 = 0;
    class_142076bf0__ctor((struct class_142076bf0 *)&this->f0x10_64);
    this->vt = (void *)&g_14208ac80;
    this->f0x10_64 = (uint64_t)&g_14208af58;
    this->f0x28_64 = (uint64_t)a2;
    this->f0x30_64 = (uint64_t)a3;
    this->f0x38_64 = 0;
    sub_14183ef00(this, 1);
    return this;
}
