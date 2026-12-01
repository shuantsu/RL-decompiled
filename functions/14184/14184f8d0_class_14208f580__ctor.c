/* class_14208f580::class_14208f580 @ 0x14184f8d0
 * name: class_14208f580::class_14208f580 (vtable); C name class_14208f580__ctor
 * 149 bytes, 1 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff6f0, unwind sub_1419ff6fc
 * calls:
 *   0x14184f911 class_14208bc40::class_14208bc40
 *   0x14184f93a sub_141850ea0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14208dee8 g_14208dee8 stored
 *   0x14208f580 g_14208f580 stored
 *   0x14208f680 g_14208f680 stored
 * constructor candidate of class_14208f580 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14208f580__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208f580; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x30_64, f0x48_64 */

// 0x14184f8d0 class_14208f580__ctor (149 bytes)
// likely: the result (heuristic)
struct class_14208f580 *class_14208f580__ctor(struct class_14208f580 *this, uint64_t a2, void *a3)
{
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->vt = (void *)&g_14208dee8;
    class_14208bc40__ctor((struct class_14208bc40 *)&this->f0x18_64);
    this->vt = (void *)&g_14208f580;
    this->f0x18_64 = (uint64_t)&g_14208f680;
    sub_141850ea0((void *)this + 24, 1, 1, 0);
    this->f0x10_64 = 0;
    this->f0x48_64 = 0;
    this->f0x8_64 = a2;
    this->f0x30_64 = (uint64_t)a3;
    return this;
}
