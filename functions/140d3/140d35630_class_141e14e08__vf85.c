/* class_141e14e08::vf85 @ 0x140d35630
 * name: class_141e14e08::vf85 (vtable); C name class_141e14e08__vf85
 * 87 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3566c sub_140467610
 *   0x140d3567c sub_140c46840
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd1c g_14250dd1c read 4
 * class: class_141e14e08 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 85 of 0x141e14e08 vtable_141e14e08 [code]
 * interface:
 *   signature: void class_141e14e08__vf85(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e14e08; /* likely: a class, its layout is in types.h */

struct s_140d35630_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140d35630_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d35630_1) == 200, "");

struct s_140d35630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d35630_32) == 216, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d35630 class_141e14e08__vf85 (87 bytes)
// likely: that there is no result (heuristic)
void class_141e14e08__vf85(struct class_141e14e08 *this, struct s_140d35630_1 *a2)
{
    uint8_t local_18[16];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_14250dd18 != 0 || *(uint32_u *)&g_14250dd1c != 0) {
        if (*(uint64_u *)(a2->f0xc0_64 + 208) != (uint64_t)a2) {
            shadow_2 = (uint64_t)a2;
            sub_140c46840(this, sub_140467610(local_18, (void *)this + 608), &shadow_2) /* likely */;
        }
    }
    return;
}
