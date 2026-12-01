/* sub_140f371c0 @ 0x140f371c0
 * 629 bytes, 29 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f371ec sub_14030d350
 *   0x140f37200 sub_14030d350
 *   0x140f372ce memmove (import)
 *   0x140f37349 sub_140324820
 *   0x140f37395 memmove (import)
 *   0x140f373b5 sub_1402d7bd0
 *   0x140f373e5 sub_140324c10
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f371c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f371c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f371c0_0) == 208, "");

// 0x140f371c0 sub_140f371c0 (629 bytes)
// likely: that there is no result (heuristic)
void sub_140f371c0(struct s_140f371c0_0 *a1, uint64_t a2)
{
    int32_t v1, v2, v6, v9, v10, v13, v16, v21, v23, v25;
    uint64_t v3, v7, v17, v18, v19, v20, v22, v24;
    int64_t v4, v5, v11;
    void *v8, *v15;
    uint32_t v12, v14;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    sub_14030d350((void *)a1 + 96, &shadow_1);
    sub_14030d350((void *)a1 + 128, &shadow_1);
    v1 = a1->f0xc8_32;
    v2 = v1 - 1;
    shadow_2 = v2;
    if (v2 < 0) {
        return;
    }
    local_50 = v2;
    v3 = (int64_t)v2 << 4;
    local_58 = v3;
    shadow_3 = v1;
    v4 = v2;
    v5 = v1;
    v6 = v2;
    do {
        v7 = v3 + a1->f0xc0_64;
        v8 = (void *)(v7 + 8);
        v9 = *(uint32_u *)v8;
        if (v9 != 0) {
            v10 = 0;
            v11 = 0;
            v12 = *(uint64_u *)*(uint64_u *)v7 != a2;
            v13 = 0;
            do {
                v14 = v10 + 1;
                v11 = v11 + 1;
                if (v11 < v9) {
                    v15 = (void *)(*(uint64_u *)v7 + (v11 << 3));
                    while (v12 == (*(uint64_u *)v15 != a2)) {
                        v14 = v14 + 1;
                        v11 = v11 + 1;
                        if (v11 >= v9) break;
                        v15 = v15 + 8;
                    }
                }
                v16 = v14 - v10;
                if (v12 == 0) goto continue_b12;
                if (v13 != v10) {
                    v17 = *(uint64_u *)v7;
                    memmove(v17 + ((int64_t)v13 << 3), v17 + ((int64_t)v10 << 3), (int64_t)v16 << 3) /* likely */;
                }
                v13 = v13 + v16;
            continue_b12:
                v10 = v14;
                v12 = v12 ^ 1;
            } while (v11 < v9);
            *(uint32_u *)v8 = v13;
            a1 = (struct s_140f371c0_0 *)shadow_0;
            v3 = local_58;
            v4 = local_50;
            v5 = shadow_3;
            v6 = shadow_2;
        }
        if (*(uint32_u *)(a1->f0xc0_64 + v3 + 8) != 0) goto continue_b27;
        if (v4 < v5) {
            v18 = v5 - v4;
            do {
                v19 = a1->f0xc0_64 + v3;
                *(uint64_u *)(v19 + 8) = 0;
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                    *(uint64_u *)v19 = 0;
                }
                v3 = v3 + 16;
                v18 = v18 - 1;
            } while (v18 != 0);
            v5 = shadow_3;
            v3 = local_58;
        }
        v21 = ~v6 + a1->f0xc8_32;
        if (v21 != 0) {
            v22 = a1->f0xc0_64;
            memmove(v3 + v22, (v5 << 4) + v22, (int64_t)v21 << 4) /* likely */;
        }
        a1->f0xc8_32 = a1->f0xc8_32 - 1;
        v23 = (uint32_t)sub_1402d7bd0(a1->f0xc8_32, a1->f0xcc_32, 16);
        if ((uint32_t)v23 == a1->f0xcc_32) goto continue_b27;
        a1->f0xcc_32 = v23;
        v24 = a1->f0xc0_64;
        if (v24 != 0 || v23 >= 1) {
            a1->f0xc0_64 = sub_140324c10(v24, (uint32_t)(v23 << 4), 8) /* likely */;
        }
    continue_b27:
        v25 = v6 - 1;
        shadow_2 = v25;
        v5 = v5 - 1;
        shadow_3 = v5;
        v3 = v3 - 16;
        local_58 = v3;
        v4 = v4 - 1;
        local_50 = v4;
        v6 = v25;
    } while (v6 > -1);
    return;
}
