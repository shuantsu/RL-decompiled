/* sub_140ee0260 @ 0x140ee0260
 * 1268 bytes, 38 blocks, 305 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee02cd sub_140f7ce70
 *   0x140ee02e7 sub_140f7dca0
 *   0x140ee0334 sub_140f7dca0
 *   0x140ee03dd sub_140f7ce70
 *   0x140ee0407 sub_140f7dca0
 *   0x140ee0474 sub_140f7dca0
 *   0x140ee0527 sub_140f7ce70
 *   0x140ee0554 sub_140f7dca0
 *   0x140ee05bd sub_140f7dca0
 *   0x140ee066d sub_140f7ce70
 *   0x140ee068f sub_140f7dca0
 *   0x140ee06f1 sub_140f7dca0
 *   0x140ee072e sub_140eec7f0
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ee0260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee0260_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* pointer */
            uint32_t f0x40_32;
            uint16_t f0x44_16;
            uint8_t f0x46_8;
            uint8_t _pad_0x47[1];
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64; /* struct s_140ee0260_33 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee0260_1) == 80, "");

struct s_140ee0260_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee0260_32) == 12, "");

struct s_140ee0260_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee0260_33) == 12, "");

struct s_140ee0260_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee0260_34) == 12, "");

// 0x140ee0260 sub_140ee0260 (1268 bytes)
// likely: the result (heuristic)
void *sub_140ee0260(void *a1, struct s_140ee0260_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140ee0260_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v8, *v10, *v12, *v17, *v19, *v22;
    struct s_140ee0260_33 *v5, *v14;
    uint64_t v6, v9, v11, v16, v18, v21, v23, v24;
    uint16_t v7, v15, v20, v25;
    struct s_140ee0260_34 *v13;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(uint64_u *)shadow_3 = a4;
    v1 = (struct s_140ee0260_32 *)a6;
    a2->f0x46_8 = 1;
    v2 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
    local_50 = v2;
    if (v1 == NULL) {
        v3 = (void *)a2 + 64;
        v4 = (void *)a2 + 68;
    } else {
        if (a2->f0x48_64 <= 3) {
            a2->f0x48_64 = 4;
        }
        sub_140f7ce70(a2, (uint32_t)-(uint64_t)v2 & 3);
        if (a2->f0x30_64 - a2->f0x38_64 <= 11) {
            sub_140f7dca0(a2, 12);
        }
        a2->f0x30_64 = a2->f0x30_64 - 12;
        v5 = (struct s_140ee0260_33 *)a2->f0x30_64;
        v5->f0x0_64 = v1->f0x0_64;
        v5->f0x8_32 = v1->f0x8_32;
        *(uint32_u *)&a6 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
        v6 = a2->f0x30_64 - a2->f0x38_64;
        *(uint16_u *)((uint8_t *)&a6 + 4) = 10;
        if (v6 <= 7) {
            sub_140f7dca0(a2, 8);
        }
        *(uint64_u *)a2->f0x38_64 = a6;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        a2->f0x40_32 = a2->f0x40_32 + 1;
        v7 = a2->f0x44_16;
        a2->f0x44_16 = v7 < 10 ? 10 : v7;
        v3 = (void *)a2 + 64;
        v4 = (void *)a2 + 68;
    }
    if (a5 == 0) {
        v8 = (void *)a2 + 56;
    } else {
        v9 = a2->f0x48_64;
        a6 = (uint64_t)v4;
        if (v9 > 3) {
            v10 = v3;
        } else {
            a2->f0x48_64 = 4;
            a6 = (uint64_t)&a2->f0x44_16;
            v10 = (void *)a2 + 64;
        }
        sub_140f7ce70(a2, (uint32_t)-(uint64_t)(a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32) & 3);
        v11 = a2->f0x30_64 - a2->f0x38_64;
        local_58 = (uint64_t)v4;
        if (v11 > 11) {
            v12 = v4;
            v10 = v3;
        } else {
            sub_140f7dca0(a2, 12);
            v12 = (void *)a6;
            local_58 = (uint64_t)v12;
        }
        a2->f0x30_64 = a2->f0x30_64 - 12;
        v13 = (struct s_140ee0260_34 *)a5;
        v14 = (struct s_140ee0260_33 *)a2->f0x30_64;
        *(uint16_u *)((uint8_t *)&a5 + 4) = 8;
        v14->f0x0_64 = v13->f0x0_64;
        v14->f0x8_32 = v13->f0x8_32;
        *(uint32_u *)&a5 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
            sub_140f7dca0(a2, 8);
            v3 = v10;
            v4 = v12;
        }
        *(uint64_u *)a2->f0x38_64 = a5;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        v15 = *(uint16_u *)v4;
        *(uint16_u *)v4 = v15 < 8 ? 8 : v15;
        v8 = (void *)a2 + 56;
    }
    if (*(uint64_u *)shadow_3 != 0) {
        v16 = a2->f0x48_64;
        a5 = (uint64_t)v4;
        if (v16 > 1) {
            v17 = v3;
        } else {
            a2->f0x48_64 = 2;
            a5 = (uint64_t)&a2->f0x44_16;
            v17 = (void *)a2 + 64;
        }
        sub_140f7ce70(a2, (uint32_t)(~(uint64_t)(a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32) - 1) & 1);
        v18 = a2->f0x30_64 - a2->f0x38_64;
        a6 = (uint64_t)v3;
        if (v18 > 1) {
            v19 = v4;
        } else {
            sub_140f7dca0(a2, 2);
            v19 = (void *)a5;
            a6 = (uint64_t)v17;
        }
        a2->f0x30_64 = a2->f0x30_64 - 2;
        *(uint16_u *)a2->f0x30_64 = *(uint16_u *)*(uint64_u *)shadow_3;
        *(uint32_u *)shadow_3 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        *(uint16_u *)&shadow_3[4] = 6;
        if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
            sub_140f7dca0(a2, 8);
            v3 = (void *)a6;
            v4 = v19;
        }
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_3;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        v20 = *(uint16_u *)v4;
        *(uint16_u *)v4 = v20 < 6 ? 6 : v20;
        v8 = (void *)a2 + 56;
    }
    if (a3 != NULL) {
        v21 = a2->f0x48_64;
        *(ptr_u *)shadow_3 = v4;
        if (v21 > 1) {
            v22 = v3;
        } else {
            a2->f0x48_64 = 2;
            *(ptr_u *)shadow_3 = (void *)a2 + 68;
            v8 = (void *)a2 + 56;
            v22 = (void *)a2 + 64;
        }
        sub_140f7ce70(a2, (uint32_t)(~(uint64_t)(a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32) - 1) & 1);
        v23 = a2->f0x30_64 - *(uint64_u *)v8;
        a5 = (uint64_t)v4;
        if (v23 > 1) {
            v22 = v3;
        } else {
            sub_140f7dca0(a2, 2);
            a5 = *(uint64_u *)shadow_3;
        }
        a2->f0x30_64 = a2->f0x30_64 - 2;
        *(uint16_u *)a2->f0x30_64 = *(uint16_u *)a3;
        *(uint32_u *)shadow_3 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        v24 = a2->f0x30_64 - *(uint64_u *)v8;
        *(uint16_u *)&shadow_3[4] = 4;
        if (v24 <= 7) {
            sub_140f7dca0(a2, 8);
            v3 = v22;
            v4 = (void *)a5;
        }
        *(uint64_u *)*(uint64_u *)v8 = *(uint64_u *)shadow_3;
        *(uint64_u *)v8 = *(uint64_u *)v8 + 8;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        v25 = *(uint16_u *)v4;
        *(uint16_u *)v4 = v25 < 4 ? 4 : v25;
    }
    *(uint32_u *)a1 = (uint32_t)sub_140eec7f0(a2, (uint16_t)v2);
    return a1;
}
