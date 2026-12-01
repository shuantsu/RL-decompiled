/* sub_140ee0bf0 @ 0x140ee0bf0
 * 480 bytes, 21 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee0c47 sub_140f7ce70
 *   0x140ee0c62 sub_140f7dca0
 *   0x140ee0cac sub_140f7dca0
 *   0x140ee0cf8 sub_140f7ce70
 *   0x140ee0d2d sub_140f7ce70
 *   0x140ee0d45 sub_140f7dca0
 *   0x140ee0d7e sub_140f7dca0
 *   0x140ee0dae sub_140eec7f0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ee0bf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee0bf0_1 { /* likely: the fields this function accesses */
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
            uint64_t f0x30_64; /* struct s_140ee0bf0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee0bf0_1) == 81, "");

struct s_140ee0bf0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee0bf0_3) == 12, "");

struct s_140ee0bf0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee0bf0_32) == 12, "");

// 0x140ee0bf0 sub_140ee0bf0 (480 bytes)
// likely: the result (heuristic)
void *sub_140ee0bf0(void *a1, struct s_140ee0bf0_1 *a2, uint32_t a3, struct s_140ee0bf0_3 *a4)
{
    uint32_t v1, v5, v6, v7;
    struct s_140ee0bf0_32 *v2, *v8;
    uint64_t v3;
    uint16_t v4, v9;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    a2->f0x46_8 = 1;
    v1 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
    if (a4 != NULL) {
        if (a2->f0x48_64 <= 3) {
            a2->f0x48_64 = 4;
        }
        sub_140f7ce70(a2, (uint32_t)-(uint64_t)v1 & 3);
        if (a2->f0x30_64 - a2->f0x38_64 <= 11) {
            sub_140f7dca0(a2, 12);
        }
        a2->f0x30_64 = a2->f0x30_64 - 12;
        v2 = (struct s_140ee0bf0_32 *)a2->f0x30_64;
        v2->f0x0_64 = a4->f0x0_64;
        v2->f0x8_32 = a4->f0x8_32;
        *(uint32_u *)shadow_0 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        v3 = a2->f0x30_64 - a2->f0x38_64;
        *(uint16_u *)&shadow_0[4] = 6;
        if (v3 <= 7) {
            sub_140f7dca0(a2, 8);
        }
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_0;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        a2->f0x40_32 = a2->f0x40_32 + 1;
        v4 = a2->f0x44_16;
        a2->f0x44_16 = v4 < 6 ? 6 : v4;
    }
    if (a3 != 0) {
        if (a2->f0x48_64 <= 3) {
            a2->f0x48_64 = 4;
        }
        sub_140f7ce70(a2, (uint32_t)-(uint64_t)(a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32) & 3);
        v5 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        v6 = v5 - a3;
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
            v8 = (struct s_140ee0bf0_32 *)a2->f0x30_64;
            *(uint16_u *)&shadow_0[4] = 4;
            v8->f0x0_32 = v7;
            *(uint32_u *)shadow_0 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
            if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
                sub_140f7dca0(a2, 8);
            }
            *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_0;
            a2->f0x38_64 = a2->f0x38_64 + 8;
            a2->f0x40_32 = a2->f0x40_32 + 1;
            v9 = a2->f0x44_16;
            a2->f0x44_16 = v9 < 4 ? 4 : v9;
        }
    }
    *(uint32_u *)a1 = (uint32_t)sub_140eec7f0(a2, (uint16_t)v1);
    return a1;
}
