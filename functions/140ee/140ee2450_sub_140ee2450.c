/* sub_140ee2450 @ 0x140ee2450
 * 938 bytes, 30 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee24a4 sub_140e9ca10
 *   0x140ee24bd sub_140e9ca10
 *   0x140ee24f6 sub_140f7ce70
 *   0x140ee2510 sub_140f7dca0
 *   0x140ee255c sub_140f7dca0
 *   0x140ee2603 sub_140f7ce70
 *   0x140ee2622 sub_140f7dca0
 *   0x140ee2682 sub_140f7dca0
 *   0x140ee2713 sub_140f7ce70
 *   0x140ee272d sub_140f7dca0
 *   0x140ee2781 sub_140f7dca0
 *   0x140ee27c5 sub_140e9c8d0
 *   0x140ee27d4 sub_140eec7f0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ee2450(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee2450_1 { /* likely: the fields this function accesses */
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
            uint64_t f0x30_64; /* struct s_140ee2450_33 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2450_1) == 80, "");

struct s_140ee2450_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2450_32) == 12, "");

struct s_140ee2450_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ee2450_33) == 12, "");

struct s_140ee2450_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2450_34) == 12, "");

// 0x140ee2450 sub_140ee2450 (938 bytes)
// likely: the result (heuristic)
void *sub_140ee2450(void *a1, struct s_140ee2450_1 *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2;
    uint16_t v3, v9, v16, v20;
    struct s_140ee2450_32 *v4;
    void *v5, *v6, *v11, *v13, *v17, *v18;
    struct s_140ee2450_33 *v7, *v15;
    uint64_t v8, v10, v12, v19;
    struct s_140ee2450_34 *v14;
    uint64_t local_58;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = a7;
    v2 = a8;
    *(uint64_u *)shadow_2 = a3;
    a2->f0x46_8 = 1;
    v3 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
    sub_140e9ca10(a2, 14, v2, 0.0);
    sub_140e9ca10(a2, 12, v1, 0.0);
    v4 = (struct s_140ee2450_32 *)a6;
    if (v4 == NULL) {
        v5 = (void *)a2 + 64;
        v6 = (void *)a2 + 68;
    } else {
        if (a2->f0x48_64 <= 3) {
            a2->f0x48_64 = 4;
        }
        sub_140f7ce70(a2, (uint32_t)-(uint64_t)(a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32) & 3);
        if (a2->f0x30_64 - a2->f0x38_64 <= 11) {
            sub_140f7dca0(a2, 12);
        }
        a2->f0x30_64 = a2->f0x30_64 - 12;
        v7 = (struct s_140ee2450_33 *)a2->f0x30_64;
        v7->f0x0_64 = v4->f0x0_64;
        v7->f0x8_32 = v4->f0x8_32;
        *(uint32_u *)&a6 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        v8 = a2->f0x30_64 - a2->f0x38_64;
        *(uint16_u *)((uint8_t *)&a6 + 4) = 10;
        if (v8 <= 7) {
            sub_140f7dca0(a2, 8);
        }
        *(uint64_u *)a2->f0x38_64 = a6;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        a2->f0x40_32 = a2->f0x40_32 + 1;
        v9 = a2->f0x44_16;
        a2->f0x44_16 = v9 < 10 ? 10 : v9;
        v5 = (void *)a2 + 64;
        v6 = (void *)a2 + 68;
    }
    if (a5 != 0) {
        v10 = a2->f0x48_64;
        a6 = (uint64_t)v6;
        if (v10 > 3) {
            v11 = v5;
        } else {
            a2->f0x48_64 = 4;
            a6 = (uint64_t)&a2->f0x44_16;
            v11 = (void *)a2 + 64;
        }
        sub_140f7ce70(a2, (uint32_t)-(uint64_t)(a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32) & 3);
        v12 = a2->f0x30_64 - a2->f0x38_64;
        local_58 = (uint64_t)v6;
        if (v12 > 11) {
            v11 = v5;
            v13 = v6;
        } else {
            sub_140f7dca0(a2, 12);
            v13 = (void *)a6;
            local_58 = (uint64_t)v13;
        }
        a2->f0x30_64 = a2->f0x30_64 - 12;
        v14 = (struct s_140ee2450_34 *)a5;
        v15 = (struct s_140ee2450_33 *)a2->f0x30_64;
        *(uint16_u *)((uint8_t *)&a5 + 4) = 8;
        v15->f0x0_64 = v14->f0x0_64;
        v15->f0x8_32 = v14->f0x8_32;
        *(uint32_u *)&a5 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
            sub_140f7dca0(a2, 8);
            v5 = v11;
            v6 = v13;
        }
        *(uint64_u *)a2->f0x38_64 = a5;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
        v16 = *(uint16_u *)v6;
        *(uint16_u *)v6 = v16 < 8 ? 8 : v16;
    }
    if (*(uint64_u *)shadow_2 != 0) {
        if (a2->f0x48_64 > 1) {
            v17 = v5;
            v18 = v6;
        } else {
            a2->f0x48_64 = 2;
            v17 = (void *)a2 + 64;
            v18 = (void *)a2 + 68;
        }
        sub_140f7ce70(a2, (uint32_t)(~(uint64_t)(a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32) - 1) & 1);
        if (a2->f0x30_64 - a2->f0x38_64 > 1) {
            v17 = v5;
            v18 = v6;
        } else {
            sub_140f7dca0(a2, 2);
        }
        a2->f0x30_64 = a2->f0x30_64 - 2;
        *(uint16_u *)a2->f0x30_64 = *(uint16_u *)*(uint64_u *)shadow_2;
        *(uint32_u *)shadow_2 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        v19 = a2->f0x30_64 - a2->f0x38_64;
        *(uint16_u *)&shadow_2[4] = 4;
        if (v19 <= 7) {
            sub_140f7dca0(a2, 8);
            v5 = v17;
            v6 = v18;
        }
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_2;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
        v20 = *(uint16_u *)v6;
        *(uint16_u *)v6 = v20 < 4 ? 4 : v20;
    }
    sub_140e9c8d0(a2, 6, a4, 0);
    *(uint32_u *)a1 = (uint32_t)sub_140eec7f0(a2, v3);
    return a1;
}
