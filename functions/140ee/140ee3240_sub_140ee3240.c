/* sub_140ee3240 @ 0x140ee3240
 * 503 bytes, 11 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee327f sub_140e9ca10
 *   0x140ee3298 sub_140e9ca10
 *   0x140ee32b1 sub_140e9ca10
 *   0x140ee32ca sub_140e9ca10
 *   0x140ee32e0 sub_140e9ca10
 *   0x140ee32f6 sub_140e9ca10
 *   0x140ee3309 sub_140e9ca10
 *   0x140ee3345 sub_140f7ce70
 *   0x140ee3360 sub_140f7dca0
 *   0x140ee33a2 sub_140f7dca0
 *   0x140ee33e3 sub_140e9c8d0
 *   0x140ee33fc sub_140e9c8d0
 *   0x140ee3415 sub_140e9c8d0
 *   0x140ee341f sub_140eec7f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ee3240(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i8 a10@stack+0x58, i8 a11@stack+0x60, i8 a12@stack+0x68)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 65 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee3240_1 { /* likely: the fields this function accesses */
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
            uint64_t f0x30_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee3240_1) == 80, "");

// 0x140ee3240 sub_140ee3240 (503 bytes)
// likely: the result (heuristic)
void *sub_140ee3240(void *a1, struct s_140ee3240_1 *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint8_t a12, uint8_t a13)
{
    uint8_t v1, v2, v3;
    uint32_t v4, v5, v6, v7, v8;
    uint128_t v9;
    uint16_t v10, v11, v13;
    void *v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a11;
    v2 = a12;
    v3 = a13;
    v4 = a5;
    v5 = a6;
    v6 = a7;
    v7 = a8;
    v8 = a9;
    v9 = a10;
    a2->f0x46_8 = 1;
    v10 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
    sub_140e9ca10(a2, 18, v9, 0.0);
    sub_140e9ca10(a2, 16, v8, 0.0);
    sub_140e9ca10(a2, 14, v7, 0.0);
    sub_140e9ca10(a2, 12, v6, 0.0);
    sub_140e9ca10(a2, 10, v5, 0.0);
    sub_140e9ca10(a2, 8, v4, 0.0);
    sub_140e9ca10(a2, 6, a4, 0.0);
    if (a3 != NULL) {
        if (a2->f0x48_64 <= 1) {
            a2->f0x48_64 = 2;
        }
        sub_140f7ce70(a2, (uint32_t)(~(uint64_t)(a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32) - 1) & 1);
        if (a2->f0x30_64 - a2->f0x38_64 <= 1) {
            sub_140f7dca0(a2, 2);
        }
        a2->f0x30_64 = a2->f0x30_64 - 2;
        v11 = *(uint16_u *)a3;
        v12 = (void *)a2->f0x30_64;
        *(uint16_u *)&shadow_0[4] = 4;
        *(uint16_u *)v12 = v11;
        *(uint32_u *)shadow_0 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
            sub_140f7dca0(a2, 8);
        }
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_0;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        a2->f0x40_32 = a2->f0x40_32 + 1;
        v13 = a2->f0x44_16;
        a2->f0x44_16 = v13 < 4 ? 4 : v13;
    }
    sub_140e9c8d0(a2, 24, v3, 0);
    sub_140e9c8d0(a2, 22, v2, 0);
    sub_140e9c8d0(a2, 20, v1, 0);
    *(uint32_u *)a1 = (uint32_t)sub_140eec7f0(a2, v10);
    return a1;
}
