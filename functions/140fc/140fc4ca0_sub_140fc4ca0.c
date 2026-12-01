/* sub_140fc4ca0 @ 0x140fc4ca0
 * 405 bytes, 29 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc4d3c sub_140fc9e70
 *   0x140fc4d83 sub_140fc4210
 *   0x140fc4d95 sub_140fc4980
 *   0x140fc4e10 memmove (import)
 * structure: 20 ifs, 0 switches, 2 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fc4ca0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fc4ca0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140fc4ca0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[128];
    uint64_t f0x90_64; /* struct s_140fc4210_1 * */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc4ca0_0) == 156, "");

struct s_140fc4210_1; /* likely: accessed elsewhere (types.h) */

// 0x140fc4ca0 sub_140fc4ca0 (405 bytes)
// likely: the result (heuristic)
uint64_t sub_140fc4ca0(struct s_140fc4ca0_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v11, *v14;
    uint32_t v2, v4, v5, v7, v12, v15, v16;
    uint64_t v3, v8, v10, v13, v17;
    struct s_140fc4210_1 *v9;

    if (a1->f0x90_64 == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    while ((uint64_t)v1 != v3) {
        v4 = *(uint32_u *)v1;
        if ((uint8_t)v4 != (uint8_t)a2) goto continue_b6;
        v5 = v4 ^ a2;
        if ((v5 & 0xf00) == 0) {
            if ((v5 & 0xfffff000) == 0) break;
        }
    continue_b6:
        v1 = v1 + 16;
    }
    v6 = (void *)((uint64_t)v1 == v3 ? 0 : (uint64_t)v1 + 8);
    if (v6 == NULL) {
        if (v2 >= a1->f0xc_32) {
            if ((uint8_t)sub_140fc9e70(a1) == 0) goto L_b17;
        }
        if (v2 >= a1->f0xc_32) goto L_b17;
        v7 = a1->f0x8_32;
        a1->f0x8_32 = v7 + 1;
        v8 = ((uint64_t)v7 << 4) + a1->f0x0_64;
        if (v8 == 0) goto L_b17;
        *(uint32_u *)v8 = a2;
        if (v8 == -8) goto L_b17;
        v6 = (void *)(v8 + 8);
    }
    *(uint64_u *)v6 = 0;
    v9 = (struct s_140fc4210_1 *)a1->f0x90_64;
    if ((a2 & 0xff9c0000) != 0) {
        sub_140fc4980(a2, v9, a1->f0x98_32, v6);
    } else {
        sub_140fc4210((uint8_t)a2, v9, v6);
    }
    v10 = *(uint64_u *)v6;
    if (v10 != 0) {
        return v10;
    }
L_b17:
    v11 = (void *)a1->f0x0_64;
    v12 = a1->f0x8_32;
    v13 = ((uint64_t)v12 << 4) + (uint64_t)v11;
    v14 = v11;
    while ((uint64_t)v14 != v13) {
        v15 = *(uint32_u *)v14;
        if ((uint8_t)v15 != (uint8_t)a2) goto continue_140fc4de5;
        v16 = v15 ^ a2;
        if ((v16 & 0xf00) == 0 && (v16 & 0xfffff000) == 0) break;
    continue_140fc4de5:
        v14 = v14 + 16;
    }
    if ((uint64_t)v14 != v13) {
        v17 = ((uint64_t)(v12 - 1) << 4) + (uint64_t)v11;
        if ((uint64_t)v14 < v17) {
            memmove(v14, v14 + 16, (uint32_t)(v17 - (uint64_t)v14) & 0xfffffff0) /* likely */;
        }
        a1->f0x8_32 = a1->f0x8_32 - 1;
    }
    return 0;
}
