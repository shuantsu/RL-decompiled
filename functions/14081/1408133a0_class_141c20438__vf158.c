/* class_141c20438::vf158 @ 0x1408133a0
 * name: class_141c20438::vf158 (vtable); C name class_141c20438__vf158
 * 237 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408133d0 sub_14080d4e0
 *   0x1408133dc sub_1408d8ab0
 *   0x14081340b sub_140324c10
 *   0x140813424 sub_1408e45e0
 *   0x140813430 sub_1405d8640
 *   0x140813463 sub_1408e2510
 * tail calls:
 *   sub_1403963c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca2a10 u"AGearPawn::PreviewFinishAnimControl, no Mesh!!!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141c20438 (slot 158, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 158 of 0x141c20438 vtable_141c20438 [code]
 *   slot 158 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 158 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 158 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 158 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 158 of 0x141eda310 vtable_141eda310 [code]
 *   slot 158 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 158 of 0x141edb440 vtable_141edb440 [code]
 *   slot 158 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 158 of 0x141edc570 vtable_141edc570 [code]
 *   slot 158 of 0x141edce08 vtable_141edce08 [code]
 *   slot 158 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf158(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x438_64, f0x490_64, f0x498_32, f0x49c_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408133a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1296];
    uint64_t f0x510_64; /* pointer */
    uint32_t f0x518_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408133a0_32) == 1308, "");

// 0x1408133a0 class_141c20438__vf158 (237 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf158(struct class_141c20438 *this, uint64_t a2)
{
    uint64_t v1, v3;
    struct s_1408133a0_32 *v2;
    uint32_t v4;
    int32_t v5;

    if (this->f0x438_64 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AGearPawn::PreviewFinishAnimControl, no Mesh!!!") /* likely */; return;
    }
    sub_14080d4e0(this, a2);
    sub_1408d8ab0(this->f0x438_64);
    this->f0x498_32 = 0;
    if (this->f0x49c_32 != 0) {
        this->f0x49c_32 = 0;
        v1 = this->f0x490_64;
        if (v1 != 0) {
            this->f0x490_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    sub_1408e45e0(this->f0x438_64, 0.0, 0) /* likely */;
    sub_1405d8640(this->f0x438_64);
    v2 = (struct s_1408133a0_32 *)this->f0x438_64;
    if ((int32_t)v2->f0x518_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        if (*(uint8_t *)(v2->f0x510_64 + v3 + 20) == 1) {
            sub_1408e2510(v2, 0, v4);
        }
        v2 = (struct s_1408133a0_32 *)this->f0x438_64;
        v5 = v4 + 1;
        v3 = v3 + 32;
        v4 = v5;
    } while ((int32_t)v4 < (int32_t)v2->f0x518_32);
    return;
}
