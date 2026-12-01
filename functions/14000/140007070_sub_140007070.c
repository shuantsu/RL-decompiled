/* sub_140007070 @ 0x140007070
 * 620 bytes, 16 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400072b5 sub_140006a60
 * tail calls:
 *   sub_140006a60
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f43360 g_141f43360 addr
 * interface:
 *   signature: void sub_140007070(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140003100_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_140007070_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad_0x18[16];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[5860];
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
_Static_assert(sizeof(struct s_140007070_0) == 5912, "");

// 0x140007070 sub_140007070 (620 bytes)
// likely: that there is no result (heuristic)
void sub_140007070(struct s_140007070_0 *a1, uint64_t a2, uint64_t a3, int32_t a4)
{
    int32_t v1, v2, v7, v19;
    uint64_t v3, v8, v13, v18, v20, v23;
    uint16_t v4, v9, v14, v22;
    void *v5, *v10, *v15, *v17, *v24;
    uint32_t v6, v11, v12, v16, v21, v25;

    v1 = a1->f0x1714_32;
    if (v1 < 12) {
        a1->f0x1710_16 = a1->f0x1710_16 | shl16((uint16_t)(a2 - 257), (uint8_t)v1 & 0x1f);
        v2 = v1 + 5;
    } else {
        v3 = a1->f0x28_32;
        v4 = a2 - 257;
        v5 = (void *)a1->f0x10_64;
        a1->f0x1710_16 = a1->f0x1710_16 | shl16(v4, (uint8_t)v1 & 0x1f);
        *(uint8_t *)(v5 + v3) = a1->f0x1710_8;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
        v6 = a1->f0x1714_32;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        a1->f0x1710_16 = lshr16(v4, (16 - (uint8_t)v6) & 0x1f);
        v2 = v6 - 11;
    }
    a1->f0x1714_32 = v2;
    if (v2 < 12) {
        a1->f0x1710_16 = a1->f0x1710_16 | shl16((uint16_t)(a3 - 1), (uint8_t)v2 & 0x1f);
        v7 = v2 + 5;
    } else {
        v8 = a1->f0x28_32;
        v9 = (uint32_t)a3 - 1;
        v10 = (void *)a1->f0x10_64;
        a1->f0x1710_16 = a1->f0x1710_16 | shl16(v9, (uint8_t)v2 & 0x1f);
        *(uint8_t *)(v10 + v8) = a1->f0x1710_8;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
        v11 = a1->f0x1714_32;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        a1->f0x1710_16 = lshr16(v9, (16 - (uint8_t)v11) & 0x1f);
        v7 = v11 - 11;
    }
    a1->f0x1714_32 = v7;
    if (v7 < 13) {
        a1->f0x1710_16 = a1->f0x1710_16 | shl16((uint16_t)(a4 - 4), (uint8_t)v7 & 0x1f);
        v12 = v7 + 4;
    } else {
        v13 = a1->f0x28_32;
        v14 = a4 - 4;
        v15 = (void *)a1->f0x10_64;
        a1->f0x1710_16 = a1->f0x1710_16 | shl16(v14, (uint8_t)v7 & 0x1f);
        *(uint8_t *)(v15 + v13) = a1->f0x1710_8;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
        v16 = a1->f0x1714_32;
        a1->f0x28_32 = a1->f0x28_32 + 1;
        a1->f0x1710_16 = lshr16(v14, (16 - (uint8_t)v16) & 0x1f);
        v12 = v16 - 12;
    }
    a1->f0x1714_32 = v12;
    if (a4 < 1) {
        sub_140006a60(a1, (void *)a1 + 188, (uint32_t)a2 - 1);
        sub_140006a60(a1, (void *)a1 + 2480, (uint32_t)a3 - 1); return;
    }
    v17 = (void *)&g_141f43360;
    v18 = (uint32_t)a4;
    do {
        v19 = a1->f0x1714_32;
        v20 = *(uint8_t *)v17;
        if (v19 < 14) {
            a1->f0x1710_16 = a1->f0x1710_16 | shl16(*(uint16_u *)((void *)a1 + (v20 << 2) + 2726), (uint8_t)v19 & 0x1f);
            v21 = v19 + 3;
        } else {
            v22 = *(uint16_u *)((void *)a1 + (v20 << 2) + 2726);
            v23 = a1->f0x28_32;
            v24 = (void *)a1->f0x10_64;
            a1->f0x1710_16 = a1->f0x1710_16 | shl16(v22, (uint8_t)v19 & 0x1f);
            *(uint8_t *)(v24 + v23) = a1->f0x1710_8;
            a1->f0x28_32 = a1->f0x28_32 + 1;
            *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
            v25 = a1->f0x1714_32;
            a1->f0x28_32 = a1->f0x28_32 + 1;
            a1->f0x1710_16 = lshr16(v22, (16 - (uint8_t)v25) & 0x1f);
            v21 = v25 - 13;
        }
        a1->f0x1714_32 = v21;
        v17 = v17 + 1;
        v18 = v18 - 1;
    } while (v18 != 0);
    sub_140006a60(a1, (void *)a1 + 188, (uint32_t)a2 - 1);
    sub_140006a60(a1, (void *)a1 + 2480, (uint32_t)a3 - 1); return;
}
