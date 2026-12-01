/* class_141e1ac78::vf7 @ 0x140d4e880
 * name: class_141e1ac78::vf7 (vtable); C name class_141e1ac78__vf7
 * 93 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4e89c sub_140396550
 *   0x140d4e8c1 sub_140467610
 *   0x140d4e8d2 sub_140c46840
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e1ad28 u"Steam Servers Connected"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e1ac78 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1ac78 vtable_141e1ac78 [code]
 * interface:
 *   signature: void class_141e1ac78__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1ac78; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4e880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[625];
    uint8_t f0x271_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4e880_32) == 626, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d4e880 class_141e1ac78__vf7 (93 bytes)
// likely: that there is no result (heuristic)
void class_141e1ac78__vf7(struct class_141e1ac78 *this)
{
    struct s_140d4e880_32 *v1;
    struct s_140467610_0 *v2;
    uint8_t local_18[16];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam Servers Connected") /* likely */;
    v1 = (struct s_140d4e880_32 *)this->f0x10_64;
    shadow_0 = 1;
    v1->f0x271_8 = 1;
    v2 = (struct s_140467610_0 *)sub_140467610(local_18, this->f0x10_64 + 1424);
    sub_140c46840(this->f0x10_64, v2, &shadow_0) /* likely */;
    return;
}
