/* class_141b78fb0::vf3 @ 0x1403da610
 * name: class_141b78fb0::vf3 (vtable); C name class_141b78fb0__vf3
 * 222 bytes, 17 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403da63e sub_140338f40
 *   0x1403da64a sub_14033a0d0
 *   0x1403da679 sub_1403ad960
 *   0x1403da6a4 _wcsicmp (import)
 *   0x1403da6cd sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1423de378 g_1423de378 read|write 8
 * class: class_141b78fb0 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 3 of 0x141b78fb0 vtable_141b78fb0 [code]
 * interface:
 *   signature: void class_141b78fb0__vf3(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403da610_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403da610_3) == 88, "");

struct class_141b78fb0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_32 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1403da610 class_141b78fb0__vf3 (222 bytes)
// likely: that there is no result (heuristic)
void class_141b78fb0__vf3(struct class_141b78fb0 *this, uint64_t a2, uint64_t a3, struct s_1403da610_3 *a4)
{
    uint64_t v1, v4, v5;
    uint8_t v2, v3;
    uint64_t local_18;
    uint8_t local_10[8];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    v1 = *(uint64_u *)&g_1423de378;
    if (v1 == 0) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v1 = *(uint64_u *)&g_1423de378;
    }
    if (a4->f0x50_64 != v1) {
        v2 = 0;
        v3 = 1;
    } else if ((a4->f0x10_32 >> 9) & 1) {
        if (*(uint32_u *)&g_1423b8e1c == 0) {
            v2 = 0;
            v3 = 1;
        } else {
            sub_1403ad960(a4, &local_18, 0);
            if (this->f0x10_32 == 0) {
                v4 = (uint64_t)&g_141a682c0;
            } else {
                v4 = this->f0x8_64;
            }
            if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, v4) /* likely */ == 0) {
                v2 = 3;
                v3 = 1;
            } else {
                v2 = 3;
                v3 = 0;
            }
        }
    } else {
        v2 = 0;
        v3 = 1;
    }
    if ((v2 & 1) != 0) {
        *(uint64_u *)local_10 = 0;
        v5 = local_18;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
    }
    if (v3 != 0) {
        this->f0x18_32 = 1;
    }
    return;
}
