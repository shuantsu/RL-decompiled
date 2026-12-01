/* class_142022220::vf28 @ 0x141523860
 * name: class_142022220::vf28 (vtable); C name class_142022220__vf28
 * 456 bytes, 6 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152388b sub_1413cda30
 *   0x1415238a2 sub_1413cd0f0
 *   0x14152391d (indirect)
 *   0x141523967 sub_1413cb9f0
 *   0x141523997 sqrt (import)
 *   0x1415239c2 sqrt (import)
 *   0x1415239e0 atan2 (import)
 *   0x141523a01 sub_1413cdf70
 *   0x141523a18 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * class: class_142022220 (slot 28, introduced)
 * vtable slots:
 *   slot 28 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i8@rax class_142022220__vf28(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_141523860_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141523860_2) == 32, "");

struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_141523860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141523860_32) == 8, "");

// 0x141523860 class_142022220__vf28 (456 bytes)
// likely: the result (heuristic)
int8_t class_142022220__vf28(struct class_142022220 *this, struct s_1413cda30_0 *a2, struct s_141523860_2 *a3)
{
    struct s_141523860_32 *v1, *v2;
    uint32_t v3, v5, v6, v8, v9;
    float v4, v7;
    uint128_t v10, v11, v13, v14, v15, v17, v18;
    double v12, v16;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[8];
    uint8_t local_90[16];
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_141523860_32 *)sub_1413cda30(a2, this->f0x8_64);
    if (v1 != NULL) {
        v2 = (struct s_141523860_32 *)sub_1413cd0f0(a3);
        if ((uint8_t)(uint64_t)v2 != 0) {
            v3 = a3->f0x0_32;
            v4 = a3->f0xc_f32 * 20.0f;
            local_b4 = a3->f0x4_32;
            v5 = a3->f0x14_32;
            local_b8 = v3;
            v6 = a3->f0x8_32;
            local_a4 = v5;
            v7 = a3->f0x1c_f32 * 20.0f;
            local_b0 = v6;
            local_a8 = a3->f0x10_32;
            v8 = a3->f0x18_32;
            local_9c = as_u32(v7);
            local_a0 = v8;
            local_ac = as_u32(v4);
            VCALL(v1, 3)(v1, &local_b8, v4) /* likely */;
            local_78 = 0x3f800000;
            local_80 = 0;
            local_48 = 0;
            local_58 = u128(0x4059000000000000, 0x0);
            local_68 = 0x3f80000000000000;
            *(uint64_u *)local_98 = 0;
            *(uint64_u *)local_90 = 0x4059000000000000;
            *(uint64_u *)&local_90[8] = 0x4059000000000000;
            sub_1413cb9f0(v1, local_98);
            v9 = a3->f0x10_32;
            v10 = v_fconvert32to64x2((uint64_t)a3->f0x0_32);
            *(uint32_u *)local_98 = f32_to_i32_trunc(a3->f0xc_f32);
            v11 = v_fconvert32to64x2((uint64_t)v9);
            *(uint32_u *)&local_98[4] = f32_to_i32_trunc(a3->f0x1c_f32);
            v12 = as_f64((uint64_t)v11) * as_f64((uint64_t)v11);
            v13 = sqrt(insert128(v10, as_u64(as_f64((uint64_t)v10) * as_f64((uint64_t)v10) + v12), 0, 64), insert128(v11, as_u64(v12), 0, 64)) /* likely */;
            v14 = v_fconvert32to64x2((uint64_t)a3->f0x14_32);
            *(double_u *)local_90 = as_f64((uint64_t)v13) * 100.0;
            v15 = v_fconvert32to64x2((uint64_t)a3->f0x4_32);
            v16 = as_f64((uint64_t)v14) * as_f64((uint64_t)v14);
            v17 = sqrt(insert128(v15, as_u64(as_f64((uint64_t)v15) * as_f64((uint64_t)v15) + v16), 0, 64), insert128(v14, as_u64(v16), 0, 64)) /* likely */;
            v18 = v_fconvert32to64x2((uint64_t)a3->f0x0_32);
            *(double_u *)&local_90[8] = as_f64((uint64_t)v17) * 100.0;
            local_80 = as_u64(as_f64((uint64_t)atan2(v_fconvert32to64x2((uint64_t)a3->f0x10_32), v18) /* likely */) * 180.0 / 3.141592653589793);
            sub_1413cdf70(v1, local_98);
            return 1;
        }
        v1 = v2;
    }
    return 0;
}
