/* sub_140f76d10 @ 0x140f76d10
 * 537 bytes, 19 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f76d40 sub_140e9cd50
 *   0x140f76d79 sub_140f7ce70
 *   0x140f76db3 sub_140f7ce70
 *   0x140f76dce sub_140f7dca0
 *   0x140f76e0b sub_140f7dca0
 *   0x140f76e41 sub_140e9ca10
 *   0x140f76e55 sub_140e9c8d0
 *   0x140f76e5f sub_140eec7f0
 *   0x140f76e8b sub_140f7ce70
 *   0x140f76eb1 sub_140f7ce70
 *   0x140f76ee0 sub_140f7ce70
 *   0x140f76efb sub_140f7dca0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f76d10(i64 a0@rcx, v128 a1@xmm1, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f76d10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f76d10_0 { /* likely: the fields this function accesses */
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
            uint8_t f0x47_8;
            uint64_t f0x48_64;
            uint8_t f0x50_8;
            uint8_t _pad_0x51[15];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
            uint64_t f0x30_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76d10_0) == 108, "");

// 0x140f76d10 sub_140f76d10 (537 bytes)
// likely: that there is no result (heuristic)
void sub_140f76d10(struct s_140f76d10_0 *a1, uint128_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v10;
    uint64_t v6, v8, v9;
    uint16_t v7;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_140e9cd50(a1, shadow_0, a1->f0x60_64, (int64_t)(int32_t)a1->f0x68_32);
    v1 = *(uint32_u *)shadow_0;
    a1->f0x46_8 = 1;
    v2 = a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32;
    if (v1 != 0) {
        if (a1->f0x48_64 <= 3) {
            a1->f0x48_64 = 4;
        }
        sub_140f7ce70(a1, (uint32_t)-(uint64_t)v2 & 3);
        v3 = a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32;
        v4 = v3 - v1;
        v5 = v4 + 4;
        if (v4 != -4 || a1->f0x50_8 != (uint8_t)v5) {
            if (a1->f0x48_64 <= 3) {
                a1->f0x48_64 = 4;
            }
            sub_140f7ce70(a1, (uint32_t)-(uint64_t)v3 & 3);
            if (a1->f0x30_64 - a1->f0x38_64 <= 3) {
                sub_140f7dca0(a1, 4);
            }
            a1->f0x30_64 = a1->f0x30_64 - 4;
            *(uint32_u *)a1->f0x30_64 = v5;
            *(uint32_u *)shadow_0 = a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32;
            v6 = a1->f0x30_64 - a1->f0x38_64;
            *(uint16_u *)&shadow_0[4] = 6;
            if (v6 <= 7) {
                sub_140f7dca0(a1, 8);
            }
            *(uint64_u *)a1->f0x38_64 = *(uint64_u *)shadow_0;
            a1->f0x38_64 = a1->f0x38_64 + 8;
            a1->f0x40_32 = a1->f0x40_32 + 1;
            v7 = a1->f0x44_16;
            a1->f0x44_16 = v7 < 6 ? 6 : v7;
        }
    }
    sub_140e9ca10(a1, 4, a2, 0.0);
    sub_140e9c8d0(a1, 8, a3, 0);
    v8 = sub_140eec7f0(a1, (uint16_t)v2);
    v9 = a1->f0x28_64;
    a1->f0x38_64 = v9;
    sub_140f7ce70(a1, (0xfffffffffffffffc - (uint64_t)((uint32_t)v9 - a1->f0x30_32 + a1->f0x20_32)) & (a1->f0x48_64 - 1));
    if (a1->f0x48_64 <= 3) {
        a1->f0x48_64 = 4;
    }
    sub_140f7ce70(a1, (uint32_t)-(uint64_t)(a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32) & 3);
    v10 = a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32;
    if (a1->f0x48_64 <= 3) {
        a1->f0x48_64 = 4;
    }
    sub_140f7ce70(a1, (uint32_t)-(uint64_t)v10 & 3);
    if (a1->f0x30_64 - a1->f0x38_64 <= 3) {
        sub_140f7dca0(a1, 4);
    }
    a1->f0x30_64 = a1->f0x30_64 - 4;
    *(uint32_u *)a1->f0x30_64 = v10 - (uint32_t)v8 + 4;
    a1->f0x47_8 = 1;
    return;
}
