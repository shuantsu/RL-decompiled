/* sub_1410fc2c0 @ 0x1410fc2c0
 * 494 bytes, 15 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fc311 sub_1410fbf70
 *   0x1410fc42d memcpy (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410fc2c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410fbf70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410fc2c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fc2c0_1) == 20, "");

struct s_1410fc2c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fc2c0_0) == 48, "");

// 0x1410fc2c0 sub_1410fc2c0 (494 bytes)
// likely: that there is no result (heuristic)
void sub_1410fc2c0(struct s_1410fc2c0_0 *a1, struct s_1410fc2c0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v23, v24;
    uint64_t v22;

    if (a1->f0x0_64 == 0) {
        return;
    }
    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = a1->f0x1c_32 - a1->f0x14_32 + a1->f0x8_32;
        v3 = v1 >= v2 ? v2 : v1;
        sub_1410fbf70(a1, v3);
        a1->f0x2c_32 = a1->f0x2c_32 - v3;
    }
    v4 = a2->f0x12_16;
    v5 = a1->f0x24_32;
    if (v4 <= v5) {
        return;
    }
    v6 = v4 - v5;
    v7 = a1->f0x14_32;
    v8 = a1->f0x8_32 - v7 + a1->f0x1c_32;
    v9 = v6 >= v8 ? v8 : v6;
    v10 = v7;
    v11 = 0;
    v12 = 0;
    do {
        v13 = a1->f0xc_32;
        v14 = v13 - v10 % v13;
        v15 = v9 - v11;
        v16 = v14 >= v15 ? v15 : v14;
        if (a1->f0x10_32 == 0) goto continue_b10;
        v17 = 0;
        v18 = a1->f0x10_32;
        do {
            v19 = a1->f0x14_32;
            v20 = a1->f0xc_32;
            v21 = v19 % v20;
            v22 = a1->f0x24_32 + (v17 * (uint64_t)a2->f0x10_16 + v11);
            memcpy(a1->f0x0_64 + (((v19 - v21) % a1->f0x8_32 * v18 + (uint64_t)(v20 * v17) + v21) << 2), a2->f0x0_64 + (v22 << 2), v16 << 2, v22) /* likely */;
            v23 = a1->f0x10_32;
            v24 = v17 + 1;
            v17 = v24;
            v18 = v23;
        } while (v17 < v18);
        v11 = v12;
    continue_b10:
        a1->f0x14_32 = a1->f0x14_32 + v16;
        v12 = v11 + v16;
        v10 = a1->f0x14_32;
        v11 = v12;
    } while (v11 < v9);
    a1->f0x24_32 = a1->f0x24_32 + v12;
    return;
}
