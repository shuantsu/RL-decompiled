/* sub_140bb56e0 @ 0x140bb56e0
 * 596 bytes, 33 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb5745 sub_14094ce20
 *   0x140bb5827 sub_14094d1d0
 *   0x140bb5843 sub_14094d1d0
 *   0x140bb58c0 sub_1403a6150
 *   0x140bb58dd sub_1403a6150
 *   0x140bb5915 sub_140bb5b50
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d62910 u"MatchInProgress"
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140bb56e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm1, xmm2); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b915d0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xd0_64, f0xe8_32, f0x228_32, f0x22c_32, f0x230_32, f0x234_32, f0x238_32, f0x23c_32, f0x240_32, f0x244_32, f0x248_32 */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb56e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140bb56e0_33 * */
    uint8_t _pad_0x80[368];
    union { uint64_t f0x1f0_64; double f0x1f0_f64; };
    uint8_t _pad_0x1f8[24];
    union { uint32_t f0x210_32; float f0x210_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb56e0_32) == 532, "");

struct s_140bb56e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[60];
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    uint8_t _pad_0x140[328];
    uint64_t f0x288_64; /* struct s_140bb56e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb56e0_33) == 656, "");

struct s_140bb56e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint8_t f0x280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb56e0_34) == 641, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb56e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64; /* struct s_140bb56e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb56e0_35) == 1560, "");

struct s_140bb56e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140bb56e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb56e0_36) == 40, "");

struct s_140bb56e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bb56e0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb56e0_37) == 88, "");

struct s_140bb56e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb56e0_38) == 60, "");

struct s_140bb56e0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb56e0_39) == 8, "");

struct s_140bb56e0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb56e0_40) == 8, "");

// 0x140bb56e0 sub_140bb56e0 (596 bytes)
// likely: that there is no result (heuristic)
void sub_140bb56e0(struct class_141b915d0 *a1)
{
    int32_t v1, v3;
    uint128_t v2;
    uint64_t v4, v6, v8, v17, v18;
    uint32_t v5;
    void *v7;
    struct s_140bb56e0_32 *v9;
    struct s_140bb56e0_33 *v10;
    float v11, v14;
    struct s_140bb56e0_34 *v12;
    struct s_140bb56e0_36 *v13;
    struct s_140bb56e0_38 *v15;
    struct s_140bb56e0_39 *v16;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a1->f0xd0_64 != 0) {
        return;
    }
    v1 = a1->f0xc8_32;
    if (v1 == 0 || a1->f0x228_32 == 0) {
        return;
    }
    if (a1->f0x22c_32 != 0 || v1 < 3) {
        return;
    }
    v2 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
    v3 = a1->f0xc8_32;
    if (v3 < 1) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (void *)a1->f0xc0_64;
        v4 = 0;
        v6 = 0;
        v5 = 0;
        v8 = (uint32_t)v3;
        do {
            v9 = *(ptr_u *)v7;
            if (v9 == NULL) goto continue_b14;
            v10 = (struct s_140bb56e0_33 *)v9->f0x78_64;
            if (v10 == NULL) goto continue_b14;
            if (!(as_f32((uint32_t)v2) - v10->f0x13c_f32 > a1->f0x248_f32) || (v10->f0xfc_32 & 0x100000) != 0) goto continue_b14;
            v11 = a1->f0xe8_f32;
            v4 = !(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v11))) - v9->f0x1f0_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x230_32))) ? (uint32_t)v4 : (uint32_t)(v4 + 1);
            v6 = !(v11 - v9->f0x210_f32 > a1->f0x234_f32) ? (uint32_t)v6 : (uint32_t)(v6 + 1);
            v12 = (struct s_140bb56e0_34 *)v10->f0x288_64;
            if (v12 != NULL && (int32_t)((uint32_t)v12->f0x280_8 << 2) > (int32_t)a1->f0x238_32) {
                v5 = v5 + 1;
            }
        continue_b14:
            v7 = v7 + 8;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    if (sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) == 0) {
        return;
    }
    v13 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1552);
    if (v13 == NULL) {
        return;
    }
    v14 = as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0xc8_32));
    if (!(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v4)) / v14 > a1->f0x23c_f32)) {
        if (!(as_f32((uint32_t)v_sitof32x4((uint128_t)v5)) / v14 > a1->f0x244_f32)) {
            v15 = *(ptr_u *)(v13->f0x20_64 + 80);
            if (v15->f0x38_32 == -1) {
                v16 = (struct s_140bb56e0_39 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
            } else {
                v16 = (void *)v15 + 72;
            }
            v17 = v16->f0x0_64;
            if (v17 != *(uint64_u *)sub_1403a6150(shadow_1, u"MatchInProgress", 0)) {
                return;
            }
            if (!(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v6)) / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0xc8_32)) > a1->f0x240_f32)) {
                return;
            }
            v18 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        } else {
            v18 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
        }
    } else {
        v18 = 0;
    }
    a1->f0x22c_32 = 1;
    sub_140bb5b50(v13, v18);
    return;
}
