/* sub_1413cb530 @ 0x1413cb530
 * 727 bytes, 9 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cb571 (indirect)
 *   0x1413cb59d sub_1413cd300
 *   0x1413cb5c8 sub_1413cd300
 *   0x1413cb6b5 sub_1413d0d30
 *   0x1413cb782 sub_1413d0d30
 *   0x1413cb7e3 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422b5a40 g_1422b5a40 arg
 * class: class_1420107d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1413cb530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413cb530_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb530_1) == 16, "");

struct s_1413cb530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413cb530_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb530_32) == 40, "");

struct s_1413cb530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cb530_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb530_33) == 24, "");

struct s_1413cb530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[8];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    uint8_t _pad_0x100[48];
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb530_34) == 312, "");

// 0x1413cb530 sub_1413cb530 (727 bytes)
// likely: the result (heuristic)
struct s_1413cb530_1 *sub_1413cb530(struct class_1420107d0 *this, struct s_1413cb530_1 *a2)
{
    uint32_t v1, v2;
    struct s_1413cb530_32 *v3, *v13;
    float v4, v5, v6, v7, v9, v10, v11, v12, v15, v16, v17, v18;
    struct s_1413cb530_34 *v8, *v14;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;

    this->vt->vf62(this, &local_68, &g_1422b5a40) /* likely */;
    v1 = local_64;
    local_88 = local_68;
    local_84 = v1;
    local_80 = 0;
    sub_1413cd300(this, &local_78, &local_88);
    v2 = local_5c;
    local_88 = local_60;
    local_84 = v2;
    local_80 = 0;
    sub_1413cd300(this, &local_70, &local_88);
    v3 = (struct s_1413cb530_32 *)this->f0x38_64;
    if (v3 == NULL) {
        v4 = as_f32(local_70);
        v5 = as_f32(local_78);
        v6 = as_f32(local_6c);
        v7 = as_f32(local_74);
    } else {
        v8 = *(ptr_u *)(v3->f0x20_64 + 16);
        if (v8 != NULL) {
            v9 = v8->f0xe4_f32;
            v10 = v8->f0xe0_f32;
            v11 = ((as_f32(local_74) - v9) / v8->f0xdc_f32 - v9 * 20.0f) / (v8->f0xfc_f32 - v8->f0xf4_f32);
            v12 = ((as_f32(local_78) - v10) / v8->f0xd8_f32 - v10 * 20.0f) / (v8->f0xf8_f32 - v8->f0xf0_f32);
            v8->f0x134_32 = (uint128_t)as_u32(v11 + v11 - 1.0f) ^ u128(0x8000000080000000, 0x8000000080000000);
            v8->f0x130_f32 = v12 + v12 - 1.0f;
            sub_1413d0d30(v3, &local_88, &local_78, 0, 0);
        }
        v13 = (struct s_1413cb530_32 *)this->f0x38_64;
        v5 = as_f32(local_88);
        v7 = as_f32(local_84);
        v14 = *(ptr_u *)(v13->f0x20_64 + 16);
        if (v14 != NULL) {
            v15 = v14->f0xe4_f32;
            v16 = v14->f0xe0_f32;
            v17 = ((as_f32(local_6c) - v15) / v14->f0xdc_f32 - v15 * 20.0f) / (v14->f0xfc_f32 - v14->f0xf4_f32);
            v18 = ((as_f32(local_70) - v16) / v14->f0xd8_f32 - v16 * 20.0f) / (v14->f0xf8_f32 - v14->f0xf0_f32);
            v14->f0x134_32 = (uint128_t)as_u32(v17 + v17 - 1.0f) ^ u128(0x8000000080000000, 0x8000000080000000);
            v14->f0x130_f32 = v18 + v18 - 1.0f;
            sub_1413d0d30(v13, &local_88, &local_70, 0, 0);
        }
        v4 = as_f32(local_88);
        v6 = as_f32(local_84);
    }
    a2->f0x0_f32 = v5;
    a2->f0x4_f32 = v7;
    a2->f0x8_f32 = v4 - v5 + v5;
    a2->f0xc_f32 = v6 - v7 + v7;
    return a2;
}
