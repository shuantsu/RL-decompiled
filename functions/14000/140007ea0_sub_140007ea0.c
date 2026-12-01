/* sub_140007ea0 @ 0x140007ea0
 * 554 bytes, 15 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140007f9d sub_140007840
 *   0x1400080af sub_140007840
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140007ea0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140007840_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140007ea0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad_0x18[16];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[5856];
            uint32_t f0x170c_32;
            uint8_t f0x1710_8;
            uint8_t f0x1711_8;
            uint8_t _pad_0x1712[2];
            uint32_t f0x1714_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5904];
            uint16_t f0x1710_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140007ea0_0) == 5912, "");

// 0x140007ea0 sub_140007ea0 (554 bytes)
// likely: that there is no result (heuristic)
void sub_140007ea0(struct s_140007ea0_0 *a1)
{
    int32_t v1, v2, v6, v7;
    uint32_t v3, v4, v5, v10, v11, v14;
    uint64_t v8, v12;
    void *v9, *v13;

    v1 = a1->f0x1714_32;
    a1->f0x1710_16 = a1->f0x1710_16 | shl16(2, (uint8_t)v1 & 0x1f);
    if (v1 < 14) {
        v2 = v1 + 3;
    } else {
        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1710_8;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
        v3 = a1->f0x1714_32;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        a1->f0x1710_16 = lshr16(2, (16 - (uint8_t)v3) & 0x1f);
        v2 = v3 - 13;
    }
    a1->f0x1714_32 = v2;
    a1->f0x1710_16 = a1->f0x1710_16;
    if (v2 < 10) {
        v4 = v2 + 7;
    } else {
        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1710_8;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
        v5 = a1->f0x1714_32;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        a1->f0x1710_16 = 0;
        v4 = v5 - 9;
    }
    a1->f0x1714_32 = v4;
    sub_140007840(a1);
    v6 = a1->f0x1714_32;
    if ((int32_t)(a1->f0x170c_32 - v6 + 11) > 8) {
        a1->f0x170c_32 = 7;
        return;
    }
    if (v6 < 14) {
        a1->f0x1710_16 = a1->f0x1710_16 | shl16(2, (uint8_t)v6 & 0x1f);
        v7 = v6 + 3;
    } else {
        v8 = a1->f0x28_32;
        v9 = (void *)a1->f0x10_64;
        a1->f0x1710_16 = a1->f0x1710_16 | shl16(2, (uint8_t)v6 & 0x1f);
        *(uint8_t *)(v9 + v8) = a1->f0x1710_8;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
        v10 = a1->f0x1714_32;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        a1->f0x1710_16 = lshr16(2, (16 - (uint8_t)v10) & 0x1f);
        v7 = v10 - 13;
    }
    a1->f0x1714_32 = v7;
    if (v7 < 10) {
        a1->f0x1710_16 = a1->f0x1710_16;
        v11 = v7 + 7;
    } else {
        v12 = a1->f0x28_32;
        v13 = (void *)a1->f0x10_64;
        a1->f0x1710_16 = a1->f0x1710_16;
        *(uint8_t *)(v13 + v12) = a1->f0x1710_8;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
        v14 = a1->f0x1714_32;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        a1->f0x1710_16 = 0;
        v11 = v14 - 9;
    }
    a1->f0x1714_32 = v11;
    sub_140007840(a1);
    a1->f0x170c_32 = 7;
    return;
}
