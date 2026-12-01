/* sub_140f60230 @ 0x140f60230
 * 759 bytes, 23 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f602c7 sub_140576740
 *   0x140f602db sub_1405752d0
 *   0x140f602ea sub_1405752d0
 *   0x140f603ae sub_140388610
 *   0x140f603c1 sub_14036c520
 *   0x140f604a8 sub_140572a80
 *   0x140f604e5 sub_1405752d0
 *   0x140f604f0 sub_140f3bda0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: void sub_140f60230(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb5d58; /* likely: a class, its layout is in types.h; fields used here: f0x280_32, f0x284_32, f0x288_32, f0x28c_32, f0x298_64, f0x2a4_8 */

struct s_140f60230_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[12];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint64_t f0x30_64; /* struct s_140f60230_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f60230_3) == 56, "");

struct s_140f60230_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f60230_2) == 12, "");

struct s_140f60230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* pointer */
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f60230_32) == 628, "");

struct s_140576740_0; /* likely: accessed elsewhere (types.h) */

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

// 0x140f60230 sub_140f60230 (759 bytes)
// likely: that there is no result (heuristic)
void sub_140f60230(struct class_141eb5d58 *a1, float a2, struct s_140f60230_2 *a3, struct s_140f60230_3 *a4)
{
    float v1, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16;
    struct s_140f60230_32 *v2, *v3;
    struct s_140576740_0 *v4;
    uint128_t v5;
    uint32_t v11;
    uint64_t v17;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_78[16];
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    v1 = a4->f0x4_f32;
    a4->f0x4_f32 = a2 * a1->f0x28c_f32 + v1;
    v2 = (struct s_140f60230_32 *)a1->f0x298_64;
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)v2->f0x270_32 < 1) {
        return;
    }
    v3 = (struct s_140f60230_32 *)a4->f0x30_64;
    if (v3 != NULL && (int32_t)v3->f0x270_32 >= 1) {
        v4 = *(ptr_u *)v3->f0x268_64;
        if (v4 != NULL) {
            sub_140576740(v4, /*out xmm0*/ &v5);
            sub_1405752d0(v4, &local_98, a4->f0x4_32);
            sub_1405752d0(v4, &local_88, v1);
            v6 = as_f32(local_98) - as_f32(local_88);
            v7 = as_f32(local_94) - as_f32(local_84);
            v8 = as_f32(local_90) - as_f32(local_80);
            a3->f0x0_f32 = v6;
            a3->f0x4_f32 = v7;
            a3->f0x8_f32 = v8;
            v9 = v7 * v7 + v6 * v6 + v8 * v8;
            if (f32_unordered(v9, 1.0f) || f32_lessgreater(v9, 1.0f)) {
                if (!(1e-8f > v9)) {
                    v10 = 1.0f / f32_sqrt(v9);
                    *(float_u *)local_a8 = v10 * v6;
                    *(float_u *)&local_a8[4] = v10 * v7;
                    local_a0 = as_u32(v10 * v8);
                } else {
                    *(uint64_u *)local_a8 = 0;
                    local_a0 = 0;
                }
            } else {
                v11 = a3->f0x8_32;
                *(uint64_u *)local_a8 = a3->f0x0_64;
                local_a0 = v11;
            }
            sub_14036c520(&local_68, sub_140388610(local_a8, local_78), &g_1423e7980);
            v12 = a1->f0x284_f32 * a4->f0x28_f32;
            v13 = a4->f0x24_f32 * a1->f0x280_f32;
            v14 = a1->f0x288_f32 * a4->f0x2c_f32;
            v15 = v12 * as_f32(local_54) + v13 * as_f32(local_64) + v14 * as_f32(local_44) + as_f32(local_34) + as_f32(local_94) - a4->f0x10_f32;
            v16 = v12 * as_f32(local_50) + v13 * as_f32(local_60) + v14 * as_f32(local_40) + as_f32(local_30) + as_f32(local_90) - a4->f0x14_f32;
            a3->f0x0_f32 = v12 * as_f32(local_58) + v13 * as_f32(local_68) + v14 * as_f32(local_48) + as_f32(local_38) + as_f32(local_98) - a4->f0xc_f32;
            a3->f0x4_f32 = v15;
            a3->f0x8_f32 = v16;
            if (!(a4->f0x4_f32 > as_f32((uint32_t)v5))) {
                return;
            }
            if (*(int32_u *)(a1->f0x298_64 + 624) < 1) {
                a4->f0x30_64 = 0;
                return;
            }
            v17 = sub_140572a80(a4->f0x30_64, v4);
            if (v17 != 0) {
                a4->f0x30_64 = v17;
            }
            a4->f0x4_32 = 0;
            return;
        }
    }
    a4->f0x30_64 = (uint64_t)v2;
    sub_1405752d0(*(uint64_u *)*(uint64_u *)(a1->f0x298_64 + 616), local_78, 0.0f);
    sub_140f3bda0(a1, a4);
    if ((a1->f0x2a4_8 & 1) != 0) {
        a4->f0x0_32 = a4->f0x0_32 | 1;
    }
    return;
}
