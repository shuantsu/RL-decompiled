/* sub_140839540 @ 0x140839540
 * 541 bytes, 26 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140839707 (indirect)
 *   0x140839715 sub_1402d86e0
 *   0x14083972c sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 14 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140839540(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140839540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140839540_0) == 76, "");

// 0x140839540 sub_140839540 (541 bytes)
// likely: that there is no result (heuristic)
void sub_140839540(struct s_140839540_0 *a1)
{
    uint64_t v1, v3, v4, v7, v22, v23, v26, v34, v38;
    int32_t v2, v5, v9, v11, v16, v18, v19, v24, v27, v28, v33, v36;
    uint32_t v6, v8, v10, v12, v13, v14, v15, v20, v21, v25, v29, v30, v32;
    uint128_t v17;
    bool v31;
    void *v35, *v37;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[40];
    uint8_t local_40[16];
    uint8_t local_30[16];
    uint64_t local_20;
    uint64_t local_18;

    *(uint32_u *)local_88 = 0;
    *(uint32_u *)&local_88[4] = 1;
    v1 = (uint64_t)a1 + 16;
    *(uint64_u *)&local_88[8] = v1;
    *(uint32_u *)local_78 = 0xffffffff;
    *(uint64_u *)&local_78[4] = 0;
    v2 = a1->f0x28_32;
    if (v2 != 0) {
        v3 = a1->f0x20_64;
        v4 = (v3 == 0 ? v1 : 0) | v3;
        v5 = (v2 - 1) / 32;
        v6 = *(uint32_u *)v4;
        if (v6 != 0) {
            v7 = v6;
            v8 = 0;
        } else {
            v9 = 0;
            v10 = 0;
            do {
                v11 = v9 + 1;
                *(uint32_u *)local_88 = v11;
                v12 = v10 + 32;
                *(uint32_u *)&local_78[8] = v12;
                if (v11 > v5) {
                    *(uint32_u *)&local_78[4] = v2;
                    goto L_b10;
                }
                v13 = *(uint32_u *)(v4 + ((int64_t)v9 << 2) + 4);
                *(uint32_u *)local_78 = 0xffffffff;
                v9 = v11;
                v10 = v12;
            } while (v13 == 0);
            v7 = v13;
            v8 = v12;
        }
        v14 = ~(uint32_t)(v7 - 1) & (uint32_t)v7;
        *(uint32_u *)&local_88[4] = v14;
        if (v14 != 0) {
            v15 = 31 - (uint32_t)(v14 == 0 ? (uint64_t)v14 : (uint64_t)(31 - clz32(v14)));
        } else {
            v15 = 32;
        }
        v16 = v8 - v15 + 31;
        *(uint32_u *)&local_78[4] = v16;
        if (v16 > v2) {
            *(uint32_u *)&local_78[4] = v2;
        }
    }
L_b10:
    *(ptr_u *)local_68 = a1;
    *(uint128_u *)&local_68[8] = *(uint128_u *)local_88;
    v17 = *(uint128_u *)local_78;
    *(uint128_u *)&local_68[24] = v17;
    *(uint128_u *)local_40 = *(uint128_u *)local_68;
    *(uint128_u *)local_30 = *(uint128_u *)&local_68[16];
    local_20 = v_shuffle64x2(v17, v17, 1, 3);
    local_18 = (uint64_t)a1;
    v18 = a1->f0x28_32;
    v19 = v18 >> 5;
    v20 = (uint32_t)0xffffffff << ((uint8_t)v18 & 0x1f);
    *(uint32_u *)local_78 = v20;
    *(uint32_u *)&local_78[4] = v18;
    v21 = (uint32_t)v18 & 0xffffffe0;
    if (v18 != v2) {
        v22 = a1->f0x20_64;
        v23 = (v22 == 0 ? v1 : 0) | v22;
        v24 = (v2 - 1) / 32;
        v25 = v20 & *(uint32_u *)(v23 + ((int64_t)v19 << 2));
        if (v25 != 0) {
            v26 = v25;
        } else {
            v27 = v19;
            do {
                v28 = v27 + 1;
                v21 = v21 + 32;
                if (v28 > v24) {
                    *(uint32_u *)&local_78[4] = v2;
                    goto L_b18;
                }
                v29 = *(uint32_u *)(v23 + ((int64_t)v27 << 2) + 4);
                *(uint32_u *)local_78 = 0xffffffff;
                v27 = v28;
            } while (v29 == 0);
            v26 = v29;
        }
        v30 = ~(uint32_t)(v26 - 1) & (uint32_t)v26;
        v31 = v30 == 0;
        if (v31) {
            v32 = 32;
        } else {
            v32 = 31 - (uint32_t)(v31 ? (uint64_t)v30 : (uint64_t)(31 - clz32(v30)));
        }
        v33 = v21 - v32 + 31;
        *(uint32_u *)&local_78[4] = v33;
        if (v33 > v2) {
            *(uint32_u *)&local_78[4] = v2;
        }
    }
L_b18:
    v34 = *(uint64_u *)local_78;
    for (;;) {
        v35 = *(ptr_u *)local_40;
        v36 = *(uint32_u *)&local_30[12];
        if ((uint32_t)v36 == (uint32_t)(v34 >> 32) && *(uint64_u *)local_30 == v1 && v35 == a1) break;
        v37 = *(ptr_u *)(*(uint64_u *)v35 + ((int64_t)v36 << 4));
        VCALL(v37, 0)(v37) /* likely */;
        *(uint32_u *)&local_30[8] = *(uint32_u *)&local_30[8] & ~*(uint32_u *)&local_40[12];
        sub_1402d86e0(&local_40[8]);
    }
    a1->f0x48_32 = 0;
    v38 = a1->f0x40_64;
    if (v38 != 0) {
        sub_140324820(v38) /* likely */;
        a1->f0x40_64 = 0;
    }
    sub_1402d3ad0(a1); return;
}
