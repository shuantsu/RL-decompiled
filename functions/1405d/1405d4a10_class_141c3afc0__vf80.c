/* class_141c3afc0::vf80 @ 0x1405d4a10
 * name: class_141c3afc0::vf80 (vtable); C name class_141c3afc0__vf80
 * 275 bytes, 26 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d4a86 sub_140501900
 *   0x1405d4a92 sub_140505b70
 *   0x1405d4ac9 (indirect)
 *   0x1405d4ad7 sub_1404e1cb0
 * structure: 14 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f5e10 g_1424f5e10 read|write 8
 * class: class_141c3afc0 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 80 of 0x141c3afc0 vtable_141c3afc0 [code]
 *   slot 80 of 0x141c3b260 vtable_141c3b260 [code]
 * interface:
 *   signature: void class_141c3afc0__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2fab0::vf81 at 0x1405d81ac, through class_141c2fab0::vf80 (vf80_DumpTempAllocsToFile)
 */
struct s_1405d4a10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4a10_1) == 108, "");

struct class_141c3afc0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1405d4a10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405d4a10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4a10_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405d4a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405d4a10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4a10_33) == 136, "");

struct s_1404e1cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405d4a10 class_141c3afc0__vf80 (275 bytes)
// likely: that there is no result (heuristic)
void class_141c3afc0__vf80(struct class_141c3afc0 *this, struct s_1405d4a10_1 *a2)
{
    int32_t v1, v2, v7;
    uint32_t v3;
    struct s_1405d4a10_32 *v4;
    void *v5;
    struct s_1405d4a10_33 *v6;

    if (a2 == NULL) {
        return;
    }
    v1 = 0xffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (v2 < 0 || v2 >= (int32_t)a2->f0x68_32) break;
        if (*(uint64_u *)(a2->f0x60_64 + ((int64_t)v1 << 3) + 8) == 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    v3 = v2;
    for (;;) {
        if ((int32_t)v3 < 0) break;
        if ((int32_t)v3 >= (int32_t)a2->f0x68_32) break;
        v4 = *(ptr_u *)(a2->f0x60_64 + ((int64_t)(int32_t)v3 << 3));
        if (v4 != NULL) {
            if (*(uint64_u *)&g_1424f5e10 == 0) {
                *(uint64_u *)&g_1424f5e10 = sub_140501900(u"Engine");
                sub_140505b70();
            }
            v5 = *(ptr_u *)&g_1424f5e10;
            if (v5 != NULL) {
                v6 = (struct s_1405d4a10_33 *)v4->f0x50_64;
                if (v6 == NULL) goto L_b18;
                while (v6 != v5) {
                    v6 = (struct s_1405d4a10_33 *)v6->f0x80_64;
                    if (v6 == NULL) goto L_b18;
                }
            }
            if ((uint32_t)sub_1404e1cb0(VCALL(v4, 95)(v4) /* likely */, 11) != 0) {
                this->f0xa0_64 = (uint64_t)v4;
                break;
            }
        }
        for (;;) {
        L_b18:
            v7 = v3 + 1;
            if (v7 < 0 || v7 >= (int32_t)a2->f0x68_32) {
                v3 = v7;
                break;
            }
            if (*(uint64_u *)(a2->f0x60_64 + ((uint64_t)v3 << 3) + 8) != 0) {
                v3 = v7;
                break;
            }
            v3 = v7;
        }
    }
    return;
}
