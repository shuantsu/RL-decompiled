/* sub_140b2ea20 @ 0x140b2ea20
 * 971 bytes, 25 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2ecb5 class_141b5d378::class_141b5d378 (2)
 *   0x140b2ecc8 sub_140324820
 *   0x140b2ecf5 sub_140b2ea20
 *   0x140b2ed0d sub_140a4e130
 *   0x140b2ed1a sqrt (import)
 *   0x140b2edc5 __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422fc0a4 g_1422fc0a4 read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: void sub_140b2ea20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b2ea20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_140b2ea20_32 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[832];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
    uint8_t _pad_0x3cc[292];
    uint32_t f0x4f0_32;
    uint8_t _pad_0x4f4[76];
    union { uint32_t f0x540_32; float f0x540_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2ea20_1) == 1348, "");

struct s_140b2ea20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[164];
    uint64_t f0x100_64; /* struct s_140b2ea20_33 * */
    uint8_t _pad_0x108[528];
    uint32_t f0x318_32;
    union { uint32_t f0x31c_32; float f0x31c_f32; };
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint32_t f0x32c_32;
    uint8_t _pad_0x330[16];
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2ea20_0) == 836, "");

struct s_140b2ea20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2ea20_32) == 12, "");

struct s_140b2ea20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2ea20_33) == 28, "");

// 0x140b2ea20 sub_140b2ea20 (971 bytes)
// likely: that there is no result (heuristic)
void sub_140b2ea20(struct s_140b2ea20_0 *a1, struct s_140b2ea20_1 *a2, uint32_t a3)
{
    struct s_140b2ea20_32 *v1;
    int32_t v2, v4, v5;
    uint64_t v3;
    struct s_140b2ea20_33 *v6;
    float v7, v8, v9, v10, v11, v12, v13, v16;
    uint128_t v14, v17;
    double v15;
    uint64_t local_6f8;
    uint64_t local_6f0;
    uint64_t local_6e8;
    uint32_t local_6e0;
    uint32_t local_6d8;
    uint64_t local_6d0;
    uint64_t local_6c8;
    uint64_t local_6c0;
    uint32_t local_6b8;
    uint64_t local_6b0;
    uint64_t local_6a8;
    uint32_t local_698;
    uint64_t local_688;
    uint32_t local_680;
    uint128_t local_678;
    uint8_t local_668[16];
    uint64_t local_658;
    uint64_t local_650;
    uint8_t local_648[32];
    uint32_t local_628;

    v1 = (struct s_140b2ea20_32 *)a2->f0x28_64;
    if (v1 != NULL) {
        v2 = a2->f0x20_32;
        if (v2 != -1) {
            if (v2 <= (int32_t)v1->f0x8_32) {
                a2 = *(ptr_u *)(v1->f0x0_64 + ((int64_t)v2 << 3));
                goto L_b4;
            }
            if (v2 != -1) goto L_b4;
        }
        local_658 = 0;
        local_650 = 0;
        local_678 = 0;
        local_698 = local_698 | 0x1f;
        local_688 = 0;
        local_680 = 0;
        local_6a8 = 0;
        local_6b0 = (uint64_t)local_668;
        local_6b8 = 0;
        local_6c0 = (uint64_t)&local_678;
        local_6c8 = 1;
        local_6d0 = (uint64_t)&local_688;
        local_6d8 = 0;
        local_6e0 = a2->f0x540_32;
        local_6e8 = (uint64_t)&local_698;
        local_6f0 = (uint64_t)a2 + 368;
        local_6f8 = (uint64_t)a2 + 320;
        class_141b5d378__ctor_2((struct class_141b5d378 *)local_648, a2->f0x10_64, a2->f0x18_64, 0xffffffff, v1, a2->f0x30_64, a2->f0x38_64, a2->f0x40_64, a2->f0x48_64, a2->f0x60_64, a2->f0x68_32, a2->f0x6c_32, a2->f0x70_32, a2->f0x74_32, a2->f0x78_32, a2->f0x7c_32, (void *)a2 + 160, (void *)a2 + 224, (void *)a2 + 288, (void *)a2 + 304, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8));
        v3 = local_658;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
            local_658 = 0;
        }
        if (*(int32_u *)(a2->f0x28_64 + 8) >= 1) {
            v4 = 0;
            do {
                local_628 = v4;
                sub_140b2ea20(a1, local_648, a3) /* likely */;
                v5 = v4 + 1;
                v4 = v5;
            } while (v4 < *(int32_u *)(a2->f0x28_64 + 8));
        }
        sub_140a4e130(local_648);
        return;
    }
L_b4:
    if (*(uint32_u *)&g_1423b8e00 != 1 && *(uint32_u *)&g_1422fc0a4 != 0) {
        return;
    }
    v6 = (struct s_140b2ea20_33 *)a1->f0x100_64;
    if (v6 == NULL) {
        return;
    }
    if (v6->f0x18_32 == 0 || a1->f0x318_32 != 0) {
        return;
    }
    v7 = a2->f0x3c0_f32;
    v8 = a2->f0x3c4_f32;
    v9 = a2->f0x3c8_f32;
    v10 = a1->f0x50_f32 - v7;
    v11 = a1->f0x54_f32 - v8;
    v12 = a1->f0x58_f32 - v9;
    v13 = v11 * v11 + v10 * v10 + v12 * v12;
    v14 = v_fconvert32to64x2((uint64_t)as_u32(v13));
    if (0.0 > as_f64((uint64_t)v14)) {
        v15 = as_f64((uint64_t)sqrt(v14, v14, v13) /* likely */);
    } else {
        v15 = as_f64((uint64_t)v_fsqrt64x2(v14));
    }
    v16 = (float)v15 * a2->f0x540_f32;
    if (a3 == a1->f0x340_32) {
        if (!(a1->f0x31c_f32 > v16)) {
            return;
        }
        a1->f0x31c_f32 = v16;
        a1->f0x320_f32 = v7;
        a1->f0x324_f32 = v8;
        a1->f0x328_f32 = v9;
        a1->f0x32c_32 = a2->f0x4f0_32;
        v17 = *(uint128_u *)((void *)a2 + 1280);
    } else {
        a1->f0x31c_f32 = v16;
        a1->f0x320_f32 = v7;
        a1->f0x324_f32 = v8;
        a1->f0x328_f32 = v9;
        a1->f0x32c_32 = a2->f0x4f0_32;
        v17 = *(uint128_u *)((void *)a2 + 1280);
        a1->f0x340_32 = a3;
    }
    *(uint128_u *)((void *)a1 + 816) = v17;
    return;
}
