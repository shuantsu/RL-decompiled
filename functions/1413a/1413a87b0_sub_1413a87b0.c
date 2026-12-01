/* sub_1413a87b0 @ 0x1413a87b0
 * 1028 bytes, 45 blocks, 250 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a8836 sub_14144c0a0
 *   0x1413a8853 memset (import)
 *   0x1413a88e3 sub_14144c0a0
 *   0x1413a88ff memset (import)
 *   0x1413a897d sub_14144c0a0
 *   0x1413a8999 memset (import)
 *   0x1413a89fc sub_14144c0a0
 *   0x1413a8a19 memset (import)
 *   0x1413a8aeb sub_1413a8f60
 *   0x1413a8b17 sub_1413a8f60
 *   0x1413a8b57 sub_1413a8f60
 *   0x1413a8ba8 sub_1413a8f60
 * structure: 22 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413a87b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144c6d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413a87b0 sub_1413a87b0 (1028 bytes)
// likely: the result (heuristic)
int8_t sub_1413a87b0(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rax; // = rax at entry
    uint64_t v1, v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23,
        v24, v25, v26, v27, v29, v30, v31, v32, v33, v34;
    void *v4, *v6, *v9, *v20, *v28, *v35;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1 + a2;
    v2 = a2 >> 52;
    v3 = v1 >> 52;
    local_98 = v2;
    local_78 = v1;
    local_68 = v3;
    if (v2 > v3) {
        return 1;
    }
    rax = v2 << 4;
    v4 = a1 + 8 + rax;
    local_60 = (uint64_t)v4;
    v5 = v2;
    v6 = v4;
    v7 = v2;
    do {
        if (*(uint64_u *)v4 == 0) {
            v8 = sub_14144c200(*(uint64_u *)a1, 0x10000, 0x8000);
            *(uint64_u *)v4 = v8;
            if (v8 == 0) {
                sub_1413a8f60(a1, a2, (v5 - v2) << 52);
                return 0;
            }
            memset(v8, 0, 0x10000, /*out rax*/ &rax) /* likely */;
        }
        v9 = v4 + 8;
        *(uint64_u *)v9 = *(uint64_u *)v9 + 1;
        local_80 = 4095;
        if (v5 != v2) {
            v10 = 0;
            v11 = 0;
        } else {
            v10 = (uint32_t)(a2 >> 40) & 0xfff;
            v11 = v10;
        }
        if (v5 != v3) {
            v12 = 4095;
            v13 = 4095;
        } else {
            v12 = (uint32_t)(v1 >> 40) & 0xfff;
            local_80 = v12;
            v13 = v12;
        }
        local_90 = v10;
        if (v10 > v12) goto continue_b38;
        v14 = v10 << 4;
        local_70 = v14;
        v15 = v10;
        v16 = v14;
        do {
            rax = *(uint64_u *)v4;
            v17 = v14 + rax;
            v18 = *(uint64_u *)v17;
            local_50 = v17;
            if (v18 == 0) {
                v19 = sub_14144c200(*(uint64_u *)a1, 0x10000, 0x8000);
                *(uint64_u *)v17 = v19;
                if (v19 == 0) {
                    sub_1413a8f60(a1, a2, (((v7 - v2) << 12) - v10 + v15) << 40);
                    return 0;
                }
                memset(v19, 0, 0x10000, /*out rax*/ &rax) /* likely */;
                v12 = v13;
            }
            v20 = (void *)(v17 + 8);
            *(uint64_u *)v20 = *(uint64_u *)v20 + 1;
            local_88 = 4095;
            if (v15 != v10) {
                v21 = 0;
            } else {
                v21 = (uint32_t)(a2 >> 28) & 0xfff;
            }
            if (v15 != v12) {
                v22 = 4095;
                v23 = 4095;
            } else {
                v22 = (uint32_t)(v1 >> 28) & 0xfff;
                local_88 = v22;
                v23 = v22;
            }
            local_58 = v21;
            if (v21 > v22) goto continue_b36;
            v24 = v21 << 4;
            v25 = v21;
            do {
                rax = *(uint64_u *)v17;
                v26 = rax + v24;
                if (*(uint64_u *)v26 == 0) {
                    v27 = sub_14144c200(*(uint64_u *)a1, 4096, 2048);
                    *(uint64_u *)v26 = v27;
                    if (v27 == 0) {
                        sub_1413a8f60(a1, a2, (((((v7 - v2) << 12) - v10 + v11) << 12) - v21 + v25) << 28);
                        return 0;
                    }
                    memset(v27, 0, 4096, /*out rax*/ &rax) /* likely */;
                    v22 = v23;
                }
                v28 = (void *)(v26 + 8);
                *(uint64_u *)v28 = *(uint64_u *)v28 + 1;
                if (v25 != v21) {
                    v29 = 0;
                } else {
                    v29 = (uint8_t)(a2 >> 20);
                    rax = a2 >> 20;
                }
                if (v25 != v22) {
                    v30 = 255;
                } else {
                    v30 = (uint8_t)(v1 >> 20);
                    rax = v1 >> 20;
                }
                local_48 = v29;
                if (v29 > v30) goto continue_b34;
                v31 = v29 << 4;
                v32 = v29;
                do {
                    v33 = v31 + *(uint64_u *)v26;
                    if (*(uint64_u *)v33 != 0) goto continue_b32;
                    v34 = sub_14144c200(*(uint64_u *)a1, 2048, 2048);
                    *(uint64_u *)v33 = v34;
                    if (v34 == 0) {
                        sub_1413a8f60(a1, a2, (((((((v7 - v2) << 12) - v10 + v11) << 12) - v21 + v25) << 8) - v29 + v32) << 20);
                        return 0;
                    }
                    memset(v34, 0, 2048, /*out rax*/ &rax) /* likely */;
                continue_b32:
                    v35 = (void *)(v33 + 8);
                    *(uint64_u *)v35 = *(uint64_u *)v35 + 1;
                    v32 = v32 + 1;
                    v31 = v31 + 16;
                } while (v32 <= v30);
                v22 = v23;
            continue_b34:
                v25 = v25 + 1;
                v24 = v24 + 16;
            } while (v25 <= v22);
            v15 = v11;
            v12 = v13;
            v4 = v6;
        continue_b36:
            v15 = v15 + 1;
            v14 = v16 + 16;
            local_70 = v14;
            v16 = v14;
            v11 = v15;
        } while (v11 <= v12);
        v5 = v7;
    continue_b38:
        v5 = v5 + 1;
        v4 = v4 + 16;
        local_60 = (uint64_t)v4;
        v6 = v4;
        v7 = v5;
    } while (v7 <= v3);
    return 1;
}
