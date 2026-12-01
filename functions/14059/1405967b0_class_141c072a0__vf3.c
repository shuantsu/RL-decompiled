/* class_141c072a0::vf3 @ 0x1405967b0
 * name: class_141c072a0::vf3 (vtable); C name class_141c072a0__vf3
 * 178 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405967c0 (indirect)
 *   0x1405967e2 (indirect)
 *   0x1405967ff (indirect)
 *   0x140596851 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c072a0 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 3 of 0x141c072a0 vtable_141c072a0 [code]
 * interface:
 *   signature: void class_141c072a0__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c072a0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x88_64, f0x90_64, f0xa0_64, f0xa8_64 */

struct s_1405967b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405967b0_32) == 24, "");

struct s_1405967b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405967b0_33) == 368, "");

// 0x1405967b0 class_141c072a0__vf3 (178 bytes)
// likely: that there is no result (heuristic)
void class_141c072a0__vf3(struct class_141c072a0 *this)
{
    uint64_t v1, v3;
    void *v2, *v4, *v6, *v7;
    struct s_1405967b0_32 *v5;

    this->vt->vf5_DumpTempAllocsToFile(this) /* likely */;
    v1 = this->f0xa8_64;
    this->f0xa8_64 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 225)(v2, v1) /* likely */;
    }
    v3 = this->f0x70_64;
    this->f0x70_64 = 0;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 227)(v4, v3) /* likely */;
    }
    v5 = (struct s_1405967b0_32 *)this->f0x88_64;
    if (v5 != NULL) {
        v5->f0x10_64 = this->f0x90_64;
    }
    v6 = (void *)this->f0x90_64;
    if (v6 != NULL) {
        *(uint64_u *)v6 = this->f0x88_64;
    }
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    v7 = *(ptr_u *)(this->f0xa0_64 + 360);
    if (v7 != NULL) {
        VCALL(v7, 92)(v7, v6) /* likely */;
    }
    return;
}
