/* sub_140e657b0 @ 0x140e657b0
 * 463 bytes, 26 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e657d4 sub_140e4c140
 *   0x140e657ea sub_140301860
 *   0x140e657f7 sub_1402d8820
 *   0x140e65869 sub_140324c10
 *   0x140e65896 memcpy (import)
 *   0x140e658cd sub_140324c10
 *   0x140e658f8 memcpy (import)
 *   0x140e65912 (indirect)
 *   0x140e65926 sub_140324820
 *   0x140e6593c sub_140324820
 *   0x140e65957 sub_1402d3400
 *   0x140e65960 sub_14030ad50
 * structure: 14 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140e657b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e4c140_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140e657b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e657b0_1) == 16, "");

struct s_140e657b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1402d8820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e657b0_0) == 112, "");

struct s_1402d8820_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d8b00_1; /* likely: accessed elsewhere (types.h) */

struct s_140e657b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e657b0_32) == 20, "");

// 0x140e657b0 sub_140e657b0 (463 bytes)
// likely: that there is no result (heuristic)
void sub_140e657b0(struct s_140e657b0_0 *a1, struct s_140e657b0_1 *a2)
{
    void *v1, *v4, *v19;
    uint64_t v2, v6, v9, v11, v13, v16, v18, v20, v21;
    struct s_140e657b0_32 *v3;
    int32_t v5, v8, v12, v15;
    bool v7, v14;
    uint32_t v10, v17;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    sub_140e4c140(a1);
    sub_140301860((void *)a1 + 112, a2->f0x0_64, a2->f0x8_64, 1);
    sub_1402d8820(a1->f0x68_64, &local_58);
    v1 = (void *)local_58;
    v2 = ((int64_t)(int32_t)local_50 << 5) + (uint64_t)v1;
    if ((uint64_t)v1 != v2) {
        shadow_0 = 0;
        v3 = v1 + 8;
        for (;;) {
            *(uint128_u *)local_48 = 0;
            *(uint128_u *)local_38 = 0;
            v4 = (void *)v3 - 8;
            if ((void *)local_48 != v4) {
                v5 = v3->f0x0_32;
                *(uint32_u *)&local_48[12] = v5;
                *(uint32_u *)&local_48[8] = v5;
                v6 = *(uint64_u *)local_48;
                if (v6 == 0) {
                    if (v5 < 1) {
                        v7 = v5 == 0;
                        v8 = v5;
                        v9 = 0;
                        goto L_b6;
                    }
                }
                v9 = sub_140324c10(v6, (uint32_t)(v5 << 1), 8) /* likely */;
                *(uint64_u *)local_48 = v9;
                v10 = *(uint32_u *)&local_48[8];
                v7 = v10 == 0;
                v8 = v10;
            L_b6:
                if (!v7) {
                    if (v3->f0x0_32 == 0) {
                        v11 = (uint64_t)&g_141a682c0;
                    } else {
                        v11 = *(uint64_u *)v4;
                    }
                    memcpy(v9, v11, (int64_t)v8 << 1) /* likely */;
                }
            }
            if ((void *)local_38 != &v3->f0x8_64) {
                v12 = v3->f0x10_32;
                *(uint32_u *)&local_38[12] = v12;
                *(uint32_u *)&local_38[8] = v12;
                v13 = *(uint64_u *)local_38;
                if (v13 == 0) {
                    if (v12 < 1) {
                        v14 = v12 == 0;
                        v15 = v12;
                        v16 = 0;
                        goto L_b15;
                    }
                }
                v16 = sub_140324c10(v13, (uint32_t)(v12 << 1), 8) /* likely */;
                *(uint64_u *)local_38 = v16;
                v17 = *(uint32_u *)&local_38[8];
                v14 = v17 == 0;
                v15 = v17;
            L_b15:
                if (!v14) {
                    if (v3->f0x10_32 == 0) {
                        v18 = (uint64_t)&g_141a682c0;
                    } else {
                        v18 = v3->f0x8_64;
                    }
                    memcpy(v16, v18, (int64_t)v15 << 1) /* likely */;
                }
            }
            v19 = (void *)a2->f0x0_64;
            VCALL(v19, 69)(v19, 0, a2, local_48, 0) /* likely */;
            *(uint64_u *)&local_38[8] = 0;
            v20 = *(uint64_u *)local_38;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
                *(uint64_u *)local_38 = 0;
            }
            *(uint64_u *)&local_48[8] = 0;
            v21 = *(uint64_u *)local_48;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
            }
            if ((uint64_t)v3 + 24 != v2) {
                v3 = (void *)v3 + 32;
            } else {
                break;
            }
        }
    }
    sub_1402d3400(&local_58);
    sub_14030ad50(a2);
    return;
}
