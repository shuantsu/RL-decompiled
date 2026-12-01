/* class_1420296e8::vf7 @ 0x141570a40
 * name: class_1420296e8::vf7 (vtable); C name class_1420296e8__vf7
 * 254 bytes, 14 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141570aab sub_141575930
 *   0x141570ac1 (indirect)
 *   0x141570afa sub_141575930
 *   0x141570b09 sub_141560ca0
 *   0x141570b1a (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029ff0 g_142029ff0 stored
 * class: class_1420296e8 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: void class_1420296e8__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141570a40_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570a40_2) == 20, "");

struct s_141560ca0_0; /* likely: accessed elsewhere (types.h) */

struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x88_64, f0x90_64 */

struct s_141575930_0; /* likely: accessed elsewhere (types.h) */

struct s_141570a40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570a40_32) == 8, "");

// 0x141570a40 class_1420296e8__vf7 (254 bytes)
// likely: that there is no result (heuristic)
void class_1420296e8__vf7(struct class_1420296e8 *this, struct s_141560ca0_0 *a2, struct s_141570a40_2 *a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;
    struct s_141570a40_32 *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    if (((uint8_t)(a3->f0x0_32 >> 3) & 1) != 0) {
        local_30 = (uint64_t)this;
        local_38 = (uint64_t)&g_142029ff0;
        v1 = a3->f0x10_32 & 0x1f;
        local_28 = (uint64_t)a2;
        if (v1 == 10) {
            v2 = this->f0x78_64;
            if (v2 != 0) {
                v3 = 0;
                do {
                    if ((uint8_t)sub_141575930(*(uint64_u *)(this->f0x70_64 + (v3 << 3)), a3) != 0) {
                        if ((uint8_t)VCALL(&local_38, 1)(&local_38, v3) /* likely */ == 0) break;
                    }
                    v3 = v3 + 1;
                } while (v3 < v2);
            }
        }
    }
    v4 = this->f0x90_64;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = *(ptr_u *)(this->f0x88_64 + (v5 << 3));
        if (((uint8_t)(a3->f0x0_32 >> 3) & 1) != 0) goto continue_b12;
        if ((uint8_t)sub_141575930(v6, a3) != 0) {
            sub_141560ca0(a2, v6);
        }
    continue_b12:
        VCALL(v6, 7)(v6) /* likely */;
        v5 = v5 + 1;
    } while (v5 < v4);
    return;
}
