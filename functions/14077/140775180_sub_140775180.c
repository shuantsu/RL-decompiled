/* sub_140775180 @ 0x140775180
 * 510 bytes, 28 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140775212 memmove (import)
 *   0x14077522f sub_1402d7bd0
 *   0x14077525f sub_140324c10
 *   0x14077528b memmove (import)
 *   0x1407752a8 sub_1402d7bd0
 *   0x1407752d8 sub_140324c10
 *   0x14077530b memmove (import)
 *   0x140775328 sub_1402d7bd0
 *   0x140775358 sub_140324c10
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140775180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140775180_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140775180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140775180_0) == 208, "");

// 0x140775180 sub_140775180 (510 bytes)
// likely: that there is no result (heuristic)
void sub_140775180(struct s_140775180_0 *a1, uint64_t a2)
{
    int32_t v1, v8, v12, v16, v17;
    void *v2;
    uint64_t v3, v6, v7, v9, v10, v11, v13, v14, v15, v18, v19, v20;
    int64_t v4;
    uint32_t v5;

    v1 = a1->f0xb8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0xb0_64;
    v3 = 0;
    v4 = 0;
    while (*(uint64_u *)v2 != a2) {
        v4 = v4 + 1;
        if (v4 >= v1) {
            return;
        }
        v2 = v2 + 8;
        v3 = (uint32_t)v3 + 1;
    }
    if ((int32_t)v3 < 0) {
        return;
    }
    v5 = ~(uint32_t)v3;
    v6 = (int32_t)(v3 + 1);
    v7 = (int32_t)v3;
    v8 = a1->f0xa8_32 + v5;
    if (v8 != 0) {
        v9 = a1->f0xa0_64;
        memmove(v9 + (v7 << 3), v9 + (v6 << 3), (int64_t)v8 << 3) /* likely */;
    }
    a1->f0xa8_32 = a1->f0xa8_32 - 1;
    v10 = sub_1402d7bd0(a1->f0xa8_32, a1->f0xac_32, 8);
    if ((uint32_t)v10 != a1->f0xac_32) {
        a1->f0xac_32 = v10;
        v11 = a1->f0xa0_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            a1->f0xa0_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
        }
    }
    v12 = a1->f0xb8_32 + v5;
    if (v12 != 0) {
        v13 = a1->f0xb0_64;
        memmove(v13 + (v7 << 3), v13 + (v6 << 3), (int64_t)v12 << 3) /* likely */;
    }
    a1->f0xb8_32 = a1->f0xb8_32 - 1;
    v14 = sub_1402d7bd0(a1->f0xb8_32, a1->f0xbc_32, 8);
    if ((uint32_t)v14 != a1->f0xbc_32) {
        a1->f0xbc_32 = v14;
        v15 = a1->f0xb0_64;
        if (v15 != 0 || (int32_t)v14 >= 1) {
            a1->f0xb0_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
        }
    }
    v16 = a1->f0xc8_32;
    if (v16 <= (int32_t)v3) {
        return;
    }
    v17 = v5 + v16;
    if (v17 != 0) {
        v18 = a1->f0xc0_64;
        memmove(v18 + (v7 << 2), v18 + (v6 << 2), (int64_t)v17 << 2) /* likely */;
    }
    a1->f0xc8_32 = a1->f0xc8_32 - 1;
    v19 = sub_1402d7bd0(a1->f0xc8_32, a1->f0xcc_32, 4);
    if ((uint32_t)v19 != a1->f0xcc_32) {
        a1->f0xcc_32 = v19;
        v20 = a1->f0xc0_64;
        if (v20 != 0 || (int32_t)v19 >= 1) {
            a1->f0xc0_64 = sub_140324c10(v20, (uint32_t)(v19 << 2), 8) /* likely */;
        }
    }
    return;
}
