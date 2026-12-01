/* sub_140ee0760 @ 0x140ee0760
 * 554 bytes, 18 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee07aa sub_140e9caf0
 *   0x140ee07dc sub_140f7ce70
 *   0x140ee07f7 sub_140f7dca0
 *   0x140ee083a sub_140f7dca0
 *   0x140ee08ae sub_140f7ce70
 *   0x140ee08cf sub_140f7dca0
 *   0x140ee091b sub_140f7dca0
 *   0x140ee095f sub_140e9c8d0
 *   0x140ee096a sub_140eec7f0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ee0760(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee0760_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ee0760_1) == 80, "");

// 0x140ee0760 sub_140ee0760 (554 bytes)
// likely: the result (heuristic)
void *sub_140ee0760(void *a1, struct s_140ee0760_1 *a2, uint64_t a3, void *a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    uint32_t v2;
    uint16_t v3, v6, v8, v13;
    void *v4, *v5, *v7, *v9, *v10, *v11, *v12;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = a5;
    v2 = a6;
    *(uint64_u *)shadow_2 = a3;
    a2->f0x46_8 = 1;
    v3 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
    sub_140e9caf0(a2, 10, v2);
    if (a4 == NULL) {
        v4 = (void *)a2 + 64;
        v5 = (void *)a2 + 68;
    } else {
        if (a2->f0x48_64 <= 1) {
            a2->f0x48_64 = 2;
        }
        sub_140f7ce70(a2, (uint32_t)(~(uint64_t)(a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32) - 1) & 1);
        if (a2->f0x30_64 - a2->f0x38_64 <= 1) {
            sub_140f7dca0(a2, 2);
        }
        a2->f0x30_64 = a2->f0x30_64 - 2;
        v6 = *(uint16_u *)a4;
        v7 = (void *)a2->f0x30_64;
        *(uint16_u *)&shadow_1[4] = 6;
        *(uint16_u *)v7 = v6;
        *(uint32_u *)shadow_1 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
            sub_140f7dca0(a2, 8);
        }
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_1;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        a2->f0x40_32 = a2->f0x40_32 + 1;
        v8 = a2->f0x44_16;
        a2->f0x44_16 = v8 < 6 ? 6 : v8;
        v4 = (void *)a2 + 64;
        v5 = (void *)a2 + 68;
    }
    if (a3 != 0) {
        if (a2->f0x48_64 > 1) {
            v9 = v4;
            v10 = v5;
        } else {
            a2->f0x48_64 = 2;
            v9 = (void *)a2 + 64;
            v10 = (void *)a2 + 68;
        }
        sub_140f7ce70(a2, (uint32_t)(~(uint64_t)(a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32) - 1) & 1);
        if (a2->f0x30_64 - a2->f0x38_64 > 1) {
            v9 = v4;
            v10 = v5;
        } else {
            sub_140f7dca0(a2, 2);
        }
        a2->f0x30_64 = a2->f0x30_64 - 2;
        v11 = *(ptr_u *)shadow_2;
        v12 = (void *)a2->f0x30_64;
        *(uint16_u *)&shadow_2[4] = 4;
        *(uint16_u *)v12 = *(uint16_u *)v11;
        *(uint32_u *)shadow_2 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
        if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
            sub_140f7dca0(a2, 8);
            v4 = v9;
            v5 = v10;
        }
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_2;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
        v13 = *(uint16_u *)v5;
        *(uint16_u *)v5 = v13 < 4 ? 4 : v13;
    }
    sub_140e9c8d0(a2, 8, v1, 0);
    *(uint32_u *)a1 = (uint32_t)sub_140eec7f0(a2, v3);
    return a1;
}
