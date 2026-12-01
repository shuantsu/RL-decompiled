/* class_141c3b7a0::vf80 @ 0x1405d4bf0
 * name: class_141c3b7a0::vf80 (vtable); C name class_141c3b7a0__vf80
 * 303 bytes, 16 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d4c18 sub_140501900
 *   0x1405d4c24 sub_140505b70
 *   0x1405d4c33 sub_1405f2770
 *   0x1405d4c53 (indirect)
 *   0x1405d4c5d sub_1404e1cb0
 *   0x1405d4c89 sub_1403ad9a0
 *   0x1405d4c95 sub_1403ae6f0
 *   0x1405d4ca4 sub_1405f2770
 *   0x1405d4cc1 sub_140338f40
 *   0x1405d4ccd sub_14033a0d0
 *   0x1405d4cdc sub_1405f2770
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423de378 g_1423de378 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f5e10 g_1424f5e10 read|write 8
 * class: class_141c3b7a0 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 80 of 0x141c3b7a0 vtable_141c3b7a0 [code]
 *   slot 80 of 0x141c3ba40 vtable_141c3ba40 [code]
 *   slot 80 of 0x141c3bce0 vtable_141c3bce0 [code]
 * interface:
 *   signature: void class_141c3b7a0__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2fab0::vf81 at 0x1405d81ac, through class_141c2fab0::vf80 (vf80_DumpTempAllocsToFile)
 */
struct s_1405f2770_0; /* likely: accessed elsewhere (types.h) */

struct class_141c3b7a0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_32 */

struct s_1405f2770_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404e1cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405d4bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405d4bf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4bf0_32) == 88, "");

struct s_1405d4bf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4bf0_33) == 489, "");

// 0x1405d4bf0 class_141c3b7a0__vf80 (303 bytes)
// likely: that there is no result (heuristic)
void class_141c3b7a0__vf80(struct class_141c3b7a0 *this, struct s_1405f2770_0 *a2)
{
    struct s_1405f2770_1 *v1;
    void *v2;
    struct s_1405f2770_1 *v3;
    uint32_t v4;
    struct s_1405f2770_1 *v5;
    struct s_1405d4bf0_32 *v6;

    v1 = *(ptr_u *)&g_1424f5e10;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f5e10 = sub_140501900(u"Engine");
        sub_140505b70();
        v1 = *(ptr_u *)&g_1424f5e10;
    }
    v2 = (void *)sub_1405f2770(a2, v1);
    if (v2 == NULL) {
        this->f0xa0_64 = 0;
        this->f0xa0_64 = 0;
    } else {
        this->f0xa0_64 = (uint64_t)v2;
        if ((uint32_t)sub_1404e1cb0(VCALL(v2, 95)(v2) /* likely */, 14) == 0) {
            this->f0xa0_64 = 0;
        }
    }
    v3 = *(ptr_u *)&g_142471e78;
    if (v3 == NULL) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v3 = *(ptr_u *)&g_142471e78;
    }
    if (sub_1405f2770(a2, v3) == 0) {
        v4 = 1;
    } else {
        v5 = *(ptr_u *)&g_1423de378;
        if (v5 == NULL) {
            *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
            sub_14033a0d0();
            v5 = *(ptr_u *)&g_1423de378;
        }
        v6 = (struct s_1405d4bf0_32 *)sub_1405f2770(a2, v5);
        if (v6 == NULL || ((*(uint8_t *)(v6->f0x50_64 + 488) & 0x20) != 0 ? (uint64_t)v6 : 0) == 0) {
            v4 = 0;
        } else {
            v4 = 1;
        }
    }
    this->f0xa8_32 = this->f0xa8_32 & 0xfffffffe;
    this->f0xa8_32 = this->f0xa8_32 | v4;
    return;
}
