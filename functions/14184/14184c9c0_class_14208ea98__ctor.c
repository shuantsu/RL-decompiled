/* class_14208ea98::class_14208ea98 @ 0x14184c9c0
 * name: class_14208ea98::class_14208ea98 (vtable); C name class_14208ea98__ctor
 * 149 bytes, 1 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff5f0, unwind sub_1419ff5fc
 * calls:
 *   0x14184ca01 class_14208bc40::class_14208bc40
 *   0x14184ca2a sub_14184d8a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14208cb80 g_14208cb80 stored
 *   0x14208ea98 g_14208ea98 stored
 *   0x14208eb78 g_14208eb78 stored
 * constructor candidate of class_14208ea98 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14208ea98__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208ea98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x30_64, f0x48_64 */

// 0x14184c9c0 class_14208ea98__ctor (149 bytes)
// likely: the result (heuristic)
struct class_14208ea98 *class_14208ea98__ctor(struct class_14208ea98 *this, uint64_t a2, void *a3)
{
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->vt = (void *)&g_14208cb80;
    class_14208bc40__ctor((struct class_14208bc40 *)&this->f0x18_64);
    this->vt = (void *)&g_14208ea98;
    this->f0x18_64 = (uint64_t)&g_14208eb78;
    sub_14184d8a0((void *)this + 24, 1, 1, 0);
    this->f0x10_64 = 0;
    this->f0x48_64 = 0;
    this->f0x8_64 = a2;
    this->f0x30_64 = (uint64_t)a3;
    return this;
}
