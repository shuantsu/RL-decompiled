/* class_141ec29b0::vf93 @ 0x140f72b00
 * name: class_141ec29b0::vf93 (vtable); C name class_141ec29b0__vf93
 * 184 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f72b21 sub_140f4d360
 *   0x140f72b58 sub_140f0a610
 *   0x140f72b73 (indirect)
 *   0x140f72b93 sub_1403a9c70
 *   0x140f72ba6 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516a48 g_142516a48 read 8
 * class: class_141ec29b0 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141ec29b0 vtable_141ec29b0 [code]
 * interface:
 *   signature: void class_141ec29b0__vf93(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct s_140f72b00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f72b00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f72b00_2) == 88, "");

struct class_141ec29b0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140f72b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f72b00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f72b00_32) == 136, "");

// 0x140f72b00 class_141ec29b0__vf93 (184 bytes)
// likely: that there is no result (heuristic)
void class_141ec29b0__vf93(struct class_141ec29b0 *this, uint128_t a2, struct s_140f72b00_2 *a3)
{
    uint64_t v1, v3, v6, v7;
    struct s_140f72b00_32 *v2;
    uint128_t v4;
    void *v5;
    uint64_t local_28;
    uint32_t local_20;

    if (a3 == NULL) {
        return;
    }
    v1 = sub_140f4d360();
    if (v1 != 0) {
        v2 = (struct s_140f72b00_32 *)a3->f0x50_64;
        if (v2 == NULL) {
            return;
        }
        while ((uint64_t)v2 != v1) {
            v2 = (struct s_140f72b00_32 *)v2->f0x80_64;
            if (v2 == NULL) {
                return;
            }
        }
    }
    v3 = sub_140f0a610(a3);
    if (v3 != 0) {
        local_28 = v3;
        v4 = VCALL(&this->f0x60_64, 6)((void *)this + 96, 0, a2) /* likely */;
        v5 = (void *)(uint64_t)this->vt;
        v6 = *(uint64_u *)&g_142516a48;
        local_20 = v4;
        v7 = *(uint64_u *)(v5 + 536);
        ((fn_t)v7)(this, sub_1403a9c70(this, v6, 0), &local_28, 0) /* likely */;
    }
    return;
}
