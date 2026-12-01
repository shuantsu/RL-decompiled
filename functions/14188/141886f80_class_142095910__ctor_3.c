/* class_142095910::class_142095910 (3) @ 0x141886f80
 * name: class_142095910::class_142095910 (3) (vtable); C name class_142095910__ctor_3
 * 125 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141886fbc class_142091f08::class_142091f08
 *   0x141886fdb (indirect)
 *   0x141886fe9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142095910 g_142095910 stored
 *   0x142095d98 g_142095d98 stored
 *   0x142095db0 g_142095db0 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_142095910 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142095910__ctor_3(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142095910; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x1d8_64 */

// 0x141886f80 class_142095910__ctor_3 (125 bytes)
// likely: the result (heuristic)
struct class_142095910 *class_142095910__ctor_3(struct class_142095910 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142095910;
    this->f0x8_64 = (uint64_t)&g_142095d98;
    this->f0x1d8_64 = (uint64_t)&g_142095db0;
    class_142091f08__ctor((struct class_142091f08 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v1 = *(ptr_u *)&g_1425578d0;
            VCALL(v1, 5)(v1, this) /* likely */;
        }
    }
    return this;
}
