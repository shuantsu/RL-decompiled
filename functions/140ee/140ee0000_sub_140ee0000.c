/* sub_140ee0000 @ 0x140ee0000
 * 601 bytes, 15 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee0049 sub_140e9ca10
 *   0x140ee0074 sub_140e9dde0
 *   0x140ee00a8 sub_140f7dca0
 *   0x140ee015f sub_140f7ce70
 *   0x140ee0185 sub_140f7dca0
 *   0x140ee01f3 sub_140f7dca0
 *   0x140ee022f sub_140eec7f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ee0000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee0000_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ee0000_1) == 81, "");

// 0x140ee0000 sub_140ee0000 (601 bytes)
// likely: the result (heuristic)
void *sub_140ee0000(void *a1, struct s_140ee0000_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v13;
    uint16_t v2, v4, v15;
    uint64_t v3, v8, v12;
    void *v5, *v6, *v7, *v9, *v10, *v11, *v14;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = a5;
    *(uint64_u *)shadow_2 = a3;
    a2->f0x46_8 = 1;
    v2 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
    sub_140e9ca10(a2, 8, v1, 0.0);
    if (a4 != -1 || a2->f0x50_8 != 0) {
        *(uint32_u *)shadow_1 = (uint32_t)sub_140e9dde0(a2, a4);
        v3 = a2->f0x30_64 - a2->f0x38_64;
        *(uint16_u *)&shadow_1[4] = 6;
        if (v3 <= 7) {
            sub_140f7dca0(a2, 8);
        }
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_1;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        a2->f0x40_32 = a2->f0x40_32 + 1;
        v4 = a2->f0x44_16;
        a2->f0x44_16 = v4 < 6 ? 6 : v4;
        *(ptr_u *)shadow_1 = (void *)a2 + 32;
        v5 = (void *)a2 + 56;
        v6 = (void *)a2 + 64;
        v7 = (void *)a2 + 68;
    } else {
        *(ptr_u *)shadow_1 = (void *)a2 + 32;
        v5 = (void *)a2 + 56;
        v6 = (void *)a2 + 64;
        v7 = (void *)a2 + 68;
    }
    if (*(uint64_u *)shadow_2 != 0) {
        v8 = a2->f0x48_64;
        local_68 = (uint64_t)v5;
        local_60 = (uint64_t)v6;
        local_58 = (uint64_t)v7;
        if (v8 > 1) {
            v9 = v5;
            v10 = v6;
            v11 = v7;
        } else {
            a2->f0x48_64 = 2;
            *(ptr_u *)shadow_1 = (void *)a2 + 32;
            local_68 = (uint64_t)&a2->f0x38_64;
            local_60 = (uint64_t)&a2->f0x40_32;
            local_58 = (uint64_t)&a2->f0x44_16;
            v9 = (void *)a2 + 56;
            v10 = (void *)a2 + 64;
            v11 = (void *)a2 + 68;
        }
        sub_140f7ce70(a2, (uint32_t)(~(uint64_t)(a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32) - 1) & 1);
        v12 = a2->f0x30_64 - *(uint64_u *)v5;
        local_50 = (uint64_t)v6;
        local_48 = (uint64_t)v7;
        if (v12 > 1) {
            v9 = v5;
            v10 = v6;
            v11 = v7;
        } else {
            sub_140f7dca0(a2, 2);
            local_50 = (uint64_t)v10;
            local_48 = (uint64_t)v11;
        }
        a2->f0x30_64 = a2->f0x30_64 - 2;
        *(uint16_u *)a2->f0x30_64 = *(uint16_u *)*(uint64_u *)shadow_2;
        v13 = a2->f0x28_32 - a2->f0x30_32;
        v14 = *(ptr_u *)shadow_1;
        *(uint16_u *)&shadow_2[4] = 4;
        *(uint32_u *)shadow_2 = v13 + *(uint32_u *)v14;
        if (a2->f0x30_64 - *(uint64_u *)v5 <= 7) {
            sub_140f7dca0(a2, 8);
            v5 = v9;
            v6 = v10;
            v7 = v11;
        }
        *(uint64_u *)*(uint64_u *)v5 = *(uint64_u *)shadow_2;
        *(uint64_u *)v5 = *(uint64_u *)v5 + 8;
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        v15 = *(uint16_u *)v7;
        *(uint16_u *)v7 = v15 < 4 ? 4 : v15;
    }
    *(uint32_u *)a1 = (uint32_t)sub_140eec7f0(a2, v2);
    return a1;
}
