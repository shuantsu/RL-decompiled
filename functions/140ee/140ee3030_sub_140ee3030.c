/* sub_140ee3030 @ 0x140ee3030
 * 520 bytes, 19 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee3085 sub_140f7ce70
 *   0x140ee30a0 sub_140f7dca0
 *   0x140ee30e9 sub_140f7dca0
 *   0x140ee3160 sub_140f7ce70
 *   0x140ee3181 sub_140f7dca0
 *   0x140ee31cd sub_140f7dca0
 *   0x140ee3211 sub_140e9c8d0
 *   0x140ee321d sub_140eec7f0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ee3030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee3030_1 { /* likely: the fields this function accesses */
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
            uint64_t f0x30_64; /* struct s_140ee3030_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee3030_1) == 80, "");

struct s_140ee3030_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee3030_3) == 12, "");

struct s_140ee3030_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ee3030_32) == 12, "");

// 0x140ee3030 sub_140ee3030 (520 bytes)
// likely: the result (heuristic)
void *sub_140ee3030(void *a1, struct s_140ee3030_1 *a2, uint64_t a3, struct s_140ee3030_3 *a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    void *v3, *v4, *v8, *v9, *v10;
    struct s_140ee3030_32 *v5, *v11;
    uint64_t v6;
    uint16_t v7, v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = a5;
    *(uint64_u *)shadow_2 = a3;
    a2->f0x46_8 = 1;
    v2 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
    if (a4 == NULL) {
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
        v5 = (struct s_140ee3030_32 *)a2->f0x30_64;
        v6 = a4->f0x0_64;
        *(uint16_u *)&shadow_0[4] = 6;
        v5->f0x0_64 = v6;
        v5->f0x8_32 = a4->f0x8_32;
        *(uint32_u *)shadow_0 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
        if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
            sub_140f7dca0(a2, 8);
        }
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_0;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        a2->f0x40_32 = a2->f0x40_32 + 1;
        v7 = a2->f0x44_16;
        a2->f0x44_16 = v7 < 6 ? 6 : v7;
        v3 = (void *)a2 + 64;
        v4 = (void *)a2 + 68;
    }
    if (a3 != 0) {
        if (a2->f0x48_64 > 1) {
            v8 = v3;
            v9 = v4;
        } else {
            a2->f0x48_64 = 2;
            v8 = (void *)a2 + 64;
            v9 = (void *)a2 + 68;
        }
        sub_140f7ce70(a2, (uint32_t)(~(uint64_t)(a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32) - 1) & 1);
        if (a2->f0x30_64 - a2->f0x38_64 > 1) {
            v8 = v3;
            v9 = v4;
        } else {
            sub_140f7dca0(a2, 2);
        }
        a2->f0x30_64 = a2->f0x30_64 - 2;
        v10 = *(ptr_u *)shadow_2;
        v11 = (struct s_140ee3030_32 *)a2->f0x30_64;
        *(uint16_u *)&shadow_2[4] = 4;
        v11->f0x0_16 = *(uint16_u *)v10;
        *(uint32_u *)shadow_2 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
        if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
            sub_140f7dca0(a2, 8);
            v3 = v8;
            v4 = v9;
        }
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_2;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        v12 = *(uint16_u *)v4;
        *(uint16_u *)v4 = v12 < 4 ? 4 : v12;
    }
    sub_140e9c8d0(a2, 8, v1, 0);
    *(uint32_u *)a1 = (uint32_t)sub_140eec7f0(a2, (uint16_t)v2);
    return a1;
}
