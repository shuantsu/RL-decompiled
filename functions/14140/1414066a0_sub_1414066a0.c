/* sub_1414066a0 @ 0x1414066a0
 * 219 bytes, 12 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140673b sub_1413dab60
 *   0x141406761 sub_1413dab60
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414066a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413fff30_2 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1414066a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414066a0_0) == 41, "");

// 0x1414066a0 sub_1414066a0 (219 bytes)
// likely: that there is no result (heuristic)
void sub_1414066a0(struct s_1414066a0_0 *a1)
{
    uint32_t v1, v4, v5, v8, v10, v11;
    void *v2, *v6;
    int8_t v3, v7;
    uint64_t v9, v12;

    if (a1->f0x1c_32 == 0) {
        return;
    }
    v1 = a1->f0x8_32;
    v2 = *(ptr_u *)a1->f0x0_64;
    v3 = *(uint8_t *)(v2 + v1);
    if ((v3 & 1) != 0) {
        a1->f0x14_32 = ((int32_t)*(int8_t *)(v2 + (v1 + 1)) << 7) | ((uint32_t)((int32_t)v3 >> 1) & 0x7f);
        v4 = 2;
    } else {
        a1->f0x14_32 = (int32_t)v3 >> 1;
        v4 = 1;
    }
    a1->f0x8_32 = a1->f0x8_32 + v4;
    v5 = a1->f0x8_32;
    v6 = *(ptr_u *)a1->f0x0_64;
    v7 = *(uint8_t *)(v6 + v5);
    if ((v7 & 1) != 0) {
        a1->f0x18_32 = ((int32_t)*(int8_t *)(v6 + (v5 + 1)) << 7) | ((uint32_t)((int32_t)v7 >> 1) & 0x7f);
        v8 = 2;
    } else {
        a1->f0x18_32 = (int32_t)v7 >> 1;
        v8 = 1;
    }
    a1->f0x8_32 = a1->f0x8_32 + v8;
    v9 = sub_1413dab60(a1, a1->f0x8_32, (void *)a1 + 32);
    a1->f0x8_32 = a1->f0x8_32 + (uint32_t)v9;
    v10 = a1->f0x20_32;
    a1->f0x24_32 = a1->f0x8_32;
    a1->f0x28_8 = 1;
    if (((uint8_t)v10 & 1) != 0) {
        v11 = v10 >> 1;
        a1->f0x24_32 = v11;
        v12 = sub_1413dab60(a1, v11, (void *)a1 + 32);
        a1->f0x24_32 = a1->f0x24_32 + (uint32_t)v12;
        a1->f0x28_8 = 0;
    }
    a1->f0x20_32 = a1->f0x20_32 >> 1;
    return;
}
