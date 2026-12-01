/* class_141d0c040::vf51 @ 0x1409df260
 * name: class_141d0c040::vf51 (vtable); C name class_141d0c040__vf51
 * 214 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409df29d sub_1403a6150
 *   0x1409df2b6 sub_1403a7030
 *   0x1409df2ca (indirect)
 *   0x1409df2d6 (indirect)
 *   0x1409df316 sub_1403a9c70
 *   0x1409df329 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d07c20 u"ElementProviderTypes"
 * globals:
 *   0x1424fc4a8 g_1424fc4a8 read 8
 * class: class_141d0c040 (slot 51, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 51 of 0x141d0c040 vtable_141d0c040 [code]
 *   slot 51 of 0x141d0c2e0 vtable_141d0c2e0 [code]
 * interface:
 *   signature: void class_141d0c040__vf51(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d0c040; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct s_1409df260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409df260_1) == 60, "");

struct s_1409df260_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409df260_32) == 8, "");

// 0x1409df260 class_141d0c040__vf51 (214 bytes)
// likely: that there is no result (heuristic)
void class_141d0c040__vf51(struct class_141d0c040 *this, struct s_1409df260_1 *a2)
{
    struct s_1409df260_32 *v1;
    uint64_t v2, v4;
    void *v3;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if ((this->f0x10_32 >> 9) & 1) {
        return;
    }
    if (a2 != NULL) {
        if (a2->f0x38_32 == -1) {
            v1 = (struct s_1409df260_32 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
        } else {
            v1 = (void *)a2 + 72;
        }
        shadow_0 = v1->f0x0_64;
        if ((uint32_t)sub_1403a7030(&shadow_0, u"ElementProviderTypes") == 0) {
            return;
        }
    }
    this->vt->vf78_DumpTempAllocsToFile(this) /* likely */;
    this->vt->vf83(this) /* likely */;
    v2 = *(uint64_u *)&g_1424fc4a8;
    shadow_0 = 0;
    v3 = (void *)(uint64_t)this->vt;
    local_28 = 0;
    local_18 = 0;
    local_20 = 1;
    v4 = *(uint64_u *)(v3 + 536);
    local_10 = 0xffffffff;
    ((fn_t)v4)(this, sub_1403a9c70(this, v2, 0), &local_28, 0) /* likely */;
    return;
}
