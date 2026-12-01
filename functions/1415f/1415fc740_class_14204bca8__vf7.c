/* class_14204bca8::vf7 @ 0x1415fc740
 * name: class_14204bca8::vf7 (vtable); C name class_14204bca8__vf7
 * 599 bytes, 37 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fc77e sub_141613380
 *   0x1415fc789 sub_14165b100
 *   0x1415fc79c sub_1413c5580
 *   0x1415fc7c5 sub_1415fcaa0
 *   0x1415fc7d5 sub_1416410f0
 *   0x1415fc7e4 sub_1416411b0
 *   0x1415fc807 sub_1415fda00
 *   0x1415fc81b sub_141617000
 *   0x1415fc84a sub_141633190
 *   0x1415fc857 sub_14165a770
 *   0x1415fc874 sub_141650600
 *   0x1415fc87b sub_141650390
 *   0x1415fc898 sub_141650600
 *   0x1415fc89f sub_141650390
 *   0x1415fc8d3 sub_14165d200
 *   0x1415fc8e4 sub_141560c00
 *   0x1415fc90f sub_141543270
 *   0x1415fc92c sub_141650600
 *   0x1415fc933 sub_141650390
 *   0x1415fc950 sub_141650600
 *   0x1415fc957 sub_141650390
 *   0x1415fc974 sub_141650600
 *   0x1415fc97b sub_141650390
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142027560 "XMLList"
 *   0x14204b8a0 "getDescendants"
 * class: class_14204bca8 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x14204bca8 vtable_14204bca8 [code]
 * interface:
 *   signature: void class_14204bca8__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204bca8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x48_32 */

struct s_1415fda00_2; /* likely: accessed elsewhere (types.h) */

struct s_141560c00_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fc740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415fc740_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fc740_32) == 136, "");

struct s_1415fc740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1415fc740_34 * */
    uint8_t _pad_0x48[104];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fc740_33) == 177, "");

struct s_1415fc740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fc740_34) == 41, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fc740_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fc740_35) == 28, "");

struct s_1416411b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141617000_0; /* likely: accessed elsewhere (types.h) */

struct s_141560c00_1; /* likely: accessed elsewhere (types.h) */

struct s_1415fc740_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fc740_36) == 36, "");

// 0x1415fc740 class_14204bca8__vf7 (599 bytes)
// likely: that there is no result (heuristic)
void class_14204bca8__vf7(struct class_14204bca8 *this, struct s_141560c00_0 *a2, struct s_1415fda00_2 *a3)
{
    struct s_1415fc740_33 *v1;
    int32_t v2;
    struct s_141617000_0 *v3;
    uint32_t v4, v5, v7, v8, v9, v10, v12;
    struct s_1415fc740_36 *v6;
    struct s_1415fc740_35 *v11;
    uint32_t local_c8;
    uint64_t local_c0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_68;
    uint32_t local_48;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)(this->f0x28_64 + 128);
    if (*(uint8_t *)(v1->f0x40_64 + 40) != 0) {
        if ((int32_t)this->f0x48_32 <= -1) {
            this->f0x48_32 = (uint32_t)sub_1415fcaa0(this, "getDescendants");
        }
        v2 = this->f0x48_32;
        sub_1416411b0(sub_1416410f0(this->f0x28_64), &local_68, (uint32_t)v2);
        local_a8 = 0;
        local_a0 = 0;
        local_c8 = 0;
        local_c0 = 0;
        if (*(uint8_t *)sub_1415fda00(this, &shadow_0, a3, &local_c8) != 0) {
            v3 = (struct s_141617000_0 *)sub_141617000(&local_48, this);
            local_88 = 0;
            local_80 = 0;
            sub_141633190(v1, &local_68, v3, &local_88, 1, &local_c8, 0);
            sub_14165a770(&local_88, &local_a8);
            v4 = local_88;
            if ((uint8_t)(v4 & 0x1f) >= 10) {
                if (((uint8_t)(v4 >> 9) & 1) == 0) {
                    sub_141650390(&local_88);
                } else {
                    sub_141650600(&local_88);
                }
            }
            v5 = local_48;
            if ((uint8_t)(v5 & 0x1f) >= 10) {
                if (((uint8_t)(v5 >> 9) & 1) == 0) {
                    sub_141650390(&local_48);
                } else {
                    sub_141650600(&local_48);
                }
            }
            if (v1->f0xb0_8 == 0) {
                shadow_3 = 0;
                sub_14165d200(v1, &shadow_0, &shadow_3, "XMLList", 1, &local_a8);
                if (shadow_0 != 0) {
                    sub_141560c00(a2, shadow_3);
                }
                v6 = (struct s_1415fc740_36 *)shadow_3;
                if (v6 != NULL) {
                    if (((uint8_t)(uint64_t)v6 & 1) == 0) {
                        v7 = v6->f0x20_32;
                        if ((v7 & 0x3fffff) != 0) {
                            v6->f0x20_32 = v7 - 1;
                            sub_141543270(v6);
                        }
                    } else {
                        shadow_3 = (uint64_t)v6 - 1;
                    }
                }
            }
        }
        v8 = local_c8;
        if ((uint8_t)(v8 & 0x1f) >= 10) {
            if (((uint8_t)(v8 >> 9) & 1) == 0) {
                sub_141650390(&local_c8);
            } else {
                sub_141650600(&local_c8);
            }
        }
        v9 = local_a8;
        if ((uint8_t)(v9 & 0x1f) >= 10) {
            if (((uint8_t)(v9 >> 9) & 1) == 0) {
                sub_141650390(&local_a8);
            } else {
                sub_141650600(&local_a8);
            }
        }
        v10 = local_68;
        if ((uint8_t)(v10 & 0x1f) >= 10) {
            if (((uint8_t)(v10 >> 9) & 1) == 0) {
                sub_141650390(&local_68);
            } else {
                sub_141650600(&local_68);
            }
        }
    } else {
        sub_14165b100(v1, sub_141613380(&local_88, 1001, v1));
        v11 = (struct s_1415fc740_35 *)local_80;
        v12 = v11->f0x18_32;
        v11->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_1413c5580(v11);
            return;
        }
    }
    return;
}
