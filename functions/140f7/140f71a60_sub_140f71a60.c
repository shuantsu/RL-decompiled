/* sub_140f71a60 @ 0x140f71a60
 * 660 bytes, 31 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f71a89 sub_1402d3fe0
 *   0x140f71ab2 sub_140324c10
 *   0x140f71ad2 memcpy (import)
 *   0x140f71af7 sub_140324c10
 *   0x140f71b6e sub_140324c10
 *   0x140f71b9a sub_1402d7bd0
 *   0x140f71bb9 sub_140324c10
 *   0x140f71be8 sub_1402d7bd0
 *   0x140f71bfe sub_140324c10
 *   0x140f71c13 memcpy (import)
 *   0x140f71c52 sub_140324c10
 *   0x140f71c6c sub_140324820
 *   0x140f71cba sub_140399330
 *   0x140f71cc8 sub_140324820
 *   0x140f71cd6 sub_140324820
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140f71a60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f71a60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f71a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[20];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f71a60_0) == 196, "");

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

// 0x140f71a60 sub_140f71a60 (660 bytes)
// likely: that there is no result (heuristic)
void sub_140f71a60(struct s_140f71a60_0 *a1, struct s_1402d3fe0_1 *a2)
{
    void *v1, *v3, *v4, *v5, *v9, *v10, *v13;
    int32_t v2, v7, v12, v14;
    uint64_t v6, v15, v16;
    uint32_t v8, v11;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (void *)a1 + 176;
    sub_1402d3fe0(v1, a2);
    v2 = a1->f0xa8_32;
    local_58 = 0;
    local_50 = v2;
    local_4c = v2;
    if (v2 < 1) {
        v3 = NULL;
        v4 = NULL;
    } else {
        v3 = (void *)sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_58 = (uint64_t)v3;
        v4 = v3;
    }
    if (v2 != 0) {
        memcpy(v3, a1->f0xa0_64, (int64_t)v2 << 1) /* likely */;
    }
    local_48 = 0;
    local_40 = 2;
    local_3c = 2;
    v5 = (void *)sub_140324c10(0, 4, 8) /* likely */;
    local_48 = (uint64_t)v5;
    *(uint32_u *)v5 = 48;
    v6 = v2;
    for (;;) {
        if ((uint32_t)v6 == 0) {
            v7 = 0;
            v8 = 0;
        } else {
            v7 = v6 - 1;
            v8 = v6;
        }
        if (v7 >= (int32_t)a1->f0xc0_32) {
            if (a1->f0x98_32 == 0) {
                v9 = (void *)&g_141a682c0;
            } else {
                v9 = (void *)a1->f0x90_64;
            }
            sub_140399330(v1, v9, (uint32_t)v6 != 0 ? (uint64_t)v4 : (uint64_t)&g_141a682c0);
            if (v5 != NULL) {
                sub_140324820(v5) /* likely */;
            }
            if (v4 != NULL) {
                sub_140324820(v4) /* likely */;
            }
            return;
        }
        if (v8 == 0) {
            local_68 = 0;
            *(uint32_u *)local_60 = 2;
            *(uint32_u *)&local_60[4] = 2;
            v10 = (void *)sub_140324c10(0, 4, 8) /* likely */;
            local_68 = (uint64_t)v10;
            *(uint32_u *)v10 = *(uint32_u *)v5;
            v6 = 2;
            v11 = 2;
        } else {
            local_78 = 0;
            *(uint32_u *)&local_70[4] = 0;
            *(uint32_u *)local_70 = 0;
            v12 = v8 + 1;
            if (v8 == -1) {
                v13 = NULL;
                v14 = 0;
                v11 = 0;
                v10 = NULL;
            } else {
                *(uint32_u *)&local_70[4] = v12;
                if (v12 < 1) {
                    v13 = NULL;
                    v14 = v12;
                    v11 = v12;
                    v10 = NULL;
                } else {
                    v13 = (void *)sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
                    local_78 = (uint64_t)v13;
                    v14 = v12;
                    v11 = v12;
                    v10 = v13;
                }
            }
            *(uint32_u *)local_70 = 2;
            if (v14 <= 1) {
                v15 = sub_1402d7bd0(2, v11, 2);
                v11 = v15;
                *(uint32_u *)&local_70[4] = v15;
                if (v13 != NULL || (int32_t)v15 >= 1) {
                    v13 = (void *)sub_140324c10(v13, (uint32_t)(v15 << 1), 8) /* likely */;
                    local_78 = (uint64_t)v13;
                    v10 = v13;
                }
            }
            *(uint32_u *)v13 = *(uint32_u *)v5;
            *(uint32_u *)local_70 = v12;
            if (v12 > (int32_t)v11) {
                v16 = sub_1402d7bd0((uint32_t)v12, v11, 2);
                *(uint32_u *)&local_70[4] = v16;
                v10 = (void *)sub_140324c10(v13, (uint32_t)(v16 << 1), 8) /* likely */;
                v11 = v16;
            }
            memcpy(v10 + 2, v4, (int64_t)(int32_t)v6 << 1) /* likely */;
            local_68 = (uint64_t)v10;
            local_78 = 0;
            *(uint32_u *)local_60 = v12;
            *(uint32_u *)&local_60[4] = v11;
            *(uint64_u *)local_70 = 0;
            v6 = (uint32_t)v12;
        }
        if (v4 != NULL) {
            sub_140324820(v4) /* likely */;
        }
        local_58 = (uint64_t)v10;
        local_68 = 0;
        local_50 = v6;
        local_4c = v11;
        *(uint64_u *)local_60 = 0;
        v4 = v10;
    }
}
