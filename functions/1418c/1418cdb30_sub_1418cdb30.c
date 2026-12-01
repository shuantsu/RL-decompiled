/* sub_1418cdb30 @ 0x1418cdb30
 * 739 bytes, 23 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a0052a
 * calls:
 *   0x1418cdb73 (indirect)
 *   0x1418cdc40 (indirect)
 *   0x1418cdc78 (indirect)
 *   0x1418cdccd (indirect)
 *   0x1418cdcf4 sub_1417c2b50
 *   0x1418cdd2a (indirect)
 *   0x1418cdd4d (indirect)
 *   0x1418cdd6b (indirect)
 *   0x1418cddba sub_141753c30
 *   0x1418cdddf (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14209ae78 g_14209ae78 stored
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1418cdb30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cdb30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cdb30_2) == 40, "");

struct s_1418cdb30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cdb30_0) == 112, "");

struct s_1418cdb30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cdb30_32) == 32, "");

struct s_1418cdb30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cdb30_33) == 32, "");

// 0x1418cdb30 sub_1418cdb30 (739 bytes)
// likely: the result (heuristic)
void *sub_1418cdb30(struct s_1418cdb30_0 *a1, void *a2, struct s_1418cdb30_2 *a3)
{
    uint64_t v1, v5, v6, v13, v14, v17, v18;
    float v2, v3, v4;
    uint32_t v7, v9, v11;
    struct s_1418cdb30_32 *v8;
    void *v10, *v12, *v15, *v16, *v19;
    uint8_t local_f8[12];
    uint128_t local_e8;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint128_t local_b8;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0;
    uint128_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_58 = 0xfffffffffffffffe;
    v1 = VCALL(a2, 100)(a2) /* likely */;
    *(uint32_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[4] = v1;
    *(ptr_u *)local_f8 = (void *)a3 + *(uint64_u *)local_f8;
    v2 = *(float_u *)&local_f8[8];
    v3 = *(float_u *)&local_f8[4];
    v4 = *(float_u *)local_f8;
    if ((uint32_t)((a1->f0x60_64 - a1->f0x58_64) >> 3) == 0) {
        v5 = 0;
    } else {
        v6 = a1->f0x58_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + ((uint64_t)v7 << 3));
            if (v8->f0x0_64 != 0 && v8->f0x1c_32 == 7 && !f32_lessgreater(v4, v8->f0x10_f32) && !f32_lessgreater(v3, v8->f0x14_f32) && !f32_lessgreater(v2, v8->f0x18_f32)) {
                return (void *)v8;
            }
            v9 = v7 + 1;
            v7 = v9;
        } while (v7 < (uint32_t)((a1->f0x60_64 - v6) >> 3));
        v5 = v9;
    }
    local_a0 = 0;
    local_c0 = 0;
    local_c8 = 0;
    local_b8 = u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_a8 = 0xff7fffff;
    local_a4 = 0xff7fffff;
    local_c4 = 8192;
    v10 = *(ptr_u *)&g_1425578d0;
    local_c0 = VCALL(v10, 2)(v10, 0x18000, 1, v5) /* likely */;
    local_c8 = 0;
    local_a0 = 0;
    local_e8 = u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_d8 = 0xff7fffff;
    local_d4 = 0xff7fffff;
    VCALL(a2, 36)(a2, &local_e8) /* likely */;
    local_78 = (uint64_t)&g_14209ae78;
    local_60 = 0;
    local_70 = (uint64_t)&local_c8;
    local_68 = (uint64_t)a2;
    local_98 = local_e8;
    local_88 = local_d8;
    local_84 = local_d4;
    VCALL(a2, 96)(a2, &local_98, 1, &local_78) /* likely */;
    v11 = local_60;
    if (v11 >= 8193) {
        sub_1417c2b50(a1->f0x28_64 + 112, 294, v11 - 8192);
    }
    v12 = (void *)a3->f0x18_64;
    v13 = VCALL(v12, 136)(v12, local_c0, local_c8 / 3, &local_b8, a3, a3->f0x20_64, 0) /* likely */;
    if (v13 == 0) {
        v14 = local_c0;
        if (v14 != 0) {
            v15 = *(ptr_u *)&g_1425578d0;
            VCALL(v15, 5)(v15, v14) /* likely */;
        }
        return NULL;
    }
    v16 = *(ptr_u *)&g_1425578d0;
    v8 = (struct s_1418cdb30_32 *)VCALL(v16, 2)(v16, 32, 107) /* likely */;
    shadow_0 = (uint64_t)v8;
    if (v8 != NULL) {
        v8->f0x0_64 = v13;
        *(uint64_u *)((void *)v8 + 8) = 0;
        v8->f0x10_f32 = v4;
        v8->f0x14_f32 = v3;
        v8->f0x18_f32 = v2;
        v8->f0x1c_32 = 7;
    }
    v17 = a1->f0x60_64;
    if (a1->f0x68_64 <= v17) {
        sub_141753c30((void *)a1 + 88, (uint32_t)(((int64_t)(v17 - a1->f0x58_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)a1->f0x60_64 = v8;
    a1->f0x60_64 = a1->f0x60_64 + 8;
    v18 = local_c0;
    if (v18 != 0) {
        v19 = *(ptr_u *)&g_1425578d0;
        VCALL(v19, 5)(v19, v18) /* likely */;
    }
    return (void *)v8;
}
