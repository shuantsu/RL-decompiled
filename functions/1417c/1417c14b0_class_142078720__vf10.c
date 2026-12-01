/* class_142078720::vf10 @ 0x1417c14b0
 * name: class_142078720::vf10 (vtable); C name class_142078720__vf10
 * 158 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c14da (indirect)
 *   0x1417c14f1 (indirect)
 *   0x1417c1504 (indirect)
 *   0x1417c152c (indirect)
 *   0x1417c153a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420786c8 g_1420786c8 stored
 *   0x142078720 g_142078720 stored
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142078720 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x142078720 vtable_142078720 [code]
 * interface:
 *   signature: i64@rax class_142078720__vf10(i64 a0@rcx, i8 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142078720; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1417c14b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c14b0_32) == 40, "");

// 0x1417c14b0 class_142078720__vf10 (158 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct class_142078720 *class_142078720__vf10(struct class_142078720 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v4;
    struct s_1417c14b0_32 *v2;

    this->vt = (void *)&g_142078720;
    v1 = (void *)this->f0x10_64;
    VCALL(v1, 0)(v1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    v2 = *(ptr_u *)&g_1425578c8;
    if (v2 == NULL) {
        __trap("bp");
    }
    v3 = (void *)VCALL(&v2->f0x20_64, 6)((void *)v2 + 32) /* likely */;
    VCALL(v3, 6)(v3, this, 1) /* likely */;
    this->vt = (void *)&g_1420786c8;
    if (((uint8_t)a2 & 1) != 0) {
        if (((uint8_t)a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v4 = *(ptr_u *)&g_1425578d0;
            VCALL(v4, 5)(v4, this) /* likely */;
        }
    }
    return this;
}
