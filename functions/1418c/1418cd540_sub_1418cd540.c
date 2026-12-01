/* sub_1418cd540 @ 0x1418cd540
 * 688 bytes, 23 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00512
 * calls:
 *   0x1418cd57a (indirect)
 *   0x1418cd632 (indirect)
 *   0x1418cd64d (indirect)
 *   0x1418cd66c (indirect)
 *   0x1418cd67e (indirect)
 *   0x1418cd691 (indirect)
 *   0x1418cd6a7 (indirect)
 *   0x1418cd6d7 sub_1418d1cb0
 *   0x1418cd72c (indirect)
 *   0x1418cd749 (indirect)
 *   0x1418cd79e sub_141753c30
 *   0x1418cd7c3 (indirect)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1418cd540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cd540_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cd540_2) == 40, "");

struct s_1418cd540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cd540_0) == 112, "");

struct s_1418cd540_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cd540_32) == 32, "");

struct s_1418cd540_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cd540_33) == 12, "");

struct s_1418cd540_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cd540_34) == 32, "");

// 0x1418cd540 sub_1418cd540 (688 bytes)
// likely: the result (heuristic)
void *sub_1418cd540(struct s_1418cd540_0 *a1, void *a2, struct s_1418cd540_2 *a3)
{
    void *v1, *v8, *v18, *v20, *v23;
    float v2, v3;
    uint64_t v4, v11, v14, v15, v16, v19, v21, v22;
    uint32_t v5, v7, v9, v10, v12, v17;
    struct s_1418cd540_32 *v6;
    struct s_1418cd540_33 *v13;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint128_t local_80;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    local_a8 = 0xfffffffffffffffe;
    v1 = (void *)VCALL(a2, 85)(a2) /* likely */;
    *(ptr_u *)local_a0 = v1;
    v2 = *(float_u *)&local_a0[4];
    v3 = *(float_u *)local_a0;
    if ((uint32_t)((a1->f0x60_64 - a1->f0x58_64) >> 3) != 0) {
        v4 = a1->f0x58_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + ((uint64_t)v5 << 3));
            if (v6->f0x0_64 != 0 && v6->f0x1c_32 == 6 && !f32_lessgreater(v3, v6->f0x10_f32) && !f32_lessgreater(v2, v6->f0x14_f32) && !f32_lessgreater(0.0f, v6->f0x18_f32)) {
                return (void *)v6;
            }
            v7 = v5 + 1;
            v5 = v7;
        } while (v5 < (uint32_t)((a1->f0x60_64 - v4) >> 3));
    }
    local_68 = 0;
    local_88 = 0;
    local_90 = 0;
    local_80 = u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_70 = 0xff7fffff;
    local_6c = 0xff7fffff;
    local_8c = 8192;
    v8 = *(ptr_u *)&g_1425578d0;
    local_88 = VCALL(v8, 2)(v8, 0x18000, 1) /* likely */;
    local_90 = 0;
    local_68 = 0;
    v9 = (uint32_t)VCALL(v1, 11)(v1) /* likely */;
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = v10;
            v12 = (uint32_t)VCALL(v1, 12)(v1, v11, 0) /* likely */;
            v13 = (struct s_1418cd540_33 *)VCALL(v1, 14)(v1, v11, 0) /* likely */;
            v14 = (uint32_t)VCALL(v1, 15)(v1, v11, 0) /* likely */;
            v15 = VCALL(v1, 14)(v1, v11, 1) /* likely */;
            if (v12 != 0) {
                v16 = v12;
                do {
                    sub_1418d1cb0(&local_90, v15 + (uint64_t)v13->f0x0_32 * 12, v15 + (uint64_t)v13->f0x4_32 * 12, v15 + (uint64_t)v13->f0x8_32 * 12);
                    v13 = (void *)v13 + v14;
                    v16 = v16 - 1;
                } while (v16 != 0);
            }
            v17 = v10 + 1;
            v10 = v17;
        } while (v10 < v9);
        a3 = (struct s_1418cd540_2 *)shadow_2;
    }
    v18 = (void *)a3->f0x18_64;
    v19 = VCALL(v18, 136)(v18, local_88, local_90 / 3, &local_80, a3, a3->f0x20_64, 0) /* likely */;
    v20 = *(ptr_u *)&g_1425578d0;
    v6 = (struct s_1418cd540_32 *)VCALL(v20, 2)(v20, 32, 107) /* likely */;
    shadow_0 = (uint64_t)v6;
    if (v6 != NULL) {
        v6->f0x0_64 = v19;
        *(uint64_u *)((void *)v6 + 8) = 0;
        v6->f0x10_f32 = v3;
        v6->f0x14_f32 = v2;
        v6->f0x18_32 = 0;
        v6->f0x1c_32 = 6;
    }
    v21 = a1->f0x60_64;
    if (a1->f0x68_64 <= v21) {
        sub_141753c30((void *)a1 + 88, (uint32_t)(((int64_t)(v21 - a1->f0x58_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)a1->f0x60_64 = v6;
    a1->f0x60_64 = a1->f0x60_64 + 8;
    v22 = local_88;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_1425578d0;
        VCALL(v23, 5)(v23, v22) /* likely */;
    }
    return (void *)v6;
}
