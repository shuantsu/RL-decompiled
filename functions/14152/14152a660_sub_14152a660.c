/* sub_14152a660 @ 0x14152a660
 * 785 bytes, 22 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152a6a5 strcmp (import)
 *   0x14152a6bc strcmp (import)
 *   0x14152a6da sub_1413cda30
 *   0x14152a6f4 sub_141533150
 *   0x14152a716 (indirect)
 *   0x14152a737 sub_1413619a0
 *   0x14152a744 sub_1413cdd60
 *   0x14152a751 (indirect)
 *   0x14152a769 sub_14151f780
 *   0x14152a771 sub_14135f720
 *   0x14152a7b4 sub_1413cda30
 *   0x14152a7ca sub_141533150
 *   0x14152a7ec (indirect)
 *   0x14152a80c sub_1414f5ee0
 *   0x14152a840 (indirect)
 *   0x14152a88c sub_1413cb9f0
 *   0x14152a8b2 atan2 (import)
 *   0x14152a8e9 sqrt (import)
 *   0x14152a914 sqrt (import)
 *   0x14152a92a sub_1413cdf70
 *   0x14152a94e sub_141528a50
 *   0x14152a95a __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * strings:
 *   0x142021f20 "matrix"
 *   0x142023028 "pixelBounds"
 *   0x142023038 "colorTransform"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201d858 slot 3, class_14201d948 slot 3
 * vtable slots:
 *   slot 3 of 0x14201d8a0 vtable_14201d8a0 [code]
 *   slot 3 of 0x14201d990 vtable_14201d990 [code]
 * interface:
 *   signature: i8@rax sub_14152a660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14152ac60 at 0x14152acb2, through class_14201a6b0::vf3 (vf3__purecall)
 */
struct s_1414f5ee0_2; /* likely: accessed elsewhere (types.h) */

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14152a660_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152a660_32) == 12, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_14152a660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152a660_33) == 40, "");

