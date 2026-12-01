/* class_141e1e1e0::vf6 @ 0x140d289c0
 * name: class_141e1e1e0::vf6 (vtable); C name class_141e1e1e0__vf6
 * 120 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d289fb sub_140396550
 * tail calls:
 *   sub_140d1eac0
 *   sub_140396550
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e1e2e0 u"ServerListRefreshComplete: Got 'refresh complete' callback f..."
 *   0x141e1e380 u"ServerListRefreshComplete: Got server list response without ..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e1e1e0 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x141e1e1e0 vtable_141e1e1e0 [code]
 * interface:
 *   signature: void class_141e1e1e0__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1e1e0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64 */

struct s_140d289c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[48];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d289c0_32) == 113, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d289c0 class_141e1e1e0__vf6 (120 bytes)
// likely: that there is no result (heuristic)
void class_141e1e1e0__vf6(struct class_141e1e1e0 *this)
{
    struct s_140d289c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_140d289c0_32 *)this->f0x30_64;
    if ((v1->f0x70_8 & 1) != 0) {
        return;
    }
    if (v1->f0x30_8 != 0) {
        v2 = v1->f0x38_64;
        if (v2 != 0 && v2 == this->f0x38_64) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ServerListRefreshComplete: Got 'refresh complete' callback for current query") /* likely */;
            sub_140d1eac0(__noarg, this->f0x30_64, 0); return;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ServerListRefreshComplete: Got server list response without matching query") /* likely */; return;
}
