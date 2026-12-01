/* sub_140f779c0 @ 0x140f779c0
 * 352 bytes, 11 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f77a01 sub_140f7ce70
 *   0x140f77a1c sub_140f7dca0
 *   0x140f77a5a sub_140f7dca0
 *   0x140f77a87 sub_140eec7f0
 *   0x140f77aa4 sub_140e9caf0
 *   0x140f77ab4 sub_140e9c8d0
 *   0x140f77abe sub_140eec7f0
 *   0x140f77ad9 sub_1402d7bd0
 *   0x140f77afb sub_140324c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f779c0(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f779c0_0 { /* likely: the fields this function accesses */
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
            uint8_t _pad_0x50[16];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f779c0_0) == 112, "");

// 0x140f779c0 sub_140f779c0 (352 bytes)
// likely: that there is no result (heuristic)
void sub_140f779c0(struct s_140f779c0_0 *a1, uint16_t a2)
{
    uint32_t v1;
    void *v2;
    uint16_t v3, v5;
    uint64_t v4, v6, v10, v11;
    int32_t v7, v8, v9;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    a1->f0x46_8 = 1;
    v1 = a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32;
    if (a1->f0x48_64 <= 1) {
        a1->f0x48_64 = 2;
    }
    sub_140f7ce70(a1, (uint32_t)(~(uint64_t)v1 - 1) & 1);
    if (a1->f0x30_64 - a1->f0x38_64 <= 1) {
        sub_140f7dca0(a1, 2);
    }
    a1->f0x30_64 = a1->f0x30_64 - 2;
    v2 = (void *)a1->f0x30_64;
    *(uint16_u *)&shadow_0[4] = 4;
    *(uint16_u *)v2 = a2;
    *(uint32_u *)shadow_0 = a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32;
    if (a1->f0x30_64 - a1->f0x38_64 <= 7) {
        sub_140f7dca0(a1, 8);
    }
    *(uint64_u *)a1->f0x38_64 = *(uint64_u *)shadow_0;
    a1->f0x38_64 = a1->f0x38_64 + 8;
    a1->f0x40_32 = a1->f0x40_32 + 1;
    v3 = a1->f0x44_16;
    a1->f0x44_16 = v3 < 4 ? 4 : v3;
    v4 = sub_140eec7f0(a1, (uint16_t)v1);
    a1->f0x46_8 = 1;
    v5 = a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32;
    sub_140e9caf0(a1, 6, (uint32_t)v4);
    sub_140e9c8d0(a1, 4, 17, 0);
    v6 = sub_140eec7f0(a1, v5);
    v7 = a1->f0x68_32;
    v8 = a1->f0x6c_32;
    v9 = v7 + 1;
    a1->f0x68_32 = v9;
    if (v9 > v8) {
        v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 4);
        a1->f0x6c_32 = v10;
        v11 = a1->f0x60_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            a1->f0x60_64 = sub_140324c10(v11, (uint32_t)(v10 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0x60_64 + ((int64_t)v7 << 2)) = v6;
    return;
}
