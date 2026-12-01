/* sub_141388820 @ 0x141388820
 * 739 bytes, 15 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141388925 (indirect)
 *   0x141388997 (indirect)
 *   0x141388a11 (indirect)
 *   0x141388a23 sub_1413903d0
 *   0x141388a50 (indirect)
 *   0x141388aac (indirect)
 *   0x141388ae3 __security_check_cookie
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141388820(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141388820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[124];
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
    uint8_t _pad_0x138[15240];
    uint64_t f0x3cc0_64; /* pointer */
    uint32_t f0x3cc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141388820_0) == 15564, "");

struct s_141388820_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141388820_1) == 8, "");

struct s_141388820_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141388820_32) == 64, "");

// 0x141388820 sub_141388820 (739 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141388820(struct s_141388820_0 *a1, struct s_141388820_1 *a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1, v22;
    float v2, v3, v4, v5, v6, v7, v9;
    uint128_t v8, v10, v11, v12, v14, v15;
    void *v13, *v17, *v20, *v24;
    int32_t v16, v21;
    int64_t v18, v23;
    struct s_141388820_32 *v19;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint8_t local_fc;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = a5;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32 - a1->f0xe4_f32 * 20.0f;
    v4 = a1->f0xfc_f32 - a1->f0xf4_f32;
    v5 = a1->f0xf8_f32 - a1->f0xf0_f32;
    *(uint64_u *)local_b8 = 0;
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_98[8] = 0;
    v6 = v3 / v4;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)local_b8 = 0x3f800000;
    *(uint32_u *)&local_a8[4] = 0x3f800000;
    *(uint32_u *)&local_98[8] = 0x3f800000;
    *(uint32_u *)&local_88[12] = 0x3f800000;
    v7 = (v2 - a1->f0xe0_f32 * 20.0f) / v5;
    v8 = (uint128_t)as_u32(v6 + v6 - 1.0f) ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0x134_32 = v8;
    v9 = v7 + v7 - 1.0f;
    a1->f0x130_f32 = v9;
    VCALL(a1, 63)(a1, local_b8, v9, v8) /* likely */;
    v10 = *(uint128_u *)local_a8;
    *(uint128_u *)((void *)a1 + 320) = *(uint128_u *)local_b8;
    *(uint64_u *)local_e8 = 0;
    v11 = *(uint128_u *)local_98;
    *(uint128_u *)((void *)a1 + 336) = v10;
    *(uint64_u *)local_d8 = 0;
    v12 = *(uint128_u *)local_88;
    *(uint128_u *)((void *)a1 + 352) = v11;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint128_u *)((void *)a1 + 368) = v12;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint64_u *)local_c8 = 0;
    v13 = (void *)a1->f0x0_64;
    *(uint32_u *)local_e8 = 0x3f800000;
    *(uint32_u *)&local_d8[4] = 0x3f800000;
    *(uint32_u *)&local_c8[8] = 0x3f800000;
    VTCALL(v13, 61)(a1, local_e8) /* likely */;
    v14 = *(uint128_u *)local_d8;
    *(uint128_u *)((void *)a1 + 384) = *(uint128_u *)local_e8;
    local_128 = 0;
    v15 = *(uint128_u *)local_c8;
    *(uint128_u *)((void *)a1 + 400) = v14;
    *(uint128_u *)((void *)a1 + 416) = v15;
    v16 = a1->f0x3cc8_32 - 1;
    if (v16 < 0) {
        v17 = NULL;
    } else {
        v18 = v16;
        do {
            v19 = *(ptr_u *)(a1->f0x3cc0_64 + (v18 << 3));
            v20 = (void *)v19->f0x38_64;
            if (v20 == NULL) goto continue_b4;
            local_78 = 0x3f800000;
            local_68 = 0x3f80000000000000;
            VCALL(v20, 61)(v20, &local_78) /* likely */;
            sub_1413903d0(&local_78, local_f8, a2);
            local_108 = 0;
            local_110 = v1;
            local_fc = a4;
            local_100 = a3;
            if ((uint32_t)VCALL(v19, 65)(v19, local_f8, &local_120) /* likely */ == 1) {
                v17 = (void *)local_120;
                local_128 = (uint64_t)v17;
                if (v17 == NULL) goto L_b6;
                return v17;
            }
        continue_b4:
            v18 = v18 - 1;
        } while (v18 > -1);
        v17 = (void *)local_128;
    }
L_b6:
    v21 = a1->f0x60_32;
    if (v21 < 1) {
        return v17;
    }
    v22 = ((int64_t)v21 << 4) - 16;
    v23 = v21;
    for (;;) {
        v24 = *(ptr_u *)(v22 + a1->f0x58_64 + 8);
        local_108 = 0;
        local_110 = v1;
        local_fc = a4;
        local_100 = a3;
        if ((uint32_t)VCALL(v24, 65)(v24, a2, &local_120) /* likely */ == 1) break;
        v23 = v23 - 1;
        if (v23 <= 0) {
            return (void *)local_128;
        }
        v22 = v22 - 16;
    }
    return (void *)local_120;
}
