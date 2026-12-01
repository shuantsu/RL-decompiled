/* sub_140ee3650 @ 0x140ee3650
 * 963 bytes, 43 blocks, 273 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee36b1 sub_140f7ce70
 *   0x140ee36e6 sub_140f7ce70
 *   0x140ee36fe sub_140f7dca0
 *   0x140ee3738 sub_140f7dca0
 *   0x140ee378a sub_140f7ce70
 *   0x140ee37bf sub_140f7ce70
 *   0x140ee37d7 sub_140f7dca0
 *   0x140ee3810 sub_140f7dca0
 *   0x140ee3866 sub_140f7ce70
 *   0x140ee3881 sub_140f7dca0
 *   0x140ee38c2 sub_140f7dca0
 *   0x140ee3938 sub_140f7ce70
 *   0x140ee3959 sub_140f7dca0
 *   0x140ee39a8 sub_140f7dca0
 *   0x140ee39ec sub_140e9c8d0
 *   0x140ee39f8 sub_140eec7f0
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ee3650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee3650_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ee3650_1) == 81, "");

// 0x140ee3650 sub_140ee3650 (963 bytes)
// likely: the result (heuristic)
void *sub_140ee3650(void *a1, struct s_140ee3650_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint8_t a6, uint32_t a7)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v12;
    uint64_t v8, v13, v17, v22;
    uint16_t v9, v14, v18, v23;
    void *v15, *v16, *v19, *v20, *v21;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = a6;
    v2 = a5;
    v3 = a7;
    *(uint64_u *)shadow_2 = a3;
    a2->f0x46_8 = 1;
    v4 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
    if (v3 != 0) {
        if (a2->f0x48_64 <= 3) {
            a2->f0x48_64 = 4;
        }
        sub_140f7ce70(a2, (uint32_t)-(uint64_t)v4 & 3);
        v5 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
        v6 = v5 - v3;
        v7 = v6 + 4;
        if (v6 != -4 || a2->f0x50_8 != (uint8_t)v7) {
            if (a2->f0x48_64 <= 3) {
                a2->f0x48_64 = 4;
            }
            sub_140f7ce70(a2, (uint32_t)-(uint64_t)v5 & 3);
            if (a2->f0x30_64 - a2->f0x38_64 <= 3) {
                sub_140f7dca0(a2, 4);
            }
            a2->f0x30_64 = a2->f0x30_64 - 4;
            *(uint32_u *)a2->f0x30_64 = v7;
            *(uint32_u *)shadow_0 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
            v8 = a2->f0x30_64 - a2->f0x38_64;
            *(uint16_u *)&shadow_0[4] = 12;
            if (v8 <= 7) {
                sub_140f7dca0(a2, 8);
            }
            *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_0;
            a2->f0x38_64 = a2->f0x38_64 + 8;
            a2->f0x40_32 = a2->f0x40_32 + 1;
            v9 = a2->f0x44_16;
            a2->f0x44_16 = v9 < 12 ? 12 : v9;
        }
    }
    if (v2 != 0) {
        if (a2->f0x48_64 <= 3) {
            a2->f0x48_64 = 4;
        }
        sub_140f7ce70(a2, (uint32_t)-(uint64_t)(a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32) & 3);
        v10 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
        v11 = v10 - v2;
        v12 = v11 + 4;
        if (v11 != -4 || a2->f0x50_8 != (uint8_t)v12) {
            if (a2->f0x48_64 <= 3) {
                a2->f0x48_64 = 4;
            }
            sub_140f7ce70(a2, (uint32_t)-(uint64_t)v10 & 3);
            if (a2->f0x30_64 - a2->f0x38_64 <= 3) {
                sub_140f7dca0(a2, 4);
            }
            v13 = a2->f0x30_64 - 4;
            *(uint16_u *)&shadow_0[4] = 8;
            a2->f0x30_64 = v13;
            *(uint32_u *)v13 = v12;
            *(uint32_u *)shadow_0 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
            if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
                sub_140f7dca0(a2, 8);
            }
            *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_0;
            a2->f0x38_64 = a2->f0x38_64 + 8;
            a2->f0x40_32 = a2->f0x40_32 + 1;
            v14 = a2->f0x44_16;
            a2->f0x44_16 = v14 < 8 ? 8 : v14;
        }
    }
    if (a4 == NULL) {
        v15 = (void *)a2 + 64;
        v16 = (void *)a2 + 68;
    } else {
        if (a2->f0x48_64 <= 1) {
            a2->f0x48_64 = 2;
        }
        sub_140f7ce70(a2, (uint32_t)(~(uint64_t)(a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32) - 1) & 1);
        if (a2->f0x30_64 - a2->f0x38_64 <= 1) {
            sub_140f7dca0(a2, 2);
        }
        v17 = a2->f0x30_64 - 2;
        *(uint16_u *)&shadow_0[4] = 6;
        a2->f0x30_64 = v17;
        *(uint16_u *)v17 = *(uint16_u *)a4;
        *(uint32_u *)shadow_0 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
            sub_140f7dca0(a2, 8);
        }
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_0;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        a2->f0x40_32 = a2->f0x40_32 + 1;
        v18 = a2->f0x44_16;
        a2->f0x44_16 = v18 < 6 ? 6 : v18;
        v15 = (void *)a2 + 64;
        v16 = (void *)a2 + 68;
    }
    if (a3 != 0) {
        if (a2->f0x48_64 > 1) {
            v19 = v15;
            v20 = v16;
        } else {
            a2->f0x48_64 = 2;
            v19 = (void *)a2 + 64;
            v20 = (void *)a2 + 68;
        }
        sub_140f7ce70(a2, (uint32_t)(~(uint64_t)(a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32) - 1) & 1);
        if (a2->f0x30_64 - a2->f0x38_64 > 1) {
            v19 = v15;
            v20 = v16;
        } else {
            sub_140f7dca0(a2, 2);
        }
        v21 = *(ptr_u *)shadow_2;
        v22 = a2->f0x30_64 - 2;
        *(uint16_u *)&shadow_2[4] = 4;
        a2->f0x30_64 = v22;
        *(uint16_u *)v22 = *(uint16_u *)v21;
        *(uint32_u *)shadow_2 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
            sub_140f7dca0(a2, 8);
            v15 = v19;
            v16 = v20;
        }
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_2;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
        v23 = *(uint16_u *)v16;
        *(uint16_u *)v16 = v23 < 4 ? 4 : v23;
    }
    sub_140e9c8d0(a2, 10, v1, 0);
    *(uint32_u *)a1 = (uint32_t)sub_140eec7f0(a2, (uint16_t)v4);
    return a1;
}
