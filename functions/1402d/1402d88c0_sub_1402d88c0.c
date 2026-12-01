/* sub_1402d88c0 @ 0x1402d88c0
 * 497 bytes, 22 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6f90, unwind sub_1419b6fb0
 * calls:
 *   0x1402d891f sub_140324c10
 *   0x1402d8946 memcpy (import)
 *   0x1402d8952 atexit
 *   0x1402d8a84 sub_1402d86e0
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a64200 u"BadIndex"
 * globals:
 *   0x1423d20a8 g_1423d20a8 write|addr 8
 *   0x1423d20b0 g_1423d20b0 read|write 4
 *   0x1423d20b4 g_1423d20b4 write 4
 *   0x1423d20b8 g_1423d20b8 read|write 4
 * interface:
 *   signature: i64@rax sub_1402d88c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d6660_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1402d88c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d88c0_0) == 100, "");

struct s_1402d88c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d88c0_32) == 28, "");

// 0x1402d88c0 sub_1402d88c0 (497 bytes)
// likely: the result (heuristic)
void *sub_1402d88c0(struct s_1402d88c0_0 *a1, int32_t a2)
{
    uint32_t v1, v8, v9, v10, v11, v15, v16, v19, v20, v21;
    uint64_t v2, v5, v12, v13;
    int32_t v3, v7, v14, v17, v18, v22, v23;
    void *v4, *v6;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[8];
    uint8_t local_30[16];
    uint8_t local_20[16];
    uint64_t local_10;

    v1 = *(uint32_u *)&g_1423d20b8;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1423d20b8 = v1 | 1;
        *(uint64_u *)&g_1423d20a8 = 0;
        *(uint32_u *)&g_1423d20b0 = 9;
        *(uint32_u *)&g_1423d20b4 = 9;
        v2 = sub_140324c10(0, 18, 8) /* likely */;
        *(uint64_u *)&g_1423d20a8 = v2;
        v3 = *(uint32_u *)&g_1423d20b0;
        if (v3 != 0) {
            memcpy(v2, u"BadIndex", (int64_t)v3 << 1) /* likely */;
        }
        atexit(sub_141a02230);
    }
    if (a2 < 0 || a2 >= (int32_t)a1->f0x60_32) {
        v4 = (void *)&g_1423d20a8;
    } else {
        v5 = *(uint64_u *)(a1->f0x58_64 + ((int64_t)a2 << 3));
        v6 = (void *)a1 + 24;
        v7 = a1->f0x30_32;
        if (v7 == 0) {
            v8 = 0;
            v9 = 1;
            v10 = 0;
            v11 = 0;
        } else {
            v12 = a1->f0x28_64;
            v13 = (v12 == 0 ? (uint64_t)v6 : 0) | v12;
            v14 = (v7 - 1) / 32;
            v15 = *(uint32_u *)v13;
            if (v15 != 0) {
                v16 = v15;
                v11 = 0;
                v8 = 0;
            } else {
                v17 = 0;
                v11 = 0;
                do {
                    v18 = v17 + 1;
                    v11 = v11 + 32;
                    if (v18 > v14) {
                        v8 = v18;
                        v9 = 1;
                        v10 = v7;
                        goto L_b14;
                    }
                    v19 = *(uint32_u *)(v13 + ((int64_t)v17 << 2) + 4);
                    v17 = v18;
                } while (v19 == 0);
                v16 = v19;
                v8 = v18;
            }
            v20 = -v16 & v16;
            if (v20 != 0) {
                v21 = 31 - (uint32_t)(v20 == 0 ? (uint64_t)(uint32_t)v14 : (uint64_t)(31 - clz32(v20)));
            } else {
                v21 = 32;
            }
            v22 = v11 - v21 + 31;
            v9 = v20;
            v10 = v22 > v7 ? v7 : v22;
        }
    L_b14:
        *(ptr_u *)local_58 = (void *)a1 + 8;
        *(uint32_u *)&local_58[8] = v8;
        *(uint32_u *)&local_58[12] = v9;
        *(ptr_u *)local_48 = v6;
        *(uint32_u *)&local_48[8] = 0xffffffff;
        *(uint32_u *)&local_48[12] = v10;
        *(uint32_u *)local_38 = v11;
        *(uint32_u *)&local_38[4] = *(uint32_u *)&local_48[12];
        *(uint128_u *)local_30 = *(uint128_u *)local_58;
        *(uint128_u *)local_20 = *(uint128_u *)local_48;
        local_10 = *(uint64_u *)local_38;
        for (;;) {
            v23 = (uint32_t)(*(uint64_u *)&local_20[8] >> 32);
            if (v23 < 0 || v23 >= *(int32_u *)(*(uint64_u *)local_20 + 24)) break;
            v4 = (void *)(*(uint64_u *)*(uint64_u *)local_30 + ((int64_t)v23 << 5));
            if (*(uint64_u *)(v4 + 16) == v5) {
                return v4;
            }
            *(uint32_u *)&local_20[8] = *(uint32_u *)&local_20[8] & ~(uint32_t)(*(uint64_u *)&local_30[8] >> 32);
            sub_1402d86e0(&local_30[8]);
        }
        v4 = NULL;
    }
    return v4;
}
