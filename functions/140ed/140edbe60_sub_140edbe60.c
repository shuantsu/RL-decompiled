/* sub_140edbe60 @ 0x140edbe60
 * 386 bytes, 18 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edbe78 sub_140498570
 *   0x140edbedb sub_140498570
 *   0x140edbf5a sub_140324c10
 *   0x140edbf81 sub_1402dae00
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140edbe60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebb800_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140edbe60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[68];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[24];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
    uint8_t _pad_0x148[8];
    uint64_t f0x150_64;
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edbe60_0) == 348, "");

// 0x140edbe60 sub_140edbe60 (386 bytes)
// likely: that there is no result (heuristic)
void sub_140edbe60(struct s_140edbe60_0 *a1)
{
    int32_t v1, v2, v3, v5, v6, v7, v8, v9, v11, v12, v14, v15, v16, v18, v19;
    uint64_t v4, v10, v13, v17;

    sub_140498570((void *)a1 + 112, 0);
    v1 = a1->f0xb8_32;
    if (v1 != 0) {
        if (v1 >= 1) {
            v2 = v1;
            v3 = 0;
            do {
                v4 = a1->f0xb0_64;
                v5 = v3 + 1;
                *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 168 : 0) | v4) + ((((int64_t)v2 - 1) & v3) << 2)) = 0xffffffff;
                v6 = a1->f0xb8_32;
                v2 = v6;
                v3 = v5;
            } while (v3 < v2);
        }
    }
    sub_140498570((void *)a1 + 192, 0);
    v7 = a1->f0x108_32;
    if (v7 != 0) {
        if (v7 >= 1) {
            v8 = v7;
            v9 = 0;
            do {
                v10 = a1->f0x100_64;
                v11 = v9 + 1;
                *(uint32_u *)(((v10 == 0 ? (uint64_t)a1 + 248 : 0) | v10) + ((((int64_t)v8 - 1) & v9) << 2)) = 0xffffffff;
                v12 = a1->f0x108_32;
                v8 = v12;
                v9 = v11;
            } while (v9 < v8);
        }
    }
    a1->f0x118_32 = 0;
    if (a1->f0x11c_32 != 0) {
        a1->f0x11c_32 = 0;
        v13 = a1->f0x110_64;
        if (v13 != 0) {
            a1->f0x110_64 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    a1->f0x140_64 = 0;
    a1->f0x138_32 = 0;
    if (a1->f0x13c_32 != 0) {
        a1->f0x13c_32 = 0;
        sub_1402dae00((void *)a1 + 288, 0);
    }
    v14 = a1->f0x158_32;
    if (v14 != 0) {
        if (v14 >= 1) {
            v15 = v14;
            v16 = 0;
            do {
                v17 = a1->f0x150_64;
                v18 = v16 + 1;
                *(uint32_u *)(((v17 == 0 ? (uint64_t)a1 + 328 : 0) | v17) + ((((int64_t)v15 - 1) & v16) << 2)) = 0xffffffff;
                v19 = a1->f0x158_32;
                v15 = v19;
                v16 = v18;
            } while (v16 < v15);
        }
    }
    return;
}
