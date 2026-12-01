/* sub_140aaaf60 @ 0x140aaaf60
 * 787 bytes, 21 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aaaf90 sub_140a87060
 *   0x140aaafa3 (indirect)
 *   0x140aaafc9 (indirect)
 *   0x140aaaff7 sub_1409c0450
 *   0x140aab014 (indirect)
 *   0x140aab020 sub_1405778a0
 *   0x140aab0af (indirect)
 *   0x140aab0c4 sub_140ab5980
 *   0x140aab0e8 sub_140460d80
 *   0x140aab0fb sub_140460cf0
 *   0x140aab103 sub_140574680
 *   0x140aab11e (indirect)
 *   0x140aab185 (indirect)
 *   0x140aab1ea (indirect)
 *   0x140aab20e (indirect)
 *   0x140aab224 (indirect)
 *   0x140aab231 sub_140a20360
 *   0x140aab24a (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140aaaf60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aaaf60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140aaaf60_33 * */
    uint8_t _pad_0x18[648];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
    uint8_t _pad_0x2ac[4392];
    union { uint32_t f0x13d4_32; float f0x13d4_f32; };
    union { uint32_t f0x13d8_32; float f0x13d8_f32; };
    union { uint32_t f0x13dc_32; float f0x13dc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaaf60_1) == 5088, "");

struct s_140aaaf60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_140aaaf60_32 * */
    uint64_t f0x38_64; /* struct s_140ab5980_0 * */
    uint64_t f0x40_64; /* struct s_140575060_0 * */
    uint64_t f0x48_64; /* struct s_140aaaf60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaaf60_0) == 80, "");

struct s_140aaaf60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint64_t f0x118_64; /* pointer */
    uint8_t _pad_0x120[456];
    uint16_t f0x2e8_16;
    uint16_t f0x2ea_16;
    uint16_t f0x2ec_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaaf60_32) == 750, "");

struct s_140aaaf60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaaf60_33) == 60, "");

struct s_140ab5980_0; /* likely: accessed elsewhere (types.h) */

struct s_140575060_0; /* likely: accessed elsewhere (types.h) */

struct s_140aaaf60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint16_t f0x2c0_16;
    uint16_t f0x2c2_16;
    uint16_t f0x2c4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaaf60_34) == 710, "");

// 0x140aaaf60 sub_140aaaf60 (787 bytes)
// likely: that there is no result (heuristic)
void sub_140aaaf60(struct s_140aaaf60_0 *a1, struct s_140aaaf60_1 *a2, void *a3)
{
    void *v1, *v3, *v9, *v12, *v16, *v18, *v21, *v22, *v23, *v25;
    struct s_140aaaf60_32 *v2;
    uint64_t v4, v8, v15, v17, v24;
    struct s_140aaaf60_33 *v5;
    uint32_t v6, v7, v11, v20;
    uint16_t v10, v19;
    struct s_140575060_0 *v13;
    struct s_140aaaf60_34 *v14;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    sub_140a87060(a2);
    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 96)(v1, *(uint64_u *)a3) /* likely */;
    v2 = (struct s_140aaaf60_32 *)a1->f0x30_64;
    v3 = (void *)a1->f0x10_64;
    v4 = a1->f0x8_64;
    v5 = (struct s_140aaaf60_33 *)a2->f0x10_64;
    v6 = v5->f0x38_32;
    v7 = v5->f0x30_32;
    v8 = VCALL(v3, 0)(v3) /* likely */;
    local_88 = (uint64_t)v3;
    local_80 = v8;
    local_78 = v7;
    local_74 = v6;
    local_70 = (uint64_t)a2;
    local_68 = 1;
    sub_1409c0450((void *)v2 + 320, v2, &local_88);
    v9 = (void *)v2->f0x118_64;
    if (v9 != NULL) {
        VCALL(v9, 3)(v9, v2, v4, a2) /* likely */;
    }
    if ((v2->f0x20_8 & 1) == 0) {
        sub_1405778a0(v2);
    }
    *(float_u *)local_a8 = a2->f0x2a0_f32 - a2->f0x13d4_f32;
    *(float_u *)&local_a8[4] = a2->f0x2a4_f32 - a2->f0x13d8_f32;
    local_a0 = as_u32(a2->f0x2a8_f32 - a2->f0x13dc_f32);
    v10 = v2->f0x2ec_16;
    v11 = v10 > 11 ? 12 : (uint32_t)v10;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 141)(v12, v2->f0x58_64, v2->f0x2e8_16, v2->f0x2ea_16, v11, local_a8, 0xffffffff) /* likely */;
    }
    sub_140ab5980(a1->f0x38_64, a1->f0x8_64, a1->f0x10_64, a2);
    v13 = (struct s_140575060_0 *)a1->f0x40_64;
    if (v13 != NULL) {
        if (a1->f0x48_64 != 0) {
            sub_140460d80(v13, a1->f0x10_64, a2);
            v14 = (struct s_140aaaf60_34 *)a1->f0x48_64;
            sub_140460cf0(v14, a1->f0x10_64, a2);
            v15 = *(uint64_u *)sub_140574680(v14);
            shadow_0 = v15;
            if (v15 != 0) {
                v16 = *(ptr_u *)&g_1424f43b0;
                VCALL(v16, 208)(v16, v15) /* likely */;
                v15 = shadow_0;
            }
            shadow_3 = (uint64_t)&shadow_0;
            local_98 = as_u32(a2->f0x2a0_f32 - a2->f0x13d4_f32);
            local_94 = as_u32(a2->f0x2a4_f32 - a2->f0x13d8_f32);
            local_90 = as_u32(a2->f0x2a8_f32 - a2->f0x13dc_f32);
            shadow_1 = v15;
            if (v15 == 0) {
                v17 = v15;
            } else {
                v18 = *(ptr_u *)&g_1424f43b0;
                VCALL(v18, 208)(v18, v15) /* likely */;
                v15 = shadow_1;
                v17 = shadow_0;
            }
            *(ptr_u *)local_a8 = &shadow_1;
            v19 = v14->f0x2c4_16;
            v20 = v19 > 11 ? 12 : (uint32_t)v19;
            if (v20 != 0) {
                v21 = *(ptr_u *)&g_1424f43b0;
                VCALL(v21, 138)(v21, v15, v14->f0x2c0_16, v14->f0x2c2_16, v20, &local_98, 0xffffffff) /* likely */;
                v15 = shadow_1;
                v17 = shadow_0;
            }
            if (v15 != 0) {
                v22 = *(ptr_u *)&g_1424f43b0;
                VCALL(v22, 234)(v22, v15) /* likely */;
                v17 = shadow_0;
            }
            if (v17 != 0) {
                v23 = *(ptr_u *)&g_1424f43b0;
                VCALL(v23, 234)(v23, v17) /* likely */;
            }
        }
    }
    sub_140a20360(a1);
    v24 = *(uint64_u *)a3;
    if (v24 != 0) {
        v25 = *(ptr_u *)&g_1424f43b0;
        VCALL(v25, 230)(v25, v24) /* likely */;
    }
    return;
}
