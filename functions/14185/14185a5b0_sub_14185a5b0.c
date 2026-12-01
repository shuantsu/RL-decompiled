/* sub_14185a5b0 @ 0x14185a5b0
 * 461 bytes, 18 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185a5d2 (indirect)
 *   0x14185a5ff sub_14181c300
 *   0x14185a643 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14185a5b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185a5b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14185a5b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a5b0_0) == 16, "");

struct s_14185a5b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_14185a5b0_33 * */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_14181c300_0 * */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a5b0_2) == 72, "");

struct s_14185a5b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[216];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[192];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185a5b0_32) == 425, "");

struct s_14181c300_0; /* likely: accessed elsewhere (types.h) */

struct s_14185a5b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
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
_Static_assert(sizeof(struct s_14185a5b0_33) == 60, "");

// 0x14185a5b0 sub_14185a5b0 (461 bytes)
// likely: the result (heuristic)
int32_t sub_14185a5b0(struct s_14185a5b0_0 *a1, void *a2, struct s_14185a5b0_2 *a3)
{
    struct s_14185a5b0_32 *v1;
    uint64_t v2, v3, v12;
    float v4, v7, v8, v9, v10;
    uint128_t v5;
    uint8_t v6;
    struct s_14185a5b0_33 *v11;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint16_t local_24;
    uint32_t local_20;

    v1 = (struct s_14185a5b0_32 *)a1->f0x8_64;
    v2 = VCALL(v1, 8)(v1) /* likely */;
    if (v2 == a3->f0x40_64) {
        return 0;
    }
    if ((v1->f0x1a8_8 & 0x40) != 0) {
        return 0;
    }
    v3 = a3->f0x30_64;
    if (v3 != 0) {
        if ((uint32_t)sub_14181c300(a3->f0x38_64, v3, (void *)v1 + 392) /* likely */ == 0) {
            return 0;
        }
    }
    v4 = *(float_u *)(a3->f0x20_64 + 40);
    if (!f32_lessgreater(v4, 3.4028235e38f)) {
        v5 = (uint128_t)as_u32(v4);
    } else {
        v5 = (uint128_t)as_u32(f32_sqrt(v4));
    }
    if ((uint8_t)VCALL(v1, 37)(v1, a3, v5, a3->f0x28_32, &local_58, 0) /* likely */ == 0) {
        return 0;
    }
    v6 = local_20;
    if ((v6 & 2) == 0) {
        if ((v6 & 0x10) == 0) {
            v7 = 3.4028235e38f;
        } else {
            v7 = as_f32(local_30);
        }
    } else {
        v8 = as_f32(local_4c) - a3->f0x4_f32;
        v9 = as_f32(local_50) - a3->f0x0_f32;
        v10 = as_f32(local_48) - a3->f0x8_f32;
        v7 = v8 * v8 + v9 * v9 + v10 * v10;
    }
    v11 = (struct s_14185a5b0_33 *)a3->f0x20_64;
    if (!(v7 >= v11->f0x28_f32)) {
        v11->f0x0_64 = local_58;
        v11->f0x8_32 = local_50;
        v11->f0xc_32 = local_4c;
        v11->f0x10_32 = local_48;
        v11->f0x14_32 = local_44;
        v11->f0x18_32 = local_40;
        v11->f0x1c_32 = local_3c;
        v11->f0x20_32 = local_38;
        v11->f0x24_32 = local_34;
        v11->f0x28_32 = local_30;
        v11->f0x2c_32 = local_2c;
        v11->f0x30_32 = local_28;
        v11->f0x34_16 = local_24;
        v11->f0x38_32 = local_20;
        *(float_u *)(a3->f0x20_64 + 40) = v7;
        *(uint64_u *)a3->f0x20_64 = v1->f0xe0_64;
        v12 = a3->f0x20_64 + 56;
        *(uint32_u *)v12 = *(uint32_u *)v12 | 0x11;
        *(float_u *)a2 = f32_sqrt(v7);
        return 2;
    }
    return 0;
}
