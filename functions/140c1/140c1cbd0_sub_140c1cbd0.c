/* sub_140c1cbd0 @ 0x140c1cbd0
 * 390 bytes, 23 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1cc1a sub_140c1a710
 *   0x140c1cc40 sub_140bdb040
 *   0x140c1cc4f sub_140bdb040
 *   0x140c1ccd9 memmove (import)
 *   0x140c1cd15 sub_140324820
 *   0x140c1cd25 sub_1417096b8
 *   0x140c1cd35 sub_140324820
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: i64@rax sub_140c1cbd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c1cbd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bdb040_0; /* likely: accessed elsewhere (types.h) */

struct s_140c1cbd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1cbd0_0) == 112, "");

struct s_140c1a710_2; /* likely: accessed elsewhere (types.h) */

struct s_140c1cbd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1cbd0_32) == 16, "");

// 0x140c1cbd0 sub_140c1cbd0 (390 bytes)
// likely: the result (heuristic)
void *sub_140c1cbd0(struct s_140c1cbd0_0 *a1, struct s_140bdb040_0 *a2, struct s_140c1a710_2 *a3)
{
    int32_t v1, v4, v6, v9, v10, v11;
    struct s_140c1cbd0_32 *v2;
    uint64_t v3, v12, v13;
    void *v5;
    int64_t v7;
    uint32_t v8;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint64_t local_60;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_48 = 0;
    local_40 = 0;
    sub_140c1a710((void *)a1 + 104, &shadow_0, a3);
    v1 = shadow_0;
    if (v1 == -1) {
        sub_140bdb040(a2, &local_80);
        v2 = (struct s_140c1cbd0_32 *)local_40;
    } else {
        v3 = (int64_t)v1 * 96 + a1->f0x68_64;
        if (v3 == 0) {
            sub_140bdb040(a2, &local_80);
            v2 = (struct s_140c1cbd0_32 *)local_40;
        } else {
            sub_140bdb040(a2, v3 + 16);
            v2 = NULL;
        }
    }
    if (v2 != NULL) {
        v4 = *(uint32_u *)&g_1424f2068;
        if (v4 >= 1) {
            v5 = *(ptr_u *)&g_1424f2060;
            v6 = 0;
            v7 = 0;
            v8 = *(uint64_u *)v5 != (uint64_t)v2;
            v9 = 0;
            do {
                v10 = v6 + 1;
                v7 = v7 + 1;
                if (v7 < v4) {
                    while (v8 == (*(uint64_u *)(v5 + (v7 << 3)) != (uint64_t)v2)) {
                        v10 = v10 + 1;
                        v7 = v7 + 1;
                        if (v7 >= v4) break;
                    }
                }
                v11 = v10 - v6;
                if (v8 == 0) goto continue_b15;
                if (v9 != v6) {
                    memmove(v5 + ((int64_t)v9 << 3), v5 + ((int64_t)v6 << 3), (int64_t)v11 << 3) /* likely */;
                    v5 = *(ptr_u *)&g_1424f2060;
                }
                v9 = v9 + v11;
            continue_b15:
                v6 = v10;
                v8 = v8 ^ 1;
            } while (v6 < v4);
            *(uint32_u *)&g_1424f2068 = v9;
            a2 = (struct s_140bdb040_0 *)shadow_1;
        }
        v2->f0x8_64 = 0;
        v12 = v2->f0x0_64;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
            v2->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    v13 = local_80;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return (void *)a2;
}
