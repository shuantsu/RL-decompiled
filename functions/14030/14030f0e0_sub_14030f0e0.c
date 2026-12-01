/* sub_14030f0e0 @ 0x14030f0e0
 * 513 bytes, 26 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030f19e sub_140324c10
 *   0x14030f1e7 sub_140303d60
 *   0x14030f21c sub_14030df00
 *   0x14030f224 sub_14030faa0
 *   0x14030f277 memmove (import)
 *   0x14030f296 sub_1402d7bd0
 *   0x14030f2d0 sub_140324c10
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db700 g_1423db700 read|write 8
 *   0x1423db708 g_1423db708 read|write 4
 *   0x1423db70c g_1423db70c read|write 4
 * interface:
 *   signature: void sub_14030f0e0()  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030f0e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint8_t _pad_0x158[48];
    uint64_t f0x188_64; /* pointer */
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f0e0_32) == 404, "");

// 0x14030f0e0 sub_14030f0e0 (513 bytes)
// likely: that there is no result (heuristic)
void sub_14030f0e0(void)
{
    int32_t v1, v8, v10, v12, v16, v19, v20;
    uint32_t v2, v3, v13, v22, v23;
    int64_t v4, v5;
    uint64_t v6, v11, v14, v15, v21, v24, v25;
    struct s_14030f0e0_32 *v7, *v9;
    void *v17, *v18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(uint32_u *)&g_1423db708;
    if (v1 == 0) {
        return;
    }
    shadow_0 = v1;
    shadow_2 = v1;
    if (v1 < 1) {
        v2 = v1;
        v3 = v1;
        v4 = v1;
    } else {
        v5 = 0;
        v4 = v1;
        do {
            v6 = *(uint64_u *)&g_1423db700 + (v5 << 3);
            v7 = *(ptr_u *)v6;
            shadow_1 = (uint64_t)v7;
            if (v7 == NULL) goto continue_b17;
            *(uint64_u *)v6 = 0;
            v8 = v7->f0x190_32;
            if (v8 == 0) goto continue_b17;
            if ((void *)&v7->f0x148_64 == &v7->f0x188_64 || v8 < 1) {
                v9 = v7;
            } else {
                v10 = v8 + v7->f0x150_32;
                if (v10 > (int32_t)v7->f0x154_32) {
                    v7->f0x154_32 = v10;
                    v11 = v7->f0x148_64;
                    if (v11 != 0 || v10 >= 1) {
                        v7->f0x148_64 = sub_140324c10(v11, (uint32_t)(v10 * 40), 8) /* likely */;
                    }
                }
                v12 = v7->f0x190_32;
                if (v12 < 1) {
                    v13 = v12;
                    v9 = v7;
                } else {
                    v14 = 0;
                    v15 = 0;
                    v16 = 0;
                    do {
                        v17 = (void *)(v7->f0x188_64 + v15);
                        v18 = (void *)(v7->f0x148_64 + ((int32_t)v7->f0x150_32 + v14) * 40);
                        *(uint32_u *)(v18 + 16) = 0;
                        *(uint64_u *)(v18 + 24) = 0;
                        sub_140303d60(v18, v17);
                        v19 = v16 + 1;
                        *(uint64_u *)(v18 + 32) = *(uint64_u *)(v17 + 32);
                        v20 = v7->f0x190_32;
                        v14 = v14 + 1;
                        v15 = v15 + 40;
                        v16 = v19;
                    } while (v16 < v20);
                    v13 = v20;
                    v9 = (struct s_14030f0e0_32 *)shadow_1;
                    v4 = shadow_2;
                }
                v7->f0x150_32 = v7->f0x150_32 + v13;
            }
            sub_14030df00((void *)v7 + 392, 0);
            sub_14030faa0(v9);
        continue_b17:
            v5 = v5 + 1;
        } while (v5 < v4);
        v2 = *(uint32_u *)&g_1423db708;
        v3 = shadow_0;
    }
    if (v2 != v3) {
        v21 = *(uint64_u *)&g_1423db700;
        memmove(v21, v21 + (v4 << 3), (int64_t)(int32_t)(v2 - v3) << 3) /* likely */;
        v2 = *(uint32_u *)&g_1423db708;
    }
    v22 = *(uint32_u *)&g_1423db70c;
    v23 = v2 - v3;
    *(uint32_u *)&g_1423db708 = v23;
    v24 = sub_1402d7bd0(v23, v22, 8);
    if ((uint32_t)v24 != *(uint32_u *)&g_1423db70c) {
        v25 = *(uint64_u *)&g_1423db700;
        *(uint32_u *)&g_1423db70c = v24;
        if (v25 != 0 || (int32_t)v24 >= 1) {
            *(uint64_u *)&g_1423db700 = sub_140324c10(v25, (uint32_t)(v24 << 3), 8) /* likely */;
        }
    }
    return;
}
