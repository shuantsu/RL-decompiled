/* sub_140ee3440 @ 0x140ee3440
 * 527 bytes, 23 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee349a sub_140e9dde0
 *   0x140ee34c5 sub_140f7dca0
 *   0x140ee350c sub_140e9dde0
 *   0x140ee3532 sub_140f7dca0
 *   0x140ee3574 sub_140e9caf0
 *   0x140ee35ad sub_140f7ce70
 *   0x140ee35c6 sub_140f7dca0
 *   0x140ee3602 sub_140f7dca0
 *   0x140ee362e sub_140eec7f0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ee3440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee3440_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ee3440_1) == 81, "");

// 0x140ee3440 sub_140ee3440 (527 bytes)
// likely: the result (heuristic)
void *sub_140ee3440(void *a1, struct s_140ee3440_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint16_t v3, v4, v8, v10, v12;
    void *v5, *v7, *v11;
    uint64_t v6, v9;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = a5;
    v2 = a6;
    *(ptr_u *)shadow_2 = a3;
    a2->f0x46_8 = 1;
    v3 = a2->f0x28_32 + a2->f0x20_32 - a2->f0x30_32;
    if (v2 != 0 || a2->f0x50_8 != (uint8_t)v2) {
        *(uint32_u *)shadow_0 = (uint32_t)sub_140e9dde0(a2, v2);
        *(uint16_u *)&shadow_0[4] = 10;
        if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
            sub_140f7dca0(a2, 8);
        }
        a3 = *(ptr_u *)shadow_2;
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_0;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        a2->f0x40_32 = a2->f0x40_32 + 1;
        v4 = a2->f0x44_16;
        a2->f0x44_16 = v4 < 10 ? 10 : v4;
        v5 = (void *)a2 + 56;
    } else {
        v5 = (void *)a2 + 56;
    }
    if (v1 != 0 || a2->f0x50_8 != (uint8_t)v1) {
        *(uint32_u *)shadow_2 = (uint32_t)sub_140e9dde0(a2, v1);
        v6 = a2->f0x30_64 - *(uint64_u *)v5;
        *(uint16_u *)&shadow_2[4] = 8;
        if (v6 > 7) {
            v7 = v5;
        } else {
            sub_140f7dca0(a2, 8);
            v7 = (void *)a2 + 56;
        }
        *(uint64_u *)*(uint64_u *)v5 = *(uint64_u *)shadow_2;
        *(uint64_u *)v5 = *(uint64_u *)v5 + 8;
        a2->f0x40_32 = a2->f0x40_32 + 1;
        v8 = a2->f0x44_16;
        a2->f0x44_16 = v8 < 8 ? 8 : v8;
        v9 = 8;
    } else {
        v7 = v5;
        v9 = 8;
    }
    sub_140e9caf0(a2, 6, a4);
    if (a3 != NULL) {
        if (a2->f0x48_64 <= 1) {
            a2->f0x48_64 = 2;
            v7 = (void *)a2 + 56;
        }
        sub_140f7ce70(a2, (uint32_t)(~(uint64_t)(a2->f0x28_32 + a2->f0x20_32 - a2->f0x30_32) - 1) & 1);
        if (a2->f0x30_64 - *(uint64_u *)v7 <= 1) {
            sub_140f7dca0(a2, 2);
        }
        a2->f0x30_64 = a2->f0x30_64 - 2;
        v10 = *(uint16_u *)a3;
        v11 = (void *)a2->f0x30_64;
        *(uint16_u *)&shadow_2[4] = 4;
        *(uint16_u *)v11 = v10;
        *(uint32_u *)shadow_2 = a2->f0x28_32 + a2->f0x20_32 - a2->f0x30_32;
        if (a2->f0x30_64 - *(uint64_u *)v7 <= 7) {
            sub_140f7dca0(a2, v9);
        }
        *(uint64_u *)*(uint64_u *)v7 = *(uint64_u *)shadow_2;
        *(uint64_u *)v7 = *(uint64_u *)v7 + 8;
        a2->f0x40_32 = a2->f0x40_32 + 1;
        v12 = a2->f0x44_16;
        a2->f0x44_16 = v12 < 4 ? 4 : v12;
    }
    *(uint32_u *)a1 = (uint32_t)sub_140eec7f0(a2, v3);
    return a1;
}
