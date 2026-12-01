/* sub_1418c4110 @ 0x1418c4110
 * 454 bytes, 11 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c4138 (indirect)
 *   0x1418c4169 (indirect)
 *   0x1418c4223 (indirect)
 *   0x1418c4256 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1418c4110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c4110_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c4110_2) == 44, "");

struct s_1418c4110_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c4110_32) == 12, "");

struct s_1418c4110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c4110_33) == 32, "");

// 0x1418c4110 sub_1418c4110 (454 bytes)
// likely: the result (heuristic)
int8_t sub_1418c4110(uint64_t a1, void *a2, struct s_1418c4110_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v7, v12;
    void *v2, *v4, *v11;
    struct s_1418c4110_32 *v3;
    uint32_t v5, v18, v19;
    struct s_1418c4110_33 *v6;
    float v8, v9, v10, v13, v14, v15, v16, v17;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_48[8];
    uint32_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = a1;
    v1 = VCALL(a2, 3)(a2) /* likely */;
    if ((uint32_t)v1 == 0) {
        return 1;
    }
    v2 = (void *)a8;
    v3 = (struct s_1418c4110_32 *)a7;
    v4 = (void *)a6;
    v5 = 0;
    for (;;) {
        v6 = (struct s_1418c4110_33 *)VCALL(a2, 4)(a2, v5) /* likely */;
        v7 = shadow_0;
        v8 = a3->f0x14_f32;
        v9 = a3->f0x24_f32;
        *(float_u *)local_48 = v6->f0x14_f32 * a3->f0x0_f32 + a3->f0x10_f32 * v6->f0x18_f32 + a3->f0x20_f32 * v6->f0x1c_f32;
        v10 = a3->f0x18_f32;
        *(float_u *)&local_48[4] = v6->f0x14_f32 * a3->f0x4_f32 + v8 * v6->f0x18_f32 + v9 * v6->f0x1c_f32;
        v11 = *(ptr_u *)a2;
        local_40 = as_u32(v10 * v6->f0x18_f32 + v6->f0x14_f32 * a3->f0x8_f32 + v6->f0x1c_f32 * a3->f0x28_f32);
        VTCALL(v11, 9)(a2, v7, &local_50, &shadow_1, local_48, a3) /* likely */;
        VCALL(a4, 9)(a4, shadow_0, &local_58, &local_54, local_48, a5, /*out rax*/ &v12) /* likely */;
        v13 = as_f32(shadow_1);
        v14 = as_f32(local_58);
        if (!(v13 >= v14)) break;
        v15 = as_f32(local_54);
        v16 = as_f32(local_50);
        if (!(v15 >= v16)) break;
        v17 = f32_min_x86(v13 - v14, v15 - v16);
        if (v17 >= *(float_u *)v4) goto continue_b7;
        v18 = local_40;
        *(float_u *)v4 = v17;
        v3->f0x0_64 = *(uint64_u *)local_48;
        v3->f0x8_32 = v18;
        if (v2 == NULL) {
            v12 = v18;
        } else {
            *(uint32_u *)v2 = v5;
            v12 = v18;
        }
    continue_b7:
        v19 = v5 + 1;
        if (v19 >= (uint32_t)v1) {
            v1 = v12;
            return 1;
        }
        v5 = v19;
    }
    return 0;
}
