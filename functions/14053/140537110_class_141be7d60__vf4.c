/* class_141be7d60::vf4 @ 0x140537110
 * name: class_141be7d60::vf4 (vtable); C name class_141be7d60__vf4
 * 174 bytes, 12 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405371a1 sub_14083ff50
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141be7d60 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141be7d60 vtable_141be7d60 [code]
 * interface:
 *   signature: void class_141be7d60__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be7d60; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x98_64, f0xa0_32, f0xe8_32, f0xec_32 */

struct s_140537110_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140537110_2) == 64, "");

// 0x140537110 class_141be7d60__vf4 (174 bytes)
// likely: that there is no result (heuristic)
void class_141be7d60__vf4(struct class_141be7d60 *this, void *a2, struct s_140537110_2 *a3, uint32_t a4)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = this->f0x90_32;
    if ((v1 >> 9) & 1) {
        v2 = this->f0x98_64;
        v3 = a3->f0x38_64;
        v4 = v2 + ((int64_t)(int32_t)this->f0xa0_32 << 3);
        v5 = (void *)v2;
        while ((uint64_t)v5 < v4) {
            if (*(uint64_u *)v5 != v3) goto continue_140537155;
            if ((uint32_t)(((uint64_t)v5 - v2) >> 3) == -1) break;
            v6 = v1 >> 14;
            goto L_b6;
        continue_140537155:
            v5 = v5 + 8;
        }
    }
    v6 = v1 >> 11;
L_b6:
    if ((v6 & 7) == a4) {
        sub_14083ff50(a2, (void *)this + 32, this->f0xe8_32, this->f0xec_f32 * 3.0f, 0x3f800000, (uint8_t)a4);
    }
    return;
}