// 0x14152a660 sub_14152a660 (785 bytes)
// likely: the result (heuristic)
int8_t sub_14152a660(struct class_14201a6b0 *this, struct s_1414f5ee0_2 *a2, void *a3, struct s_1414d64f0_1 *a4, uint64_t a5)
{
    uint64_t v1, v4, v6;
    void *v2, *v9;
    struct s_14152a660_32 *v3;
    uint8_t v5;
    struct s_1413cda30_1 *v7, *v21;
    struct s_14152a660_33 *v8;
    float v10;
    uint32_t v11, v12, v23;
    uint128_t v13, v14, v16, v17, v18, v19, v22;
    double v15, v20;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[8];
    uint8_t local_b0[16];
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a5;
    v2 = *(ptr_u *)*(uint64_u *)a3;
    v3 = (struct s_14152a660_32 *)strcmp(v2, "pixelBounds") /* likely */;
    if ((uint32_t)(uint64_t)v3 == 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    v3 = (struct s_14152a660_32 *)strcmp(v2, "colorTransform") /* likely */;
    if ((uint32_t)(uint64_t)v3 != 0) {
        v4 = 0;
        do {
            v5 = *(uint8_t *)(v2 + v4);
            if (v5 != *(uint8_t *)("matrix" + v4)) {
                v6 = sub_141528a50(this, a2, a3, a4, v1);
                return v6;
            }
            v4 = v4 + 1;
        } while (v4 != 7);
        v7 = *(ptr_u *)((void *)this + 72);
        if (v7 == NULL) {
            v3 = (struct s_14152a660_32 *)(uint64_t)v5;
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        v3 = (struct s_14152a660_32 *)sub_1413cda30(*(uint64_u *)((void *)this + 80), v7);
        if (v3 == NULL) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        v3->f0x8_32 = v3->f0x8_32 + 1;
        v8 = (struct s_14152a660_33 *)sub_141533150(a4, a2);
        if (v8 == NULL) {
            sub_14135f720(v3, /*out rax*/ &v3);
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        v8->f0x18_32 = (v8->f0x18_32 + 1) & 0x8fffffff;
        if ((uint32_t)VCALL(&v8->f0x20_64, 2)((void *)v8 + 32) /* likely */ == 15) {
            sub_1414f5ee0(v8, local_d8, a2);
            v9 = (void *)v3->f0x0_64;
            v10 = *(float_u *)&local_c8[12] * 20.0f;
            *(float_u *)&local_d8[12] = *(float_u *)&local_d8[12] * 20.0f;
            *(float_u *)&local_c8[12] = v10;
            VTCALL(v9, 3)(v3, local_d8) /* likely */;
            local_98 = 0x3f800000;
            local_a0 = 0;
            local_68 = 0;
            local_78 = u128(0x4059000000000000, 0x0);
            local_88 = 0x3f80000000000000;
            *(uint64_u *)local_b8 = 0;
            *(uint64_u *)local_b0 = 0x4059000000000000;
            *(uint64_u *)&local_b0[8] = 0x4059000000000000;
            sub_1413cb9f0(v3, local_b8);
            v11 = *(uint32_u *)local_d8;
            v12 = *(uint32_u *)local_c8;
            *(uint32_u *)local_b8 = f32_to_i32_trunc(*(float_u *)&local_d8[12]);
            *(uint32_u *)&local_b8[4] = f32_to_i32_trunc(*(float_u *)&local_c8[12]);
            v13 = atan2(v_fconvert32to64x2((uint64_t)v12), v_fconvert32to64x2((uint64_t)v11)) /* likely */;
            v14 = v_fconvert32to64x2((uint64_t)*(uint32_u *)local_c8);
            v15 = as_f64((uint64_t)v14) * as_f64((uint64_t)v14);
            local_a0 = as_u64(as_f64((uint64_t)v13) * 180.0 / 3.141592653589793);
            v16 = v_fconvert32to64x2((uint64_t)*(uint32_u *)local_d8);
            v17 = sqrt(insert128(v16, as_u64(as_f64((uint64_t)v16) * as_f64((uint64_t)v16) + v15), 0, 64), insert128(v14, as_u64(v15), 0, 64)) /* likely */;
            v18 = v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_d8[4]);
            *(double_u *)local_b0 = as_f64((uint64_t)v17) * 100.0;
            v19 = v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_c8[4]);
            v20 = as_f64((uint64_t)v18) * as_f64((uint64_t)v18);
            *(double_u *)&local_b0[8] = as_f64((uint64_t)sqrt(insert128(v19, as_u64(as_f64((uint64_t)v19) * as_f64((uint64_t)v19) + v20), 0, 64), insert128(v18, as_u64(v20), 0, 64)) /* likely */) * 100.0;
            sub_1413cdf70(v3, local_b8);
        }
    } else {
        v21 = *(ptr_u *)((void *)this + 72);
        if (v21 == NULL) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        v3 = (struct s_14152a660_32 *)sub_1413cda30(*(uint64_u *)((void *)this + 80), v21);
        if (v3 == NULL) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        v3->f0x8_32 = v3->f0x8_32 + 1;
        v8 = (struct s_14152a660_33 *)sub_141533150(a4, a2);
        if (v8 == NULL) {
            sub_14135f720(v3, /*out rax*/ &v3);
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        v8->f0x18_32 = (v8->f0x18_32 + 1) & 0x8fffffff;
        if ((uint32_t)VCALL(&v8->f0x20_64, 2)((void *)v8 + 32) /* likely */ == 18) {
            v22 = *(uint128_u *)((void *)v8 + 128);
            *(uint128_u *)local_d8 = *(uint128_u *)((void *)v8 + 112);
            *(uint128_u *)local_c8 = v22;
            sub_1413619a0(local_d8);
            sub_1413cdd60(v3, local_d8);
            VCALL(v3, 53)(v3, 0) /* likely */;
        }
    }
    v23 = v8->f0x18_32;
    if ((v23 & 0x3ffffff) != 0) {
        v8->f0x18_32 = v23 - 1;
        sub_14151f780(v8);
    }
    sub_14135f720(v3, /*out rax*/ &v3);
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}
