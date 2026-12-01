/* sub_140ee3a20 @ 0x140ee3a20
 * 632 bytes, 19 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee3a7d sub_140f7ce70
 *   0x140ee3a98 sub_140f7dca0
 *   0x140ee3ad9 sub_140f7dca0
 *   0x140ee3b52 sub_140f7ce70
 *   0x140ee3b6d sub_140f7dca0
 *   0x140ee3bb2 sub_140f7dca0
 *   0x140ee3bf0 sub_140e9c8d0
 *   0x140ee3c09 sub_140e9c8d0
 *   0x140ee3c22 sub_140e9c8d0
 *   0x140ee3c3b sub_140e9c8d0
 *   0x140ee3c54 sub_140e9c8d0
 *   0x140ee3c6d sub_140e9c8d0
 *   0x140ee3c78 sub_140eec7f0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ee3a20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30, i8 a6@stack+0x38, i8 a7@stack+0x40, i8 a8@stack+0x48, i8 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 41 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee3a20_1 { /* likely: the fields this function accesses */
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
            uint8_t f0x50_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee3a20_1) == 81, "");

// 0x140ee3a20 sub_140ee3a20 (632 bytes)
// likely: the result (heuristic)
void *sub_140ee3a20(void *a1, struct s_140ee3a20_1 *a2, void *a3, uint16_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint8_t v1, v2, v3, v4, v5, v6;
    uint32_t v7;
    void *v8, *v9, *v11, *v13, *v14, *v15;
    uint16_t v10, v12, v16;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = a10;
    a2->f0x46_8 = 1;
    v7 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
    if (a3 == NULL) {
        v8 = (void *)a2 + 64;
        v9 = (void *)a2 + 68;
    } else {
        if (a2->f0x48_64 <= 1) {
            a2->f0x48_64 = 2;
        }
        sub_140f7ce70(a2, (uint32_t)(~(uint64_t)v7 - 1) & 1);
        if (a2->f0x30_64 - a2->f0x38_64 <= 1) {
            sub_140f7dca0(a2, 2);
        }
        a2->f0x30_64 = a2->f0x30_64 - 2;
        v10 = *(uint16_u *)a3;
        v11 = (void *)a2->f0x30_64;
        *(uint16_u *)&shadow_1[4] = 4;
        *(uint16_u *)v11 = v10;
        *(uint32_u *)shadow_1 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
        if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
            sub_140f7dca0(a2, 8);
        }
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_1;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        a2->f0x40_32 = a2->f0x40_32 + 1;
        v12 = a2->f0x44_16;
        a2->f0x44_16 = v12 < 4 ? 4 : v12;
        v8 = (void *)a2 + 64;
        v9 = (void *)a2 + 68;
    }
    if (a4 != 0 || a2->f0x50_8 != (uint8_t)a4) {
        if (a2->f0x48_64 > 1) {
            v13 = v8;
            v14 = v9;
        } else {
            a2->f0x48_64 = 2;
            v13 = (void *)a2 + 64;
            v14 = (void *)a2 + 68;
        }
        sub_140f7ce70(a2, (uint32_t)(~(uint64_t)(a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32) - 1) & 1);
        if (a2->f0x30_64 - a2->f0x38_64 <= 1) {
            sub_140f7dca0(a2, 2);
            v8 = v13;
            v9 = v14;
        }
        a2->f0x30_64 = a2->f0x30_64 - 2;
        v15 = (void *)a2->f0x30_64;
        *(uint16_u *)&shadow_1[4] = 6;
        *(uint16_u *)v15 = a4;
        *(uint32_u *)shadow_1 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
            sub_140f7dca0(a2, 8);
        }
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_1;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
        v16 = *(uint16_u *)v9;
        *(uint16_u *)v9 = v16 < 6 ? 6 : v16;
    }
    sub_140e9c8d0(a2, 18, v6, 0);
    sub_140e9c8d0(a2, 16, v5, 0);
    sub_140e9c8d0(a2, 14, v4, 0);
    sub_140e9c8d0(a2, 12, v3, 0);
    sub_140e9c8d0(a2, 10, v2, 0);
    sub_140e9c8d0(a2, 8, v1, 0);
    *(uint32_u *)a1 = (uint32_t)sub_140eec7f0(a2, (uint16_t)v7);
    return a1;
}
