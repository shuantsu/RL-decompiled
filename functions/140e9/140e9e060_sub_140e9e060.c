/* sub_140e9e060 @ 0x140e9e060
 * 290 bytes, 23 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9e07f sub_140f74e80
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140e9e060(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9e010_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e9e060_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9e060_0) == 20, "");

// 0x140e9e060 sub_140e9e060 (290 bytes)
// likely: the result (heuristic)
int8_t sub_140e9e060(struct s_140e9e060_0 *a1, void *a2)
{
    void *v1, *v2, *v9;
    uint16_t v3, v8;
    uint64_t v4, v5, v6, v10, v11, v12, v13, v15, v16;
    int32_t v7;
    uint32_t v14;

    if (a2 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_140f74e80(a2, a1) == 0) {
        return 0;
    }
    v1 = a2 - *(int32_u *)a2;
    if (*(uint16_u *)v1 < 5) {
        a1->f0x10_32 = a1->f0x10_32 - 1;
        return 1;
    }
    v2 = v1 + 4;
    v3 = *(uint16_u *)v2;
    if (v3 != 0) {
        v4 = a1->f0x0_64;
        v5 = v3 - v4 + (uint64_t)a2;
        if (((uint8_t)v5 & 3) != 0) {
            return 0;
        }
        v6 = a1->f0x8_64;
        if (v6 < 5) {
            return 0;
        }
        if (v5 > v6 - 4) {
            return 0;
        }
        v7 = *(uint32_u *)(v4 + v5);
        if (v7 < 0) {
            return 0;
        }
        if (v5 + (uint32_t)v7 > v6 - 1 || v7 == 0) {
            return 0;
        }
    }
    v8 = *(uint16_u *)v2;
    v9 = a2 + v8;
    if (v8 == 0) {
        a1->f0x10_32 = a1->f0x10_32 - 1;
        return 1;
    }
    v10 = *(uint32_u *)v9 + (uint64_t)v9;
    if (v10 == 0) {
        a1->f0x10_32 = a1->f0x10_32 - 1;
        return 1;
    }
    v11 = a1->f0x0_64;
    v12 = v10 - v11;
    if (((uint8_t)v12 & 3) != 0) {
        return 0;
    }
    v13 = a1->f0x8_64;
    if (v13 < 5) {
        return 0;
    }
    if (v12 > v13 - 4) {
        return 0;
    }
    v14 = *(uint32_u *)v10;
    if (v14 > 0x7ffffffe) {
        return 0;
    }
    v15 = (uint64_t)v14 + 4;
    v16 = v15 + v12;
    if (v15 >= v13) {
        return 0;
    }
    if (v12 > v13 - v15) {
        return 0;
    }
    if (v16 > v13 - 1 || *(uint8_t *)(v11 + v16) != 0) {
        return 0;
    }
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return 1;
}
