/* sub_140c36e20 @ 0x140c36e20
 * 444 bytes, 27 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c36fc7 sub_1416da6f0
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c36e20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c36e20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c36e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416da6f0_0 * */
    uint8_t _pad_0x10[88];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[24];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c36e20_0) == 180, "");

struct s_1416da6f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1416da6f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140c36e20 sub_140c36e20 (444 bytes)
// likely: that there is no result (heuristic)
void sub_140c36e20(struct s_140c36e20_0 *a1, struct s_1416da6f0_1 *a2)
{
    int32_t v1, v7, v16, v20, v23;
    uint64_t v2, v3, v4, v10, v11, v12, v17, v18, v24, v27, v28;
    uint32_t v5, v9, v14, v19, v22, v25, v26;
    void *v6, *v8, *v13, *v15, *v21;

    v1 = a1->f0xb0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)a1 + 160;
    v3 = (int32_t)(uint64_t)a2;
    v4 = a1->f0xa8_64;
    v5 = *(uint32_u *)(((v4 == 0 ? v2 : 0) | v4) + ((((int64_t)v1 - 1) & v3) << 2));
    if (v5 == -1) {
        return;
    }
    v6 = (void *)a1->f0x68_64;
    v7 = v5;
    for (;;) {
        v8 = v6 + (int64_t)v7 * 24;
        if (*(uint64_u *)v8 == (uint64_t)a2) break;
        v9 = *(uint32_u *)(v8 + 16);
        if (v9 == -1) {
            return;
        }
        v7 = v9;
    }
    if ((v8 == NULL ? 0 : (uint64_t)v8 + 8) == 0) {
        return;
    }
    v10 = a1->f0xa8_64;
    v11 = v1 - 1;
    v12 = (v10 == 0 ? v2 : 0) | v10;
    v13 = (void *)(v12 + ((v3 & v11) << 2));
    v14 = *(uint32_u *)v13;
    if (v14 == -1) {
        sub_1416da6f0(a1->f0x8_64, a2);
        return;
    }
    v15 = (void *)a1->f0x68_64;
    v16 = v14;
    for (;;) {
        v17 = (int64_t)v16 * 24;
        v18 = v17 + (uint64_t)v15;
        if (*(uint64_u *)v18 == (uint64_t)a2) break;
        v13 = v15 + 16 + v17;
        v19 = *(uint32_u *)v13;
        if (v19 == -1) {
            sub_1416da6f0(a1->f0x8_64, a2);
            return;
        }
        v16 = v19;
    }
    v20 = *(uint32_u *)v13;
    v21 = (void *)(v12 + ((*(int32_u *)(v18 + 20) & v11) << 2));
    v22 = *(uint32_u *)v21;
    v23 = v22;
    while (v23 != -1) {
        if (v23 == v20) {
            *(uint32_u *)v21 = *(uint32_u *)(v18 + 16);
            break;
        }
        v24 = v23;
        v21 = v15 + ((v24 + ((v24 + 1) << 1)) << 3);
        v25 = *(uint32_u *)v21;
        v23 = v25;
    }
    if ((int32_t)a1->f0x9c_32 < 1) {
        v26 = 0xffffffff;
    } else {
        v26 = a1->f0x98_32;
    }
    *(uint32_u *)(v17 + a1->f0x68_64) = v26;
    a1->f0x9c_32 = a1->f0x9c_32 + 1;
    a1->f0x98_32 = v20;
    v27 = a1->f0x88_64;
    v28 = ((v27 == 0 ? (uint64_t)a1 + 120 : 0) | v27) + ((int64_t)(v20 / 32) << 2);
    *(uint32_u *)v28 = *(uint32_u *)v28 & ~((uint32_t)1 << ((uint8_t)v20 & 0x1f));
    sub_1416da6f0(a1->f0x8_64, a2);
    return;
}
