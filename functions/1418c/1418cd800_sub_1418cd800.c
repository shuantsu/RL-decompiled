/* sub_1418cd800 @ 0x1418cd800
 * 803 bytes, 30 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a0051e
 * calls:
 *   0x1418cd83a (indirect)
 *   0x1418cd8de (indirect)
 *   0x1418cd8fc (indirect)
 *   0x1418cd926 (indirect)
 *   0x1418cd96b (indirect)
 *   0x1418cd99c (indirect)
 *   0x1418cd9ad (indirect)
 *   0x1418cd9c0 (indirect)
 *   0x1418cd9d6 (indirect)
 *   0x1418cda06 sub_1418d1cb0
 *   0x1418cda5e (indirect)
 *   0x1418cda7b (indirect)
 *   0x1418cdad1 sub_141753c30
 *   0x1418cdaf6 (indirect)
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1418cd800(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cd800_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cd800_2) == 40, "");

struct s_1418cd800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cd800_0) == 112, "");

struct s_1418cd800_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cd800_32) == 32, "");

struct s_1418cd800_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cd800_33) == 12, "");

struct s_1418cd800_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cd800_34) == 32, "");

// 0x1418cd800 sub_1418cd800 (803 bytes)
// likely: the result (heuristic)
uint64_t sub_1418cd800(struct s_1418cd800_0 *a1, void *a2, struct s_1418cd800_2 *a3)
{
    void *v1, *v16, *v17, *v27, *v29, *v32;
    float v2, v3;
    uint64_t v4, v5, v11, v15, v20, v23, v24, v25, v28, v30, v31;
    uint32_t v6, v8, v9, v12, v13, v14, v18, v19, v21, v26;
    struct s_1418cd800_32 *v7;
    bool v10;
    struct s_1418cd800_33 *v22;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_90[8];
    uint64_t local_88;
    uint128_t local_80;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    local_a8 = 0xfffffffffffffffe;
    v1 = (void *)VCALL(a2, 81)(a2) /* likely */;
    *(ptr_u *)local_a0 = v1;
    v2 = *(float_u *)&local_a0[4];
    v3 = *(float_u *)local_a0;
    if ((uint32_t)((a1->f0x60_64 - a1->f0x58_64) >> 3) == 0) {
        v4 = 0;
    } else {
        v5 = a1->f0x58_64;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + ((uint64_t)v6 << 3));
            if (v7->f0x0_64 != 0 && v7->f0x1c_32 == 5 && !f32_lessgreater(v3, v7->f0x10_f32) && !f32_lessgreater(v2, v7->f0x14_f32) && !f32_lessgreater(0.0f, v7->f0x18_f32)) {
                return (uint64_t)v7;
            }
            v8 = v6 + 1;
            v6 = v8;
        } while (v6 < (uint32_t)((a1->f0x60_64 - v5) >> 3));
        v4 = v8;
    }
    *(uint64_u *)local_90 = 0;
    local_88 = 0;
    local_80 = u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_70 = 0xff7fffff;
    local_6c = 0xff7fffff;
    local_68 = 0;
    v9 = (uint32_t)VCALL(v1, 2)(v1, v4) /* likely */;
    v10 = v9 == 0;
    if (v10) {
        v11 = 0;
    } else {
        v12 = 0;
        v11 = 0;
        do {
            v11 = (uint32_t)v11 + (uint32_t)VCALL(v1, 3)(v1, v12, 0) /* likely */;
            v13 = v12 + 1;
            v12 = v13;
        } while (v12 < v9);
    }
    v14 = v11 * 3;
    if (v14 != *(uint32_u *)&local_90[4]) {
        v15 = local_88;
        if (v15 != 0) {
            v16 = *(ptr_u *)&g_1425578d0;
            VCALL(v16, 5)(v16, v15) /* likely */;
        }
        local_88 = 0;
        *(uint32_u *)local_90 = 0;
        local_80 = u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff);
        local_70 = 0xff7fffff;
        local_6c = 0xff7fffff;
        *(uint32_u *)&local_90[4] = v14;
        v17 = *(ptr_u *)&g_1425578d0;
        local_88 = VCALL(v17, 2)(v17, (uint64_t)v14 * 12, 1) /* likely */;
    }
    *(uint32_u *)local_90 = 0;
    local_68 = 0;
    if (v10) {
        v18 = 0;
    } else {
        v19 = 0;
        do {
            v20 = v19;
            v21 = (uint32_t)VCALL(v1, 3)(v1, v20, 0) /* likely */;
            v22 = (struct s_1418cd800_33 *)VCALL(v1, 5)(v1, v20, 0) /* likely */;
            v23 = (uint32_t)VCALL(v1, 6)(v1, v20, 0) /* likely */;
            v24 = VCALL(v1, 5)(v1, v20, 1) /* likely */;
            if (v21 != 0) {
                v25 = v21;
                do {
                    sub_1418d1cb0(local_90, v24 + (uint64_t)v22->f0x0_32 * 12, v24 + (uint64_t)v22->f0x4_32 * 12, v24 + (uint64_t)v22->f0x8_32 * 12);
                    v22 = (void *)v22 + v23;
                    v25 = v25 - 1;
                } while (v25 != 0);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while (v19 < v9);
        a3 = (struct s_1418cd800_2 *)shadow_2;
        v18 = *(uint32_u *)local_90;
    }
    v27 = (void *)a3->f0x18_64;
    v28 = VCALL(v27, 136)(v27, local_88, v18 / 3, &local_80, a3, a3->f0x20_64, 0) /* likely */;
    v29 = *(ptr_u *)&g_1425578d0;
    v7 = (struct s_1418cd800_32 *)VCALL(v29, 2)(v29, 32, 107) /* likely */;
    shadow_0 = (uint64_t)v7;
    if (v7 != NULL) {
        v7->f0x0_64 = v28;
        *(uint64_u *)((void *)v7 + 8) = 0;
        v7->f0x10_f32 = v3;
        v7->f0x14_f32 = v2;
        v7->f0x18_32 = 0;
        v7->f0x1c_32 = 5;
    }
    v30 = a1->f0x60_64;
    if (a1->f0x68_64 <= v30) {
        sub_141753c30((void *)a1 + 88, (uint32_t)(((int64_t)(v30 - a1->f0x58_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)a1->f0x60_64 = v7;
    a1->f0x60_64 = a1->f0x60_64 + 8;
    v31 = local_88;
    if (v31 != 0) {
        v32 = *(ptr_u *)&g_1425578d0;
        VCALL(v32, 5)(v32, v31) /* likely */;
    }
    return (uint64_t)v7;
}
