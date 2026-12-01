/* sub_1406f2af0 @ 0x1406f2af0
 * 536 bytes, 10 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cc660, unwind sub_1419cc670
 * calls:
 *   0x1406f2c83 sub_1406f35c0
 *   0x1406f2ca4 sub_1404124f0
 *   0x1406f2cc0 sub_140324820
 *   0x1406f2cdc sub_140324820
 *   0x1406f2cee __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1406f2af0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404124f0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1406f2af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f2af0_0) == 252, "");

struct s_1406f2af0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f2af0_2) == 12, "");

struct s_1406f2af0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1406f2af0_1) == 12, "");

// 0x1406f2af0 sub_1406f2af0 (536 bytes)
// likely: the result (heuristic)
int32_t sub_1406f2af0(struct s_1406f2af0_0 *a1, struct s_1406f2af0_1 *a2, struct s_1406f2af0_2 *a3)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v3;
    uint32_t local_308;
    uint64_t local_2f8;
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint32_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint128_t local_198;
    uint32_t local_188;
    uint32_t local_184;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;
    uint32_t local_28;
    uint32_t local_24;

    local_88 = 0;
    local_80 = 0;
    local_1e8 = 0;
    local_1e0 = 0;
    local_178 = 0;
    local_168 = 0;
    local_158 = 0;
    local_78 = 3584;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = u128(0xffffffffffffffff, 0x0);
    local_48 = 0;
    local_44 = 0x42000000;
    local_40 = 3;
    local_3c = local_308 & 0xfffffff8;
    local_38 = u128(0x3f8000003f800000, 0x40000000);
    local_28 = 0x3f800000;
    local_24 = 0x3f800000;
    local_2d8 = 0;
    local_2c8 = 0;
    local_2b8 = 0;
    local_1d8 = 3584;
    local_1d0 = 0;
    local_1c8 = 0;
    local_1c0 = 0;
    local_1b8 = u128(0xffffffffffffffff, 0x0);
    local_1a8 = 0;
    local_1a4 = 0x42000000;
    local_1a0 = 3;
    local_19c = local_308 & 0xfffffff8;
    local_198 = u128(0x3f8000003f800000, 0x40000000);
    local_188 = 0x3f800000;
    local_184 = 0x3f800000;
    v1 = a3->f0x0_64;
    local_2f8 = a2->f0x0_64;
    local_2f0 = a2->f0x8_32;
    local_2ec = as_u32(as_f32((uint32_t)(v1 >> 32)) * a2->f0x4_f32 + as_f32((uint32_t)v1) * a2->f0x0_f32 + a3->f0x8_f32 * a2->f0x8_f32);
    v2 = (uint32_t)sub_1406f35c0(a1, &local_2f8, &local_178, &local_2d8);
    if (v2 == 2) {
        v3 = 0;
    } else if (v2 == 3) {
        sub_1404124f0(a1, &local_178);
        v3 = a1->f0xf8_32;
    } else {
        v3 = a1->f0xf8_32;
    }
    local_1e0 = 0;
    v4 = local_1e8;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        local_1e8 = 0;
    }
    local_80 = 0;
    v5 = local_88;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return v3;
}
