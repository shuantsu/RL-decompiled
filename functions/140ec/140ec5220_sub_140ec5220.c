/* sub_140ec5220 @ 0x140ec5220
 * 700 bytes, 23 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec52e7 sub_140372420
 *   0x140ec53f5 sub_14098cc90
 *   0x140ec54aa sub_14098acf0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read|arg 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: void sub_140ec5220(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r9); result likely]
 *   summary: reads {rcx, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ec5220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_140ec5220_32 * */
    uint8_t _pad_0x290[224];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    union { uint32_t f0x37c_32; float f0x37c_f32; };
    uint8_t _pad_0x380[32];
    uint64_t f0x3a0_64;
    union { uint32_t f0x3a8_32; float f0x3a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec5220_0) == 940, "");

struct s_140ec5220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14098acf0_0 * */
    uint8_t _pad_0x210[552];
    uint64_t f0x438_64; /* struct s_140ec5220_33 * */
    uint8_t _pad_0x440[452];
    union { uint32_t f0x604_32; float f0x604_f32; };
    uint8_t _pad_0x608[552];
    union { uint32_t f0x830_32; float f0x830_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec5220_32) == 2100, "");

struct s_140ec5220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    union { uint32_t f0x238_32; float f0x238_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec5220_33) == 572, "");

struct s_14098acf0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ec5220 sub_140ec5220 (700 bytes)
// likely: that there is no result (heuristic)
void sub_140ec5220(struct s_140ec5220_0 *a1, float a2)
{
    float v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v20;
    struct s_140ec5220_32 *v6, *v16;
    struct s_14098acf0_0 *v14, *v21;
    uint128_t v19;
    uint32_t v22;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x370_f32;
    *(uint64_u *)local_a8 = a1->f0x3a0_64;
    v2 = *(float_u *)&local_a8[4];
    if (a2 >= v1) {
        v3 = *(float_u *)(a1->f0x288_64 + 2096);
        if (!(0.0f > v2)) {
            if (-1.0f > v3) {
                v4 = -1.0f;
            } else {
                v4 = f32_min_x86(v3, 0.0f);
            }
            v5 = v4 + 1.0f;
        } else if (!(0.0f > v3)) {
            v5 = 1.0f - f32_min_x86(v3, 1.0f);
        } else {
            v5 = 1.0f;
        }
        v2 = v2 * v5;
    }
    v6 = (struct s_140ec5220_32 *)a1->f0x288_64;
    sub_140372420(&local_88, (void *)v6 + 1504, &g_1423e7980);
    v7 = 1.0f / *(float_u *)(v6->f0x438_64 + 568);
    v8 = v7 * *(float_u *)local_a8;
    v9 = v7 * a1->f0x3a8_f32;
    v10 = v7 * v2;
    v11 = v10 * as_f32(local_78) + v8 * as_f32(local_88) + v9 * as_f32(local_68) + as_f32(local_58) * 0.0f;
    v12 = v10 * as_f32(local_74) + v8 * as_f32(local_84) + v9 * as_f32(local_64) + as_f32(local_54) * 0.0f;
    v13 = v10 * as_f32(local_70) + v8 * as_f32(local_80) + v9 * as_f32(local_60) + as_f32(local_50) * 0.0f;
    if (!(0.0001f > as_f32(as_u32(v11) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v12) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v13) & 0x7fffffff))) {
        v14 = (struct s_14098acf0_0 *)v6->f0x208_64;
        if (v14 != NULL) {
            local_a0 = as_u32(v13);
            *(uint64_u *)local_a8 = v_shuffle32x4(insert128(0x3f800000, as_u32(v11), 0, 32), insert128(0x3f800000, as_u32(v12), 0, 32), 0, 4, 1, 5);
            shadow_0 = 0;
            sub_14098cc90(v14, local_a8, 0, 5);
        }
    }
    v15 = a1->f0x378_f32;
    if (!(a2 >= v15)) {
        return;
    }
    v16 = (struct s_140ec5220_32 *)a1->f0x288_64;
    v17 = v16->f0x604_f32;
    if (!(0.0f > v17)) {
        v18 = a1->f0x37c_f32;
        if (!(0.0f > v18)) {
            if (!(v15 + v18 > a2)) {
                return;
            }
        }
    }
    v19 = (uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = as_f32((uint32_t)v19) * a1->f0x374_f32;
    if (!(0.0001f > as_f32((uint32_t)(insert128(v19, as_u32(v20), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        v21 = (struct s_14098acf0_0 *)v16->f0x208_64;
        if (v21 != NULL) {
            v22 = *(uint32_u *)&g_1423e7988;
            *(uint64_u *)local_a8 = *(uint64_u *)&g_1423e7980;
            local_90 = as_u32(v20);
            local_98 = 0;
            shadow_0 = 0;
            local_a0 = v22;
            sub_14098acf0(v21, &local_98, local_a8, 0, 2) /* likely */;
        }
    }
    return;
}
