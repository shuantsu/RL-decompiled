/* class_1420a1e28::vf39 @ 0x141903350
 * name: class_1420a1e28::vf39 (vtable); C name class_1420a1e28__vf39
 * 140 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141903389 (indirect)
 *   0x14190339b class_1420a1c48::class_1420a1c48 (2)
 *   0x1419033ba (indirect)
 *   0x1419033c8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a1e28 g_1420a1e28 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420a1e28 (slot 39, overrides class_1420a1c48::vf39) [likely]
 * vtable slots:
 *   slot 39 of 0x1420a1e28 vtable_1420a1e28 [code]
 * interface:
 *   signature: i64@rax class_1420a1e28__vf39(i64 a0@rcx, i8 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1e28; /* likely: a class, its layout is in types.h; fields used here: f0x178_64 */

// 0x141903350 class_1420a1e28__vf39 (140 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct class_1420a1e28 *class_1420a1e28__vf39(struct class_1420a1e28 *this, uint8_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    void *v2, *v3;

    this->vt = (void *)&g_1420a1e28;
    v1 = this->f0x178_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1, a3, a4, 0xfffffffffffffffe) /* likely */;
        this->f0x178_64 = 0;
    }
    class_1420a1c48__ctor_2((struct class_1420a1c48 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v3 = *(ptr_u *)&g_1425578d0;
            VCALL(v3, 5)(v3, this) /* likely */;
        }
    }
    return this;
}
