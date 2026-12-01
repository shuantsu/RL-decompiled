/* sub_141491780 @ 0x141491780
 * 518 bytes, 26 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141491822 sub_141479760
 *   0x141491889 sub_14147a220
 *   0x1414918f4 sub_141478300
 *   0x141491957 sub_14135f720
 *   0x141491965 sub_14135f700
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016588 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141491780(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_32, f0x90_32 */

struct s_141491780_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491780_32) == 29, "");

struct s_141491780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491780_33) == 8, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141491780 sub_141491780 (518 bytes)
// likely: the result (heuristic)
uint64_t sub_141491780(struct class_142016588 *this, uint32_t a2, float a3)
{
    struct s_141491780_32 *v1;
    float v2;
    uint8_t v3;
    uint32_t v4, v8, v14, v15, v16;
    uint64_t v5, v6, v12;
    int64_t v7, v13;
    struct s_141491780_33 *v9;
    uint16_t v10, v11;
    struct s_14135f720_0 *v17;
    struct s_14135f700_0 *v18;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint64_t local_28;

    if (a2 >= this->f0x58_32) {
        return 0xffffffffffffffff;
    }
    v1 = *(ptr_u *)(this->f0x50_64 + ((uint64_t)a2 << 3));
    v2 = a3 - as_f32((uint32_t)v_sitof32x4((uint128_t)v1->f0xc_32)) + (float)(int64_t)(uint64_t)this->f0x90_32;
    v3 = v1->f0x0_32 >> 31;
    if (v3 == 0) {
        v4 = v1->f0x4_32;
    } else {
        v4 = v1->f0x1c_8;
    }
    v5 = sub_141479760(v1);
    local_88 = 0xffffffffffffffff;
    v6 = (v3 != 0 ? (uint32_t)30 : 42) + (uint64_t)v1;
    local_b8 = v6;
    local_80 = 0;
    local_78 = 0xffffffffffffffff;
    local_70 = 0;
    local_b0 = v6 + ((uint64_t)v4 << 3);
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_90 = 0;
    local_98 = 0;
    local_48 = 0;
    local_40 = 0;
    *(uint128_u *)local_38 = 0;
    local_28 = 0;
    local_a8 = v5;
    sub_14147a220(&local_b8);
    v7 = 0;
    v8 = 0;
    for (;;) {
        v9 = (struct s_141491780_33 *)local_b8;
        if (v9 == NULL || (uint64_t)v9 >= local_b0) break;
        v10 = v9->f0x6_16;
        v11 = v9->f0x2_16;
        if ((((uint8_t)v10 >> 6) & 1) == 0) {
            v12 = v11;
        } else {
            v12 = -(uint32_t)v11;
        }
        v13 = (uint32_t)(v12 + v7);
        if ((float)v13 > v2) {
            if (!(v2 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v7)) > (float)(int64_t)(uint64_t)((uint32_t)v12 >> 1))) break;
            v8 = v8 + ((uint32_t)v9->f0x4_16 >> 12);
            break;
        }
        if (((uint8_t)(v10 >> 8) & 1) == 0) {
            v8 = v8 + ((uint32_t)v9->f0x4_16 >> 12);
        }
        sub_141478300(&local_b8);
        v7 = v13;
    }
    v14 = v1->f0x8_32;
    if ((uint8_t)(v1->f0x0_32 >> 31) == 0) {
        v15 = v14;
    } else {
        v16 = v14 & 0xffffff;
        v15 = v16 == 0xffffff ? 0xffffffff : v16;
    }
    v17 = *(ptr_u *)&local_38[8];
    if (v17 != NULL) {
        sub_14135f720(v17);
    }
    v18 = *(ptr_u *)local_38;
    if (v18 != NULL) {
        sub_14135f700(v18);
    }
    return v8 + v15;
}
