/* sub_140df53b0 @ 0x140df53b0
 * 497 bytes, 21 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df53ec (indirect)
 *   0x140df5417 (indirect)
 *   0x140df545f (indirect)
 *   0x140df54a1 (indirect)
 *   0x140df54f4 (indirect)
 *   0x140df553b (indirect)
 *   0x140df5580 (indirect)
 * structure: 13 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140df53b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df53b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df53b0_1) == 48, "");

struct s_140df53b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df53b0_0) == 196, "");

// 0x140df53b0 sub_140df53b0 (497 bytes)
// likely: that there is no result (heuristic)
void sub_140df53b0(struct s_140df53b0_0 *a1, struct s_140df53b0_1 *a2)
{
    void *v1, *v4, *v5, *v9, *v14, *v20, *v25, *v30;
    uint64_t v2, v3, v6, v7, v10, v12, v15, v17, v19, v22, v24, v26, v28, v31;
    int32_t v8, v11, v13, v16, v18, v21, v23, v27, v29, v32;
    uint128_t local_28;
    uint8_t local_18[16];

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    *(uint128_u *)local_18 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, local_18) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    if (*(uint64_u *)local_18 == 0) {
        return;
    }
    if (*(uint64_u *)&local_18[8] == 0) {
        return;
    }
    if ((int32_t)a1->f0x80_32 >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = (void *)(*(uint64_u *)local_18 != 0 ? *(uint64_u *)&local_18[8] : 0);
            v10 = v7 + a1->f0x78_64;
            VCALL(v9, 2)(v9, *(uint64_u *)v10, *(uint64_u *)(v10 + 8)) /* likely */;
            v11 = v8 + 1;
            v7 = v7 + 16;
            v8 = v11;
        } while (v8 < (int32_t)a1->f0x80_32);
    }
    if ((int32_t)a1->f0x90_32 >= 1) {
        v12 = 0;
        v13 = 0;
        do {
            v14 = (void *)(*(uint64_u *)local_18 != 0 ? *(uint64_u *)&local_18[8] : 0);
            v15 = v12 + a1->f0x88_64;
            VCALL(v14, 3)(v14, *(uint64_u *)v15, *(uint32_u *)(v15 + 8)) /* likely */;
            v16 = v13 + 1;
            v12 = v12 + 12;
            v13 = v16;
        } while (v13 < (int32_t)a1->f0x90_32);
    }
    if ((int32_t)a1->f0xa0_32 >= 1) {
        v17 = 0;
        v18 = 0;
        do {
            v19 = v17 + a1->f0x98_64;
            v20 = (void *)(*(uint64_u *)local_18 != 0 ? *(uint64_u *)&local_18[8] : 0);
            VCALL(v20, 4)(v20, *(uint64_u *)v19, &local_28, __noarg, *(uint64_u *)(v19 + 8), *(uint32_u *)(v19 + 16)) /* likely */;
            v21 = v18 + 1;
            v17 = v17 + 20;
            v18 = v21;
        } while (v18 < (int32_t)a1->f0xa0_32);
    }
    if ((int32_t)a1->f0xb0_32 >= 1) {
        v22 = 0;
        v23 = 0;
        do {
            v24 = v22 + a1->f0xa8_64;
            v25 = (void *)(*(uint64_u *)local_18 != 0 ? *(uint64_u *)&local_18[8] : 0);
            v26 = *(uint64_u *)v24;
            local_28 = *(uint128_u *)(v24 + 8);
            VCALL(v25, 5)(v25, v26, &local_28) /* likely */;
            v27 = v23 + 1;
            v22 = v22 + 24;
            v23 = v27;
        } while (v23 < (int32_t)a1->f0xb0_32);
    }
    if ((int32_t)a1->f0xc0_32 >= 1) {
        v28 = 0;
        v29 = 0;
        do {
            v30 = (void *)(*(uint64_u *)local_18 != 0 ? *(uint64_u *)&local_18[8] : 0);
            v31 = v28 + a1->f0xb8_64;
            VCALL(v30, 6)(v30, *(uint64_u *)v31, *(uint64_u *)(v31 + 8)) /* likely */;
            v32 = v29 + 1;
            v28 = v28 + 16;
            v29 = v32;
        } while (v29 < (int32_t)a1->f0xc0_32);
    }
    return;
}
