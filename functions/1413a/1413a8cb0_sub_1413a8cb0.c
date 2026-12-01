/* sub_1413a8cb0 @ 0x1413a8cb0
 * 681 bytes, 47 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * structure: 18 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413a8cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413a8cb0 sub_1413a8cb0 (681 bytes)
// likely: that there is no result (heuristic)
void sub_1413a8cb0(void *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v17, v19, v20, v21, v23, v24;
    void *v4, *v22;
    bool v12, v16, v18;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = a2;
    v1 = a3 - 1 + a2;
    v2 = a2 >> 52;
    local_70 = v1;
    v3 = v1 >> 52;
    local_68 = v2;
    local_78 = v3;
    if (v2 > v3) {
        return;
    }
    v4 = a1 + 8 + (v2 << 4);
    local_50 = (uint64_t)v4;
    v5 = v2;
    do {
        shadow_2 = 0;
        if (v2 != v5) {
            v6 = 0;
        } else {
            v6 = (uint32_t)(a2 >> 40) & 0xfff;
            shadow_2 = v6;
        }
        if (v2 != v3) {
            v7 = 4095;
        } else {
            v7 = (uint32_t)(v1 >> 40) & 0xfff;
        }
        if (v6 > v7) goto continue_b44;
        v8 = v6 << 4;
        local_58 = v8;
        v9 = v6;
        do {
            v10 = *(uint64_u *)v4 + v8;
            local_40 = v10;
            if (v6 != v9 || v2 != v5) {
                v11 = 0;
            } else {
                v11 = (uint32_t)(a2 >> 28) & 0xfff;
            }
            v12 = v6 != v7;
            if (v12 || v2 != v3) {
                v13 = 4095;
            } else {
                v13 = (uint32_t)(v1 >> 28) & 0xfff;
            }
            if (v11 > v13) goto continue_b43;
            v14 = v11 << 4;
            local_60 = v14;
            v15 = v11;
            do {
                local_48 = *(uint64_u *)v10 + v14;
                v16 = v15 != v11;
                if (v16 || v6 != v9 || v2 != v5) {
                    v17 = 0;
                } else {
                    v17 = (uint8_t)(a2 >> 20);
                }
                v18 = v15 != v13;
                if (v18 || v12 || v2 != v3) {
                    v19 = 255;
                } else {
                    v19 = (uint8_t)(local_70 >> 20);
                }
                if (v17 > v19) goto continue_b41;
                v20 = v17;
                v21 = v17 << 4;
                do {
                    v22 = *(ptr_u *)local_48;
                    if (v20 != v17 || v16 || v6 != v9 || v2 != local_68) {
                        v23 = 0;
                    } else {
                        v23 = (uint8_t)(shadow_1 >> 12);
                    }
                    if (v20 != v19 || v18 || v12 || v2 != local_78) {
                        v24 = 255;
                    } else {
                        v24 = (uint8_t)(local_70 >> 12);
                    }
                    if (v23 > v24) goto continue_1413a8eb0;
                    do {
                        *(ptr_u *)(*(uint64_u *)(v22 + v21) + (v23 << 3)) = a4;
                        v23 = v23 + 1;
                    } while (v23 <= v24);
                continue_1413a8eb0:
                    v9 = shadow_2;
                    v20 = v20 + 1;
                    v21 = v21 + 16;
                } while (v20 <= v19);
                v14 = local_60;
                v5 = local_68;
                a2 = shadow_1;
            continue_b41:
                v3 = local_78;
                v14 = v14 + 16;
                v10 = local_40;
                v15 = v15 + 1;
                local_60 = v14;
            } while (v15 <= v13);
            v4 = (void *)local_50;
            v1 = local_70;
        continue_b43:
            v6 = v6 + 1;
            v8 = local_58 + 16;
            local_58 = v8;
        } while (v6 <= v7);
    continue_b44:
        v4 = v4 + 16;
        v2 = v2 + 1;
        local_50 = (uint64_t)v4;
    } while (v2 <= v3);
    return;
}
