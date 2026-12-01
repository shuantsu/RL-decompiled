/* class_141b78d40::vf5 @ 0x1403d90e0
 * name: class_141b78d40::vf5 (vtable); C name class_141b78d40__vf5
 * 145 bytes, 10 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d910b sub_1403ada40
 *   0x1403d913e (indirect)
 *   0x1403d9156 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b78d40 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x141b78d40 vtable_141b78d40 [code]
 * interface:
 *   signature: void class_141b78d40__vf5(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78d40; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x60_64 */

struct s_1403d90e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* struct s_1403d90e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d90e0_32) == 72, "");

struct s_1403d90e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403d90e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d90e0_33) == 72, "");

// 0x1403d90e0 class_141b78d40__vf5 (145 bytes)
// likely: that there is no result (heuristic)
void class_141b78d40__vf5(struct class_141b78d40 *this)
{
    struct s_1403d90e0_32 *v1, *v4;
    uint64_t v2, v5;
    struct s_1403d90e0_33 *v3;

    v1 = (struct s_1403d90e0_32 *)this->f0x60_64;
    if (v1 != NULL && (v1->f0x10_64 & 0x400000000000) == 0) {
        v2 = sub_1403ada40();
        v3 = (struct s_1403d90e0_33 *)v1->f0x40_64;
        while (v3 != NULL) {
            if ((uint64_t)v3 == v2) goto L_1403d9133;
            v3 = (struct s_1403d90e0_33 *)v3->f0x40_64;
        }
        if (v2 != 0) {
            return;
        }
    }
L_1403d9133:
    this->vt->vf6(this, 1) /* likely */;
    v4 = (struct s_1403d90e0_32 *)this->f0x60_64;
    this->f0x10_64 = this->f0x10_64 | 0x400000000000;
    if (v4 == NULL) {
        return;
    }
    VCALL(v4, 6)(v4, 1) /* likely */;
    v5 = this->f0x60_64 + 16;
    *(uint64_u *)v5 = *(uint64_u *)v5 | 0x400000000000;
    return;
}
