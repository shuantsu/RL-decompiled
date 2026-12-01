/* sub_141748a40 @ 0x141748a40
 * 551 bytes, 14 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141748abf sub_141768eb0
 *   0x141748bbb sub_1406f8ec0
 *   0x141748bcb sub_1406f90e0
 *   0x141748be1 _fpclass (import)
 *   0x141748c51 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141748a40(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071118; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_64, f0x138_32, f0x13c_32, f0x140_32, f0x144_32, f0x148_32, f0x14c_32, f0x150_32, f0x154_32, f0x158_32, f0x15c_32, f0x160_32, f0x164_32, … (17 in all) */

// 0x141748a40 sub_141748a40 (551 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141748a40(struct class_142071118 *a1)
{
    uint64_t v1, v3, v5, v7;
    uint128_t v2, v4, v6, v8, v11;
    uint32_t v9;
    double v10;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    if (!(0.0f > a1->f0x138_f32)) {
        return (void *)a1 + 312;
    }
    local_f8 = a1->f0x8_32;
    local_f4 = a1->f0xc_32;
    local_e8 = a1->f0x10_64;
    local_e0 = a1->f0x18_64;
    local_d8 = 0;
    local_f0 = 12;
    local_ec = 12;
    if ((uint8_t)sub_141768eb0(&local_f8, 1.0f, &local_c8) == 0) {
        return NULL;
    }
    v1 = v_fconvert64to32x2((uint128_t)local_98);
    a1->f0x13c_32 = v_fconvert64to32x2((uint128_t)local_b0);
    v2 = local_80;
    a1->f0x148_32 = v1;
    v3 = v_fconvert64to32x2((uint128_t)local_a8);
    a1->f0x154_32 = v_fconvert64to32x2(v2);
    v4 = local_90;
    a1->f0x140_32 = v3;
    v5 = v_fconvert64to32x2((uint128_t)local_78);
    a1->f0x14c_32 = v_fconvert64to32x2(v4);
    v6 = local_a0;
    a1->f0x158_32 = v5;
    v7 = v_fconvert64to32x2((uint128_t)local_88);
    a1->f0x144_32 = v_fconvert64to32x2(v6);
    v8 = local_70;
    a1->f0x150_32 = v7;
    v9 = local_c4;
    a1->f0x15c_32 = v_fconvert64to32x2(v8);
    a1->f0x160_32 = local_c8;
    a1->f0x168_32 = local_c0;
    a1->f0x164_32 = v9;
    if ((uint8_t)sub_1406f8ec0((void *)a1 + 316) == 0) {
        return NULL;
    }
    if ((uint8_t)sub_1406f90e0((void *)a1 + 352) == 0) {
        return NULL;
    }
    if (((uint32_t)_fpclass(v_fconvert32to64x2(v_fconvert64to32x2((uint128_t)local_b8))) /* likely */ & 0x207) == 0) {
        v10 = as_f64(local_b8);
        if (!(v10 >= 0.0)) {
            v11 = *(uint128_u *)&a1->f0x13c_32;
            *(uint128_u *)&a1->f0x14c_32 = *(uint128_u *)&a1->f0x14c_32 ^ u128(0x8000000080000000, 0x8000000080000000);
            a1->f0x15c_32 = a1->f0x15c_32 ^ 0x80000000;
            *(uint128_u *)&a1->f0x13c_32 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
            v10 = as_f64(as_u64(v10) ^ 0x8000000000000000);
        }
        a1->f0x138_f32 = (float)v10;
        return (void *)a1 + 312;
    }
    return NULL;
}
