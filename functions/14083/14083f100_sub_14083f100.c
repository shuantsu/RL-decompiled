/* sub_14083f100 @ 0x14083f100
 * 504 bytes, 5 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083f1d3 cosf (import)
 *   0x14083f1de sinf (import)
 *   0x14083f25e sub_1402d2e70
 *   0x14083f281 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14083f100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30, i32 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083f100_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083f100_3) == 12, "");

struct s_14083f100_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083f100_2) == 12, "");

struct s_14083f100_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083f100_1) == 12, "");

// 0x14083f100 sub_14083f100 (504 bytes)
// likely: the result (heuristic)
float sub_14083f100(void *a1, struct s_14083f100_1 *a2, struct s_14083f100_2 *a3, struct s_14083f100_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    int32_t v1, v6, v7;
    float v2, v3, v11, v13, v14, v15;
    uint32_t v4, v16, v17;
    uint8_t v5;
    uint128_t v8, v9, v10;
    uint64_t v12;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_88[16];

    v1 = a7;
    v2 = as_f32(a6);
    local_98 = as_u32(v2 * a3->f0x0_f32 + a2->f0x0_f32);
    local_94 = as_u32(v2 * a3->f0x4_f32 + a2->f0x4_f32);
    v3 = v2 * a3->f0x8_f32 + a2->f0x8_f32;
    local_90 = as_u32(v3);
    if (v1 < 1) {
        v4 = as_u32(v3);
    } else {
        v5 = a8;
        v6 = 0;
        do {
            v7 = v6 + 1;
            v8 = v_sitof32x4((uint128_t)(uint32_t)v7);
            v9 = insert128(v8, as_u32(as_f32((uint32_t)v8) * (6.2831855f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v1)))), 0, 32);
            v10 = cosf(v9) /* likely */;
            v11 = as_f32((uint32_t)sinf(v9) /* likely */);
            v12 = *(uint64_u *)(*(uint64_u *)a1 + 48);
            v13 = (as_f32((uint32_t)v10) * a3->f0x4_f32 + v11 * a4->f0x4_f32) * v2;
            v14 = (v11 * a4->f0x8_f32 + as_f32((uint32_t)v10) * a3->f0x8_f32) * v2 + a2->f0x8_f32;
            local_a8 = as_u32((as_f32((uint32_t)v10) * a3->f0x0_f32 + v11 * a4->f0x0_f32) * v2 + a2->f0x0_f32);
            v15 = v13 + a2->f0x4_f32;
            local_a0 = as_u32(v14);
            local_a4 = as_u32(v15);
            sub_1402d2e70(local_88, &a5);
            ((fn_t)v12)(a1, &local_98, &local_a8, local_88, v5, 0) /* likely */;
            v16 = local_a4;
            local_98 = local_a8;
            v17 = local_a0;
            local_90 = v17;
            local_94 = v16;
            v6 = v7;
        } while (v6 < v1);
        v4 = v17;
    }
    return as_f32(v4);
}
