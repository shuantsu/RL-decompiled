/* sub_14118fb40 @ 0x14118fb40
 * 441 bytes, 22 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14118fcc8 memcpy (import)
 * structure: 13 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14118fb40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14118fb40 sub_14118fb40 (441 bytes)
// likely: the result (heuristic)
int8_t sub_14118fb40(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v5, *v20, *v30;
    uint32_t v2, v6, v7, v8, v11, v12, v13, v28, v29, v31, v32, v33;
    uint64_t v3, v4, v16, v19, v21, v24, v27, v34, v35;
    bool v9;
    uint8_t v10;
    uint128_t v14, v15, v17, v18, v22, v23, v25, v26;

    v1 = a3 + 2064;
    v2 = 1;
    v3 = 0;
    for (;;) {
        v4 = (uint64_t)v2 << 2;
        v5 = a1 + v4;
        v6 = *(uint32_u *)(a2 + v4);
        v7 = *(uint32_u *)v5;
        v8 = v6 - v7;
        v9 = v6 == v7;
        if (v9) goto continue_b12;
        v10 = (uint8_t)(11 - v2) & 0x1f;
        v11 = shl32(v8, v10);
        v12 = shl32(1, v10);
        v13 = v11 + v3;
        if (v13 > 2048) {
            return 0;
        }
        v14 = (uint32_t)(int8_t)v2;
        v15 = v_shuffle8x16(v14, v14, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
        v16 = (uint32_t)v3 + (uint64_t)a3;
        v17 = v_shuffle16x8(v15, v15, 0, 8, 1, 9, 2, 10, 3, 11);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        *(uint128_u *)v16 = v18;
        if (v11 >= 17) {
            v19 = (v16 + 16) & 0xfffffffffffffff0;
            do {
                *(uint128_u *)v19 = v18;
                v19 = v19 + 16;
            } while (v19 < v11 + v16);
        }
        v20 = a4 + *(uint32_u *)v5;
        if (v9) goto continue_b12;
        v21 = v8;
        for (;;) {
            v22 = (uint32_t)*(int8_t *)v20;
            v23 = v_shuffle8x16(v22, v22, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
            v24 = (uint32_t)v3 + (uint64_t)v1;
            v25 = v_shuffle16x8(v23, v23, 0, 8, 1, 9, 2, 10, 3, 11);
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            *(uint128_u *)v24 = v26;
            if (v12 < 17) goto continue_14118fc4d;
            v27 = (v24 + 16) & 0xfffffffffffffff0;
            do {
                *(uint128_u *)v27 = v26;
                v27 = v27 + 16;
            } while (v27 < v12 + v24);
        continue_14118fc4d:
            v3 = (uint32_t)v3 + v12;
            v5 = (void *)(v21 - 1);
            if (v21 != 1) {
                v20 = v20 + 1;
                v21 = (uint64_t)v5;
            } else {
                break;
            }
        }
    continue_b12:
        v28 = v2 + 1;
        if (v28 >= 11) {
            v29 = *(uint32_u *)(a2 + 44);
            v30 = a1 + 44;
            v31 = *(uint32_u *)v30;
            v32 = v29 - v31;
            if (v29 == v31) {
                return (uint32_t)v3 == 2048;
            }
            v33 = v32 + v3;
            if (v33 >= 2049) {
                return 0;
            }
            v34 = v3 + (uint64_t)a3;
            *(uint64_u *)v34 = 0xb0b0b0b0b0b0b0b;
            *(uint64_u *)((void *)v34 + 8) = 0xb0b0b0b0b0b0b0b;
            if (v32 >= 17) {
                v35 = (v34 + 16) & 0xfffffffffffffff0;
                do {
                    *(uint64_u *)v35 = 0xb0b0b0b0b0b0b0b;
                    *(uint64_u *)((void *)v35 + 8) = 0xb0b0b0b0b0b0b0b;
                    v35 = v35 + 16;
                } while (v35 < v32 + v34);
            }
            memcpy(v1 + v3, a4 + *(uint32_u *)v30, v32, v5) /* likely */;
            v3 = v33;
            return (uint32_t)v3 == 2048;
        }
        v2 = v28;
    }
}
