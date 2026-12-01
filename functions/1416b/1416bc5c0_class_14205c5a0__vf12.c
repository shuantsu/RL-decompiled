/* class_14205c5a0::vf12 @ 0x1416bc5c0
 * name: class_14205c5a0::vf12 (vtable); C name class_14205c5a0__vf12
 * 87 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bc5df (indirect)
 *   0x1416bc5ea sub_1413f62b0
 *   0x1416bc5f2 sub_1413f59f0
 * tail calls:
 *   sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14205c5a0 (slot 12, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 12 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: void class_14205c5a0__vf12(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c5a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1416bc5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bc5c0_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1416bc5c0 class_14205c5a0__vf12 (87 bytes)
// likely: that there is no result (heuristic)
void class_14205c5a0__vf12(struct class_14205c5a0 *this)
{
    struct s_1416bc5c0_32 *v1;
    struct s_14135f700_0 *v2;

    v1 = (struct s_1416bc5c0_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_14135f700_0 *)VCALL(&v1->f0x10_64, 3)((void *)v1 + 16, 24) /* likely */;
        sub_1413f62b0(v2, 0);
        sub_1413f59f0(v2);
        if (v2 != NULL) {
            sub_14135f700(v2); return;
        }
    }
    return;
}
