/* class_1420232d0::vf17 @ 0x14153a250
 * name: class_1420232d0::vf17 (vtable); C name class_1420232d0__vf17
 * 401 bytes, 24 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153a2c3 sub_14135f720
 *   0x14153a2ce (indirect)
 *   0x14153a2e0 sub_14135f720
 *   0x14153a2e8 sub_14146a150
 *   0x14153a314 sub_141388b20
 *   0x14153a33a (indirect)
 *   0x14153a360 sub_1414f5dd0
 *   0x14153a382 sub_1413eaeb0
 *   0x14153a3a4 (indirect)
 *   0x14153a3bc sub_14135f720
 *   0x14153a3d2 (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420233b0 "_global.gfx_ime_candidate_list_state"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420232d0 (slot 17, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 17 of 0x1420232d0 vtable_1420232d0 [code]
 * interface:
 *   signature: void class_1420232d0__vf17(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420232d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xa0_64 */

struct s_14153a250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f5dd0_0 * */
    uint8_t _pad_0x20[17140];
    uint8_t f0x4314_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a250_32) == 17173, "");

struct s_14153a250_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a250_33) == 12, "");

struct s_14153a250_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14153a250_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a250_34) == 16, "");

struct s_1413eaeb0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414f5dd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413eaeb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14153a250 class_1420232d0__vf17 (401 bytes)
// likely: that there is no result (heuristic)
void class_1420232d0__vf17(struct class_1420232d0 *this)
{
    struct s_14153a250_32 *v1, *v9;
    struct s_14153a250_33 *v2;
    uint64_t v3;
    struct s_14153a250_34 *v4;
    uint32_t v5, v7;
    void *v6, *v10, *v13;
    struct s_1413eaeb0_1 *v8;
    struct s_1413eaeb0_0 *v11;
    double v12;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = (struct s_14153a250_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14153a250_33 *)this->f0xa0_64;
    if (v2 == NULL) {
        v3 = (uint64_t)v1->f0x4314_8 * 96 + (uint64_t)v1 + 0x3d38;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) {
            return;
        }
        v2 = (struct s_14153a250_33 *)v4->f0x8_64;
        if (v2 == NULL) {
            v5 = v4->f0x0_32;
            v4->f0x0_32 = v5 - 1;
            if (v5 == 1) {
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, v4) /* likely */;
            }
            *(uint64_u *)v3 = 0;
            return;
        }
        v7 = v2->f0x8_32;
        if (v7 == 0) {
            return;
        }
        v2->f0x8_32 = v7 + 1;
        v2->f0x8_32 = v2->f0x8_32 + 1;
        sub_14135f720(v2);
        if ((uint32_t)VCALL(v2, 82)(v2) /* likely */ != 4) {
            sub_14135f720(v2);
            return;
        }
        sub_14135f720(v2);
    }
    v8 = (struct s_1413eaeb0_1 *)sub_14146a150(v2);
    if (v8 != NULL) {
        v9 = (struct s_14153a250_32 *)this->f0x20_64;
        local_28 = 0;
        local_20 = 0;
        if ((uint8_t)sub_141388b20(v9, local_38, "_global.gfx_ime_candidate_list_state") /* likely */ == 0) {
            if (((uint8_t)(local_20 >> 6) & 1) != 0) {
                v10 = (void *)local_28;
                VCALL(v10, 2)(v10, local_38, local_18) /* likely */;
                local_28 = 0;
            }
            local_20 = 5;
            local_18 = 0;
        }
        v11 = (struct s_1413eaeb0_0 *)sub_1414f5dd0(*(uint64_u *)(this->f0x20_64 + 24), 9999);
        if (v11 != NULL) {
            v12 = as_f64(local_18);
            if (!f64_unordered(v12, 2.0) && !f64_lessgreater(v12, 2.0)) {
                sub_1413eaeb0(v11, v8);
            }
        }
        if (((uint8_t)(local_20 >> 6) & 1) != 0) {
            v13 = (void *)local_28;
            VCALL(v13, 2)(v13, local_38, local_18) /* likely */;
        }
    }
    return;
}
