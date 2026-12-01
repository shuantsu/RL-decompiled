/* sub_141779220 @ 0x141779220
 * 545 bytes, 20 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177922f sub_141778f10
 *   0x141779245 sub_141747170
 *   0x14177925c (indirect)
 *   0x14177927e memset (import)
 *   0x141779324 sub_141747170
 *   0x14177933b (indirect)
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141779220(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141778b20_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141779220_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_141779220_32 * */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141779220_0) == 40, "");

struct s_141779220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141779220_32) == 8, "");

// 0x141779220 sub_141779220 (545 bytes)
// likely: the result (heuristic)
uint64_t sub_141779220(struct s_141779220_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v13, v16, v17, v19, v20, v22, v24;
    void *v2, *v11, *v15, *v26;
    bool v3;
    struct s_141779220_32 *v10, *v23, *v25;
    uint32_t v12, v14, v18, v21, v27;

    v1 = sub_141778f10(a1, a2, a3, a4);
    if ((uint8_t)v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 0;
    }
    v2 = (void *)sub_141747170();
    v1 = VCALL(v2, 0)(v2, (uint64_t)a1->f0x0_32 << 3, 8) /* likely */;
    a1->f0x18_64 = v1;
    if (v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 0;
    }
    memset(v1, 0, (uint64_t)a1->f0x0_32 << 3) /* likely */;
    v3 = a2 == 0;
    if (!v3) {
        v4 = 0;
        v5 = a2;
        do {
            v4 = v4 + 12;
            v6 = a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v4 + a1->f0x10_64 - 12) << 3) + 2;
            *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
            v7 = a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v4 + a1->f0x10_64 - 8) << 3) + 2;
            *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
            v8 = a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v4 + a1->f0x10_64 - 4) << 3) + 2;
            *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    *(uint32_u *)(a1->f0x18_64 + 4) = 0;
    if (a1->f0x0_32 >= 2) {
        v9 = 1;
        do {
            v10 = (struct s_141779220_32 *)a1->f0x18_64;
            v11 = (void *)v10 + ((uint64_t)(uint32_t)(v9 - 1) << 3);
            v12 = (uint32_t)v9 + 1;
            *(uint32_u *)((void *)v10 + ((uint64_t)(uint32_t)v9 << 3) + 4) = *(uint16_u *)(v11 + 2) + *(uint32_u *)(v11 + 4);
            v9 = v12;
        } while (v12 < a1->f0x0_32);
    }
    v13 = a1->f0x18_64 + ((uint64_t)(a1->f0x0_32 - 1) << 3);
    v14 = *(uint16_u *)(v13 + 2) + *(uint32_u *)(v13 + 4);
    v15 = (void *)sub_141747170();
    v16 = VCALL(v15, 0)(v15, (uint64_t)v14 << 2, 53) /* likely */;
    a1->f0x20_64 = v16;
    if (v16 == 0) {
        return v16;
    }
    if (!v3) {
        v17 = 0;
        v18 = 0;
        do {
            v17 = v17 + 12;
            *(uint32_u *)(a1->f0x20_64 + ((uint64_t)*(uint32_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v17 + a1->f0x10_64 - 12) << 3) + 4) << 2)) = v18;
            v19 = a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v17 + a1->f0x10_64 - 12) << 3) + 4;
            *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
            *(uint32_u *)(a1->f0x20_64 + ((uint64_t)*(uint32_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v17 + a1->f0x10_64 - 8) << 3) + 4) << 2)) = v18;
            v20 = a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v17 + a1->f0x10_64 - 8) << 3) + 4;
            *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
            *(uint32_u *)(a1->f0x20_64 + ((uint64_t)*(uint32_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v17 + a1->f0x10_64 - 4) << 3) + 4) << 2)) = v18;
            v21 = v18 + 1;
            v22 = a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v17 + a1->f0x10_64 - 4) << 3) + 4;
            *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
            v18 = v21;
        } while (v18 < a2);
    }
    v23 = (struct s_141779220_32 *)a1->f0x18_64;
    v23->f0x4_32 = 0;
    if (a1->f0x0_32 >= 2) {
        v24 = 1;
        do {
            v25 = (struct s_141779220_32 *)a1->f0x18_64;
            v26 = (void *)v25 + ((uint64_t)(uint32_t)(v24 - 1) << 3);
            v23 = (struct s_141779220_32 *)(uint64_t)(uint32_t)v24;
            v27 = (uint32_t)v24 + 1;
            *(uint32_u *)((void *)v25 + ((uint64_t)v23 << 3) + 4) = *(uint16_u *)(v26 + 2) + *(uint32_u *)(v26 + 4);
            v24 = v27;
        } while (v27 < a1->f0x0_32);
    }
    return ((uint64_t)v23 & 0xffffffffffffff00) | 1;
}
