/* class_141b54730::class_141b54730 @ 0x140312900
 * name: class_141b54730::class_141b54730 (vtable); C name class_141b54730__ctor
 * 62 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031291c TlsGetValue (import)
 *   0x14031292f TlsSetValue (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b54730 g_141b54730 stored
 *   0x1423db7f0 g_1423db7f0 read 4
 * constructor candidate of class_141b54730 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b54730__ctor(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b54730; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

// 0x140312900 class_141b54730__ctor (62 bytes)
// likely: the result (heuristic)
struct class_141b54730 *class_141b54730__ctor(struct class_141b54730 *this, uint32_t a2)
{
    uint64_t v1, v2;

    this->f0x8_32 = a2;
    this->vt = (void *)&g_141b54730;
    v1 = TlsGetValue(*(uint32_u *)&g_1423db7f0) /* likely */;
    v2 = *(uint32_u *)&g_1423db7f0;
    this->f0x10_64 = v1;
    TlsSetValue(v2, this) /* likely */;
    return this;
}
