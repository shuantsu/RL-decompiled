/* class_141b842f8::vf88 @ 0x140998640
 * name: class_141b842f8::vf88 (vtable); C name class_141b842f8__vf88
 * 203 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099868c (indirect)
 *   0x1409986a7 sub_14053c490
 *   0x1409986b5 sub_1409bc180
 *   0x1409986ed sub_1409704b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b842f8 (slot 88, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 40 classes) [likely]
 * vtable slots:
 *   slot 88 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 88 of 0x141b84838 vtable_141b84838 [code]
 *   slot 88 of 0x141b86320 vtable_141b86320 [code]
 *   slot 88 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 88 of 0x141b98540 vtable_141b98540 [code]
 *   slot 88 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 88 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 88 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 88 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 88 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 88 of 0x141baf820 vtable_141baf820 [code]
 *   slot 88 of 0x141be0240 vtable_141be0240 [code]
 *   slot 88 of 0x141be0780 vtable_141be0780 [code]
 *   slot 88 of 0x141be4be8 vtable_141be4be8 [code]
 *   slot 88 of 0x141be5128 vtable_141be5128 [code]
 *   slot 88 of 0x141be5668 vtable_141be5668 [code]
 * interface:
 *   signature: void class_141b842f8__vf88(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x190_32, f0x1d8_64 */

struct s_140998640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998640_32) == 528, "");

struct s_1409704b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409bc180_0; /* likely: accessed elsewhere (types.h) */

struct s_1409704b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140998640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998640_33) == 528, "");

// 0x140998640 class_141b842f8__vf88 (203 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf88(struct class_141b842f8 *this, uint32_t a2)
{
    struct s_1409704b0_1 *v1;
    struct s_1409704b0_0 *v2;
    uint8_t local_58[16];
    uint8_t local_48[64];

    if (*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520) == 0 || (this->f0x190_32 & 0x400) != 0) {
        return;
    }
    if (this->f0x1d8_64 == 0) {
        v1 = (struct s_1409704b0_1 *)this->vt->vf108_Bytes(this) /* likely */;
        if (v1 != NULL) {
            sub_14053c490(this, local_48, local_58);
            v2 = (struct s_1409704b0_0 *)sub_1409bc180(*(uint64_u *)&g_1424ffc98, 0);
            this->f0x1d8_64 = (uint64_t)v2;
            sub_1409704b0(v2, v1, local_48, local_58, a2, this, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520));
        }
    }
    return;
}
