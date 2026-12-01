/* class_141d50870::vf1 @ 0x140b17600
 * name: class_141d50870::vf1 (vtable); C name class_141d50870__vf1
 * 122 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b17621 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b17634 (indirect)
 *   0x140b17653 (indirect)
 *   0x140b17662 (indirect)
 *   0x140b17665 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d50888 u"ParticleUpdateDataCommand"
 * class: class_141d50870 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d50870 vtable_141d50870 [code]
 * interface:
 *   signature: i32@rax class_141d50870__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d50870; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140b17600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[248];
    uint64_t f0x100_64; /* struct class_2111 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b17600_32) == 264, "");

struct class_141d40958; /* likely: a class, its layout is in types.h */

// 0x140b17600 class_141d50870__vf1 (122 bytes)
// likely: the result (heuristic)
int32_t class_141d50870__vf1(struct class_141d50870 *this)
{
    struct s_140b17600_32 *v1;
    struct class_141d40958 *v2, *v3;
    void *v4;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140b17600_32 *)this->f0x8_64;
    v2 = (struct class_141d40958 *)this->f0x10_64;
    VCALL(v1, 31)(v1, u"ParticleUpdateDataCommand") /* likely */;
    v3 = (struct class_141d40958 *)v1->f0x100_64;
    if (v3 != v2 && v3 != NULL) {
        v3->vt->vf0_deleting_dtor(v3, 1) /* likely */;
    }
    v4 = (void *)v1->f0x0_64;
    v1->f0x100_64 = (uint64_t)v2;
    VTCALL(v4, 14)(v1) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
