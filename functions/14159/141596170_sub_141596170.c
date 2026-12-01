/* sub_141596170 @ 0x141596170
 * 363 bytes, 24 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141596193 (indirect)
 *   0x1415961e4 (indirect)
 *   0x14159621a sub_141593240
 *   0x141596238 sub_141650600
 *   0x14159623f sub_141650390
 *   0x14159627a sub_141650600
 *   0x141596281 sub_141650390
 *   0x1415962aa (indirect)
 *   0x1415962c5 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141596170(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141596170_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141596170_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596170_0) == 24, "");

// 0x141596170 sub_141596170 (363 bytes)
// likely: that there is no result (heuristic)
void sub_141596170(struct s_141596170_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v7, v8, v9, v10, v11, v14, v17;
    void *v2, *v5, *v6, *v12, *v15, *v18;
    uint32_t v13, v16;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, v1) /* likely */;
            a1->f0x0_64 = 0;
        }
        a1->f0x10_64 = 0;
        return;
    }
    v3 = (a3 + 3) & 0xfffffffffffffffc;
    shadow_3 = 2;
    v4 = v3 * 40;
    v5 = *(ptr_u *)&g_14251f348;
    v6 = *(ptr_u *)v5;
    if (a1->f0x0_64 == 0) {
        v7 = VTCALL(v6, 10)(v5, v4, &shadow_3) /* likely */;
        a1->f0x10_64 = v3;
        a1->f0x0_64 = v7;
        return;
    }
    v8 = VTCALL(v6, 10)(v5, v4, &shadow_3) /* likely */;
    v9 = a1->f0x8_64 < v3 ? a1->f0x8_64 : v3;
    v10 = 0;
    v11 = v9;
    while (v11 != 0) {
        sub_141593240(v10 + v8, a1->f0x0_64 + v10);
        v12 = (void *)(a1->f0x0_64 + v10);
        v13 = *(uint32_u *)v12;
        if ((uint8_t)(v13 & 0x1f) < 10) goto continue_b11;
        if (((uint8_t)(v13 >> 9) & 1) == 0) {
            sub_141650390(v12);
        } else {
            sub_141650600(v12);
        }
    continue_b11:
        v10 = v10 + 40;
        v11 = v11 - 1;
    }
    v14 = v9 * 40;
    while (v9 < a1->f0x8_64) {
        v15 = (void *)(a1->f0x0_64 + v14);
        v16 = *(uint32_u *)v15;
        if ((uint8_t)(v16 & 0x1f) < 10) goto continue_b19;
        if (((uint8_t)(v16 >> 9) & 1) == 0) {
            sub_141650390(v15);
        } else {
            sub_141650600(v15);
        }
    continue_b19:
        v9 = v9 + 1;
        v14 = v14 + 40;
    }
    v17 = a1->f0x0_64;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_14251f348;
        VCALL(v18, 12)(v18, v17) /* likely */;
    }
    a1->f0x0_64 = v8;
    a1->f0x10_64 = v3;
    return;
}
