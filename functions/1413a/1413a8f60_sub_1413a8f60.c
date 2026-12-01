/* sub_1413a8f60 @ 0x1413a8f60
 * 749 bytes, 37 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a90eb sub_14144c0b0
 *   0x1413a9120 sub_14144c0b0
 *   0x1413a9181 sub_14144c0b0
 *   0x1413a91e3 sub_14144c0b0
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413a8f60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141396b20_2; /* likely: accessed elsewhere (types.h) */

struct s_1413a8f60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141396b20_2 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a8f60_32) == 16, "");

struct s_14144c910_0; /* likely: accessed elsewhere (types.h) */

// 0x1413a8f60 sub_1413a8f60 (749 bytes)
// likely: the result (heuristic)
uint64_t sub_1413a8f60(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v24,
        v27, v29, v32;
    void *v5, *v23, *v26, *v31;
    struct s_1413a8f60_32 *v11;
    struct s_14144c910_0 *v21, *v25, *v28, *v30;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    v1 = a3 - 1 + a2;
    v2 = a2 >> 52;
    v3 = v1 >> 52;
    local_48 = v2;
    shadow_3 = v1;
    local_50 = v3;
    local_78 = v2;
    if (v2 > v3) {
        return (uint64_t)ret_addr;
    }
    v4 = v2 << 4;
    v5 = a1 + 8 + v4;
    local_70 = (uint64_t)v5;
    v6 = v2;
    do {
        shadow_2 = 0;
        local_88 = 4095;
        if (v2 != v6) {
            v7 = 0;
        } else {
            v7 = (uint32_t)(a2 >> 40) & 0xfff;
            shadow_2 = v7;
        }
        if (v2 != v3) {
            v8 = 4095;
        } else {
            v8 = (uint32_t)(v1 >> 40) & 0xfff;
            local_88 = v8;
        }
        local_58 = v7;
        if (v7 <= v8) {
            v9 = v7 << 4;
            local_80 = v9;
            v10 = v7;
            do {
                v11 = (struct s_1413a8f60_32 *)(*(uint64_u *)v5 + v9);
                local_68 = (uint64_t)v11;
                if (v7 != v10) {
                    v12 = 0;
                } else {
                    v12 = (uint32_t)(a2 >> 28) & 0xfff;
                }
                if (v7 != v8) {
                    v13 = 4095;
                } else {
                    v13 = (uint32_t)(v1 >> 28) & 0xfff;
                }
                local_60 = v12;
                if (v12 <= v13) {
                    v14 = v12 << 4;
                    v15 = v12;
                    do {
                        v16 = v11->f0x0_64 + v14;
                        if (v12 != v15) {
                            v17 = 0;
                        } else {
                            v17 = (uint8_t)(a2 >> 20);
                            v4 = a2 >> 20;
                        }
                        if (v12 != v13) {
                            v18 = 255;
                        } else {
                            v18 = (uint8_t)(v1 >> 20);
                            v4 = v1 >> 20;
                        }
                        if (v17 <= v18) {
                            v19 = v17 << 4;
                            v20 = v18 - v17 + 1;
                            do {
                                v21 = *(ptr_u *)a1;
                                v22 = v19 + *(uint64_u *)v16;
                                v23 = (void *)(v22 + 8);
                                v24 = *(uint64_u *)v23;
                                *(uint64_u *)v23 = v24 - 1;
                                if (v24 == 1) {
                                    v4 = sub_14144c380(v21, *(uint64_u *)v22, 2048, 2048);
                                    *(uint64_u *)v22 = 0;
                                }
                                v19 = v19 + 16;
                                v20 = v20 - 1;
                            } while (v20 != 0);
                            v11 = (struct s_1413a8f60_32 *)local_68;
                        }
                        v25 = *(ptr_u *)a1;
                        v26 = (void *)(v16 + 8);
                        v27 = *(uint64_u *)v26;
                        *(uint64_u *)v26 = v27 - 1;
                        if (v27 == 1) {
                            v4 = sub_14144c380(v25, *(uint64_u *)v16, 4096, 2048);
                            *(uint64_u *)v16 = 0;
                        }
                        v12 = v12 + 1;
                        v14 = v14 + 16;
                        v15 = local_60;
                        a2 = shadow_1;
                        v1 = shadow_3;
                    } while (v12 <= v13);
                    v7 = shadow_2;
                    v9 = local_80;
                    v8 = local_88;
                    v5 = (void *)local_70;
                }
                v28 = *(ptr_u *)a1;
                v29 = v11->f0x8_64;
                v11->f0x8_64 = v29 - 1;
                if (v29 == 1) {
                    v4 = sub_14144c380(v28, v11->f0x0_64, 0x10000, 0x8000);
                    v11->f0x0_64 = 0;
                }
                a2 = shadow_1;
                v7 = v7 + 1;
                v1 = shadow_3;
                v9 = v9 + 16;
                v10 = local_58;
                shadow_2 = v7;
                local_80 = v9;
            } while (v7 <= v8);
            v2 = local_78;
            v3 = local_50;
        }
        v30 = *(ptr_u *)a1;
        v31 = v5 + 8;
        v32 = *(uint64_u *)v31;
        *(uint64_u *)v31 = v32 - 1;
        if (v32 == 1) {
            v4 = sub_14144c380(v30, *(uint64_u *)v5, 0x10000, 0x8000);
            *(uint64_u *)v5 = 0;
        }
        a2 = shadow_1;
        v2 = v2 + 1;
        v1 = shadow_3;
        v5 = v5 + 16;
        v6 = local_48;
        local_78 = v2;
        local_70 = (uint64_t)v5;
    } while (v2 <= v3);
    return v4;
}
