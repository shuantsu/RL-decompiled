/* sub_14180f8b0 @ 0x14180f8b0
 * 429 bytes, 11 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180f967 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14180f8b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180f8b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f8b0_0) == 16, "");

struct s_14180f8b0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint16_t f0x34_16;
    uint8_t _pad_0x36[2];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f8b0_3) == 60, "");

struct s_14180f8b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* struct s_14180f8b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f8b0_32) == 64, "");

struct s_14180f8b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180f8b0_33) == 56, "");

// 0x14180f8b0 sub_14180f8b0 (429 bytes)
// likely: the result (heuristic)
uint64_t sub_14180f8b0(struct s_14180f8b0_0 *a1, uint64_t a2, uint32_t a3, struct s_14180f8b0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v3, v4, v12, v13, v14, v15, v16;
    uint64_t v2, v5, v6, v9;
    struct s_14180f8b0_32 *v7;
    void *v8;
    float v10;
    uint128_t v11;
    uint64_t local_78;
    uint128_t local_70;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint16_t local_44;
    uint32_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if ((uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3) == 0) {
        return a9;
    }
    v1 = a5;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = 0;
    v6 = a9;
    do {
        v7 = *(ptr_u *)(a1->f0x0_64 + (v5 << 3));
        if (v7->f0x20_32 != 0) goto continue_b8;
        v8 = *(ptr_u *)(v7->f0x38_64 + 48);
        v9 = VCALL(v8, 70)(v8, a2, a3, &local_78, v1, v4, v3 | 0x10, v2, 0) /* likely */;
        v10 = as_f32(local_50);
        if (v6 == 0 || (v9 != 0 && !(v10 >= a4->f0x28_f32))) {
            v11 = local_70;
            v12 = local_5c;
            a4->f0x0_64 = local_78;
            v13 = local_58;
            *(uint128_u *)((void *)a4 + 8) = v11;
            a4->f0x18_32 = local_60;
            v14 = local_4c;
            a4->f0x1c_32 = v12;
            v15 = local_48;
            a4->f0x20_32 = v13;
            a4->f0x24_32 = local_54;
            a4->f0x34_16 = local_44;
            a4->f0x38_32 = local_40;
            a4->f0x28_f32 = v10;
            a4->f0x2c_32 = v14;
            a4->f0x30_32 = v15;
            v6 = v9;
        }
        a2 = shadow_1;
    continue_b8:
        v16 = (uint32_t)v5 + 1;
        v5 = v16;
    } while (v16 < (uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3));
    return v6;
}
