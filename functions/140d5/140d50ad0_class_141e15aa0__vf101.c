/* class_141e15aa0::vf101 @ 0x140d50ad0
 * name: class_141e15aa0::vf101 (vtable); C name class_141e15aa0__vf101
 * 83 bytes, 8 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d50adf sub_140d43360
 * tail calls:
 *   sub_140d50a50
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e15aa0 (slot 101, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 101 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: void class_141e15aa0__vf101(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d89440::vf79 at 0x140c174e6, through class_141d89440::vf101 (vf101_DumpTempAllocsToFile)
 * virtual caller (likely): class_141e15aa0::vf79 at 0x140d224eb, through class_141e15aa0::vf101 (vf101_DumpTempAllocsToFile)
 */
struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140d50ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d50ad0_33 * */
    uint8_t _pad_0x58[1080];
    uint8_t f0x490_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d50ad0_32) == 1169, "");

struct s_140d50ad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d50ad0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d50ad0_33) == 136, "");

// 0x140d50ad0 class_141e15aa0__vf101 (83 bytes)
// likely: that there is no result (heuristic)
void class_141e15aa0__vf101(struct class_141e15aa0 *this)
{
    struct s_140d50ad0_32 *v1;
    uint64_t v2;
    struct s_140d50ad0_33 *v3;

    v1 = (struct s_140d50ad0_32 *)this->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140d43360();
    if (v2 == 0) {
        sub_140d50a50(v1, v1->f0x490_8) /* likely */; return;
    }
    v3 = (struct s_140d50ad0_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    do {
        if ((uint64_t)v3 == v2) {
            sub_140d50a50(v1, v1->f0x490_8) /* likely */; return;
        }
        v3 = (struct s_140d50ad0_33 *)v3->f0x80_64;
    } while (v3 != NULL);
    return;
}
