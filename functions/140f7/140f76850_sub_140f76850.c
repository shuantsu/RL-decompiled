/* sub_140f76850 @ 0x140f76850
 * 368 bytes, 14 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f768a6 sub_140f7ce70
 *   0x140f768c1 sub_140f7dca0
 *   0x140f768fa sub_140f7dca0
 *   0x140f76927 sub_140eec7f0
 *   0x140f76944 sub_140e9caf0
 *   0x140f76954 sub_140e9c8d0
 *   0x140f7695e sub_140eec7f0
 *   0x140f76979 sub_1402d7bd0
 *   0x140f7699b sub_140324c10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f76850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f76850_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76850_1) == 10, "");

struct s_140f76850_0 { /* likely: the fields this function accesses */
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
            uint8_t _pad_0x51[15];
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
_Static_assert(sizeof(struct s_140f76850_0) == 112, "");

// 0x140f76850 sub_140f76850 (368 bytes)
// likely: that there is no result (heuristic)
void sub_140f76850(struct s_140f76850_0 *a1, struct s_140f76850_1 *a2)
{
    uint16_t v1, v4, v6;
    uint32_t v2;
    void *v3;
    uint64_t v5, v7, v11, v12;
    int32_t v8, v9, v10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a2->f0x8_16;
    a1->f0x46_8 = 1;
    v2 = a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32;
    if (v1 != 0 || a1->f0x50_8 != (uint8_t)v1) {
        if (a1->f0x48_64 <= 1) {
            a1->f0x48_64 = 2;
        }
        sub_140f7ce70(a1, (uint32_t)(~(uint64_t)v2 - 1) & 1);
        if (a1->f0x30_64 - a1->f0x38_64 <= 1) {
            sub_140f7dca0(a1, 2);
        }
        a1->f0x30_64 = a1->f0x30_64 - 2;
        v3 = (void *)a1->f0x30_64;
        *(uint16_u *)&shadow_0[4] = 4;
        *(uint16_u *)v3 = v1;
        *(uint32_u *)shadow_0 = a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32;
        if (a1->f0x30_64 - a1->f0x38_64 <= 7) {
            sub_140f7dca0(a1, 8);
        }
        *(uint64_u *)a1->f0x38_64 = *(uint64_u *)shadow_0;
        a1->f0x38_64 = a1->f0x38_64 + 8;
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v4 = a1->f0x44_16;
        a1->f0x44_16 = v4 < 4 ? 4 : v4;
    }
    v5 = sub_140eec7f0(a1, (uint16_t)v2);
    a1->f0x46_8 = 1;
    v6 = a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32;
    sub_140e9caf0(a1, 6, (uint32_t)v5);
    sub_140e9c8d0(a1, 4, 3, 0);
    v7 = sub_140eec7f0(a1, v6);
    v8 = a1->f0x68_32;
    v9 = a1->f0x6c_32;
    v10 = v8 + 1;
    a1->f0x68_32 = v10;
    if (v10 > v9) {
        v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 4);
        a1->f0x6c_32 = v11;
        v12 = a1->f0x60_64;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            a1->f0x60_64 = sub_140324c10(v12, (uint32_t)(v11 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0x60_64 + ((int64_t)v8 << 2)) = v7;
    return;
}
