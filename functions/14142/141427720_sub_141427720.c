/* sub_141427720 @ 0x141427720
 * 646 bytes, 26 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142785c sub_141422060
 *   0x141427970 sub_141422060
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141427720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141427720_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427720_1) == 16, "");

struct s_141427720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141427720_0) == 152, "");

// 0x141427720 sub_141427720 (646 bytes)
// likely: that there is no result (heuristic)
void sub_141427720(struct s_141427720_0 *a1, struct s_141427720_1 *a2)
{
    int32_t v1, v2, v4, v7, v8, v10, v11, v14, v15, v16, v17, v19, v21, v24, v25, v26;
    uint64_t v3, v9, v18;
    void *v5, *v13, *v20, *v28;
    float v6, v22, v23;
    uint32_t v12, v27;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (v1 < v2) {
        v3 = (uint32_t)v1;
        v4 = v2;
        do {
            v5 = (void *)a1->f0x90_64;
            v6 = *(float_u *)(*(uint64_u *)(v5 + ((uint64_t)(int32_t)v3 >> 4 << 3)) + ((uint64_t)((uint32_t)v3 & 0xf) << 3) + 4);
            if ((int32_t)v3 > (int32_t)a2->f0x0_32) {
                v7 = v3 - 1;
                if (!(*(float_u *)(*(uint64_u *)(v5 + ((uint64_t)v7 >> 4 << 3)) + ((uint64_t)((uint32_t)v7 & 0xf) << 3) + 4) >= v6)) goto continue_b12;
                v8 = v3 + 1;
                if (!(*(float_u *)(*(uint64_u *)(v5 + ((uint64_t)v8 >> 4 << 3)) + ((uint64_t)((uint32_t)v8 & 0xf) << 3) + 4) > v6)) goto continue_b12;
                v9 = (uint32_t)v8;
            } else {
                v10 = v3 + 1;
                if (!(*(float_u *)(*(uint64_u *)(v5 + ((uint64_t)v10 >> 4 << 3)) + ((uint64_t)((uint32_t)v10 & 0xf) << 3) + 4) > v6)) goto continue_b12;
                v9 = (uint32_t)v10;
            }
            v11 = v9 + 1;
            v12 = 1;
            for (;;) {
                if ((int32_t)v9 >= v4) break;
                v13 = (void *)a1->f0x90_64;
                if (*(float_u *)(*(uint64_u *)(v13 + ((uint64_t)(int32_t)v9 >> 4 << 3)) + ((uint64_t)((uint32_t)v9 & 0xf) << 3) + 4) >= *(float_u *)(*(uint64_u *)(v13 + ((uint64_t)v11 >> 4 << 3)) + ((uint64_t)((uint32_t)v11 & 0xf) << 3) + 4)) break;
                v9 = (uint32_t)v9 + 1;
                v11 = v11 + 1;
                v12 = v12 + 1;
            }
            sub_141422060(a1, (uint32_t)v3, v12, 1, a2->f0x8_32, a2->f0xc_32);
            v3 = (uint32_t)v3 - 1 + v12;
        continue_b12:
            v14 = a2->f0x4_32;
            v15 = (uint32_t)v3 + 1;
            v3 = (uint32_t)v15;
            v4 = v14;
        } while (v15 < v4);
    }
    v16 = a2->f0x4_32;
    v17 = a2->f0x0_32;
    v18 = (uint32_t)v16;
    v19 = v17;
    while (v16 > v17) {
        v20 = (void *)a1->f0x90_64;
        v21 = v18 - 1;
        v22 = *(float_u *)(*(uint64_u *)(v20 + ((uint64_t)(int32_t)v18 >> 4 << 3)) + ((uint64_t)((uint32_t)v18 & 0xf) << 3) + 4);
        v23 = *(float_u *)(*(uint64_u *)(v20 + ((uint64_t)v21 >> 4 << 3)) + ((uint64_t)((uint32_t)v21 & 0xf) << 3) + 4);
        if ((int32_t)v18 < (int32_t)a2->f0x4_32) {
            if (!(v23 > v22)) goto continue_b23;
            v24 = v18 + 1;
            if (!(*(float_u *)(*(uint64_u *)(v20 + ((uint64_t)v24 >> 4 << 3)) + ((uint64_t)((uint32_t)v24 & 0xf) << 3) + 4) >= v22)) goto continue_b23;
        } else if (!(v23 > v22)) goto continue_b23;
        v25 = v21;
        v26 = v21 - 1;
        v27 = 1;
        for (;;) {
            if (v25 <= v19) break;
            v28 = (void *)a1->f0x90_64;
            if (*(float_u *)(*(uint64_u *)(v28 + ((uint64_t)v25 >> 4 << 3)) + ((uint64_t)((uint32_t)v25 & 0xf) << 3) + 4) >= *(float_u *)(*(uint64_u *)(v28 + ((uint64_t)v26 >> 4 << 3)) + ((uint64_t)((uint32_t)v26 & 0xf) << 3) + 4)) break;
            v25 = v25 - 1;
            v26 = v26 - 1;
            v27 = v27 + 1;
        }
        sub_141422060(a1, (uint32_t)v18, v27, 0xffffffff, a2->f0x8_32, a2->f0xc_32);
        v18 = (uint32_t)v18 + (1 - v27);
    continue_b23:
        v17 = a2->f0x0_32;
        v16 = (uint32_t)v18 - 1;
        v18 = (uint32_t)v16;
        v19 = v17;
    }
    return;
}
