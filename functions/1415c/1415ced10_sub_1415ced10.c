/* sub_1415ced10 @ 0x1415ced10
 * 483 bytes, 6 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cedd1 (indirect)
 *   0x1415cee1c sub_1413cb9f0
 *   0x1415cee41 atan2 (import)
 *   0x1415cee77 sqrt (import)
 *   0x1415ceea2 sqrt (import)
 *   0x1415ceeb9 sub_1413cdf70
 *   0x1415ceed0 (indirect)
 *   0x1415ceedd __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1415ced10(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ced10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1415ced10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ced10_0) == 72, "");

struct s_1415ced10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ced10_2) == 112, "");

struct s_1415ced10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ced10_32) == 8, "");

// 0x1415ced10 sub_1415ced10 (483 bytes)
// likely: the result (heuristic)
uint64_t sub_1415ced10(struct s_1415ced10_0 *a1, uint64_t a2, struct s_1415ced10_2 *a3)
{
    struct s_1415ced10_32 *v1, *v9, *v21, *v22;
    uint64_t v2, v4, v6, v7, v8;
    uint128_t v3, v5, v12, v13, v15, v16, v17, v18, v20;
    uint32_t v10, v11;
    double v14, v19;
    uint8_t local_c8[32];
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[8];
    uint8_t local_80[16];
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1415ced10_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_c8;
    } else {
        if (a3 != NULL) {
            v3 = a3->f0x50_64;
            v4 = v_fconvert64to32x2((uint128_t)a3->f0x40_64);
            local_a0 = 0;
            local_90 = 0;
            local_a8 = v4;
            v5 = a3->f0x48_64;
            local_a4 = v_fconvert64to32x2(v3);
            v6 = v_fconvert64to32x2((uint128_t)a3->f0x60_64);
            local_98 = v_fconvert64to32x2(v5);
            v7 = v_fconvert64to32x2((uint128_t)a3->f0x68_64);
            local_9c = as_u32(as_f32((uint32_t)v6) * 20.0f);
            v8 = v_fconvert64to32x2((uint128_t)a3->f0x58_64);
            local_8c = as_u32(as_f32((uint32_t)v7) * 20.0f);
            local_94 = v8;
            VCALL(v1, 3)(v1, &local_a8) /* likely */;
            v9 = (struct s_1415ced10_32 *)a1->f0x40_64;
            local_68 = 0x3f800000;
            local_70 = 0;
            local_38 = 0;
            local_48 = u128(0x4059000000000000, 0x0);
            local_58 = 0x3f80000000000000;
            *(uint64_u *)local_88 = 0;
            *(uint64_u *)local_80 = 0x4059000000000000;
            *(uint64_u *)&local_80[8] = 0x4059000000000000;
            sub_1413cb9f0(v9, local_88);
            v10 = local_a8;
            v11 = local_98;
            *(uint32_u *)local_88 = f32_to_i32_trunc(as_f32(local_9c));
            *(uint32_u *)&local_88[4] = f32_to_i32_trunc(as_f32(local_8c));
            v12 = atan2(v_fconvert32to64x2((uint64_t)v11), v_fconvert32to64x2((uint64_t)v10)) /* likely */;
            v13 = v_fconvert32to64x2((uint64_t)local_98);
            v14 = as_f64((uint64_t)v13) * as_f64((uint64_t)v13);
            local_70 = as_u64(as_f64((uint64_t)v12) * 180.0 / 3.141592653589793);
            v15 = v_fconvert32to64x2((uint64_t)local_a8);
            v16 = sqrt(insert128(v15, as_u64(as_f64((uint64_t)v15) * as_f64((uint64_t)v15) + v14), 0, 64), insert128(v13, as_u64(v14), 0, 64)) /* likely */;
            v17 = v_fconvert32to64x2((uint64_t)local_94);
            *(double_u *)local_80 = as_f64((uint64_t)v16) * 100.0;
            v18 = v_fconvert32to64x2((uint64_t)local_a4);
            v19 = as_f64((uint64_t)v17) * as_f64((uint64_t)v17);
            v20 = sqrt(insert128(v18, as_u64(as_f64((uint64_t)v18) * as_f64((uint64_t)v18) + v19), 0, 64), insert128(v17, as_u64(v19), 0, 64)) /* likely */;
            v21 = (struct s_1415ced10_32 *)a1->f0x40_64;
            *(double_u *)&local_80[8] = as_f64((uint64_t)v20) * 100.0;
            sub_1413cdf70(v21, local_88);
        }
        v22 = (struct s_1415ced10_32 *)a1->f0x40_64;
        v2 = VCALL(v22, 53)(v22, 0) /* likely */;
    }
    return v2;
}
