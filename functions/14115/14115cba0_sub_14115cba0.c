/* sub_14115cba0 @ 0x14115cba0
 * 582 bytes, 36 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14115cba0(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14115cba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1024];
    uint32_t f0x400_32;
    uint32_t f0x404_32;
    uint8_t _pad_0x408[532];
    uint32_t f0x61c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115cba0_32) == 1568, "");

// 0x14115cba0 sub_14115cba0 (582 bytes)
// likely: that there is no result (heuristic)
void sub_14115cba0(uint32_t a1, int64_t a2, int32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v10, *v12, *v15, *v17, *v19;
    int64_t v2, v8, v14, v16, v18;
    struct s_14115cba0_32 *v3;
    uint64_t v4, v5, v6, v9, v25, v26, v30, v34, v35, v37;
    int32_t v7, v11, v13, v20, v21, v27, v28, v29, v33, v36, v38;
    uint32_t v22, v23, v31, v32;
    bool v24;

    v1 = (void *)a6;
    v2 = a7;
    v3 = (struct s_14115cba0_32 *)a5;
    v4 = a3;
    v5 = a2 + 16;
    if (a3 >= *(int32_u *)v5) {
        return;
    }
    v6 = v4 * 12;
    v7 = a4;
    v8 = a2;
    do {
        v9 = *(uint64_u *)a2 + v6;
        v10 = v1 + v7;
        v11 = *(uint32_u *)v9;
        v12 = (void *)(v9 + 4);
        v13 = *(uint32_u *)v12;
        if (a1 != 1) {
            if (v11 >= 1) {
                v14 = v11;
                do {
                    v8 = (uint8_t)(*(uint8_t *)v10 - *(uint8_t *)(v10 - v2));
                    v15 = (void *)v3 + (v8 << 2);
                    *(uint32_u *)v15 = *(uint32_u *)v15 + 2;
                    v10 = v10 + 1;
                    v14 = v14 - 1;
                } while (v14 != 0);
            }
        } else if (v11 < 1) {
            v8 = 0;
        } else {
            v16 = 0;
            do {
                v8 = v16 + 1;
                v17 = (void *)v3 + ((uint64_t)*(uint8_t *)(v10 + v16) << 2);
                *(uint32_u *)v17 = *(uint32_u *)v17 + 2;
                v16 = v8;
            } while (v16 < v11);
        }
        if (v11 < 64) {
            v18 = v11;
        } else {
            v3->f0x400_32 = v3->f0x400_32 + 2;
            if (v13 == 0) goto continue_b32;
            v18 = 0;
        }
        v19 = (void *)(v9 + 8);
        v20 = *(uint32_u *)v19;
        v2 = v20 != 0 ? (int64_t)v20 : v2;
        if ((int32_t)v18 < 8) {
            v21 = v20;
        } else {
            v22 = (uint32_t)(v18 - 8) / 7;
            v23 = 0xfffffff9 - v22 * 7;
            v3->f0x61c_32 = v3->f0x61c_32 + (uint32_t)(((uint64_t)v22 << 1) + 2);
            v21 = *(uint32_u *)v19;
            v8 = v23;
            v18 = (uint32_t)v18 + v23;
        }
        v24 = v21 > 65535;
        if (v24 || *(int32_u *)v12 > 90) {
            v8 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        } else {
            v8 = ((uint64_t)v8 & 0xffffffffffffff00) | 0;
        }
        if (v21 != 0 && !v24) {
            v25 = (uint64_t)v3 + ((uint64_t)(uint8_t)v21 << 2) + 2048;
            *(uint32_u *)v25 = *(uint32_u *)v25 + 2;
            v26 = (uint64_t)v3 + ((uint64_t)(uint8_t)(*(uint32_u *)v19 >> 8) << 2) + 3072;
            *(uint32_u *)v26 = *(uint32_u *)v26 + 2;
        }
        if ((uint8_t)v8 == 0) {
            if (v13 == 0 && (uint32_t)v18 == 0) goto continue_b32;
            v27 = v13 > 15 ? 15 : v13;
            v28 = v18 + ((uint64_t)(uint32_t)v27 << 3);
            v29 = v13 - v27;
            v30 = (uint64_t)v3 + ((int64_t)(v21 != 0 ? v28 : v28 + 128) << 2) + 1024;
            *(uint32_u *)v30 = *(uint32_u *)v30 + 2;
            if (v29 < 1) {
                v8 = (uint32_t)v28;
                goto continue_b32;
            }
            v31 = v29;
            do {
                v32 = v31 > 15 ? 15 : v31;
                v33 = v31 - v32;
                v8 = (int32_t)(((uint64_t)v32 << 3) + 128);
                v34 = (uint64_t)v3 + (v8 << 2) + 1024;
                *(uint32_u *)v34 = *(uint32_u *)v34 + 2;
                v31 = v33;
            } while ((int32_t)v31 > 0);
        } else {
            if ((int32_t)v18 >= 1) {
                v35 = (uint64_t)v3 + ((int64_t)(int32_t)v18 << 2) + 1536;
                *(uint32_u *)v35 = *(uint32_u *)v35 + 2;
            }
            if (v2 > 65535) {
                v36 = v13 - 5;
                v37 = (uint64_t)v3 + ((int64_t)(v36 > 23 ? 2 : v36) << 2) + 1024;
                *(uint32_u *)v37 = *(uint32_u *)v37 + 2;
            } else {
                v3->f0x404_32 = v3->f0x404_32 + 2;
            }
        }
    continue_b32:
        v38 = (uint32_t)v4 + 1;
        v6 = v6 + 12;
        v7 = v7 + (v13 + v11);
        v4 = (uint32_t)v38;
    } while (v38 < *(int32_u *)v5);
    return;
}
