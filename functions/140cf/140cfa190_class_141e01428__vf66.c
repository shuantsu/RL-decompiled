/* class_141e01428::vf66 @ 0x140cfa190
 * name: class_141e01428::vf66 (vtable); C name class_141e01428__vf66
 * 176 bytes, 11 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfa1ea sub_1403ab640
 *   0x140cfa201 sub_1403c7b60
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250bab0 g_14250bab0 read 8
 *   0x14250bab8 g_14250bab8 read 4
 * class: class_141e01428 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 66 of 0x141e01428 vtable_141e01428 [code]
 *   slot 66 of 0x141e68f20 vtable_141e68f20 [code]
 * interface:
 *   signature: void class_141e01428__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141e01428; /* likely: a class, its layout is in types.h */

struct s_140cfa190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140cfa190_33 * */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa190_32) == 60, "");

struct s_140cfa190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa190_33) == 24, "");

// 0x140cfa190 class_141e01428__vf66 (176 bytes)
// likely: that there is no result (heuristic)
void class_141e01428__vf66(struct class_141e01428 *this, struct s_1402e5da0_0 *a2)
{
    uint64_t v1, v4;
    int32_t v2, v6;
    struct s_140cfa190_32 *v3;
    struct s_140cfa190_33 *v5;

    if (*(int32_u *)&g_14250bab8 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + *(uint64_u *)&g_14250bab0);
        if (v3->f0x30_64 != (uint64_t)this) goto continue_b8;
        if (v3->f0x10_64 == 0) goto continue_b8;
        v4 = sub_1403ab640(v3->f0x38_32);
        v5 = (struct s_140cfa190_33 *)v3->f0x10_64;
        if (v4 != (uint64_t)v5 || (v5->f0x10_64 & 0x2000000000000000) != 0) {
            v3->f0x10_64 = 0;
            v3->f0x18_64 = 0;
        } else {
            sub_1403c7b60(a2, v5);
        }
    continue_b8:
        v6 = v2 + 1;
        v1 = v1 + 8;
        v2 = v6;
    } while (v2 < *(int32_u *)&g_14250bab8);
    return;
}
