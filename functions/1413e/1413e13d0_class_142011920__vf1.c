/* class_142011920::vf1 @ 0x1413e13d0
 * name: class_142011920::vf1 (vtable); C name class_142011920__vf1
 * 186 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e1457 (indirect)
 *   0x1413e1472 sub_141418000
 *   0x1413e147a sub_1413e2dc0
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011920 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x142011920 vtable_142011920 [code]
 * interface:
 *   signature: void class_142011920__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011920; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x38_64 */

struct s_1413e13d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[82];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e13d0_32) == 84, "");

struct s_141418000_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e13d0 class_142011920__vf1 (186 bytes)
// likely: that there is no result (heuristic)
void class_142011920__vf1(struct class_142011920 *this, uint8_t a2)
{
    uint64_t v1, v3, v7;
    struct s_1413e13d0_32 *v2;
    uint32_t v4, v5, v6, v8;
    struct s_141418000_0 *v9;

    if ((a2 & 0x20) != 0) {
        v1 = this->f0x28_64;
        v2 = (struct s_1413e13d0_32 *)this->f0x38_64;
        v3 = v1 & 0xfffffffffffff000;
        v4 = (int64_t)(v1 - v3 - 56) / 56;
        if (v2 == NULL) {
            v5 = 4;
        } else {
            v6 = (uint32_t)v2->f0x52_16 & 0xc;
            if (v6 == 12) {
                v7 = v6;
                goto L_b6;
            }
            v5 = v6;
        }
        v8 = (uint32_t)*(uint16_u *)((*(uint64_u *)(*(uint64_u *)(v3 + 40) + ((uint64_t)v4 << 3) + 40) & 0xfffffffffffffffe) + 10) & 0xc;
        v7 = v8 == 0 ? v5 : v8;
    L_b6:
        this->vt->vf7(this, v7) /* likely */;
    }
    if ((a2 & 0x10) != 0) {
        v9 = (struct s_141418000_0 *)this->f0x20_64;
        if (v9 != NULL) {
            sub_141418000(v9, this, 1);
            sub_1413e2dc0(this);
        }
    }
    return;
}
