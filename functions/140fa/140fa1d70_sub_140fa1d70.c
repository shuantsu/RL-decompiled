/* sub_140fa1d70 @ 0x140fa1d70
 * 257 bytes, 17 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa1dff sub_140fa2dd0
 *   0x140fa1e23 sub_140fa2ad0
 *   0x140fa1e35 sub_140fa2ad0
 *   0x140fa1e47 sub_140fa2ad0
 *   0x140fa1e59 sub_140fa2ad0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518178 g_142518178 read 8
 * interface:
 *   signature: i64@rax sub_140fa1d70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa1b60_0 (likely: the first parameter of 15 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140fa1d70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa1d70_0) == 16, "");

// 0x140fa1d70 sub_140fa1d70 (257 bytes)
// likely: the result (heuristic)
struct s_140fa1d70_0 *sub_140fa1d70(struct s_140fa1d70_0 *a1, void *a2, uint32_t a3)
{
    int64_t v1;
    uint8_t v2;
    uint64_t v3, v4, v6, v9, v10, v11;
    void *v5;
    uint32_t v7, v12, v13, v14, v15;
    bool v8;
    uint8_t local_38[32];
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x0_32 = a3;
    a1->f0x8_64 = *(uint64_u *)a2;
    shadow_0 = *(uint64_u *)a2;
    *(uint64_u *)a2 = 0xffffffffffffffff;
    *(uint128_u *)local_18 = 0;
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)(local_38 + (v1 << 3) + 64);
        if (v3 == -1) break;
        v4 = (uint64_t)((uint32_t)v3 & 0xfff) * 56 + *(uint64_u *)&g_142518178;
        v5 = (void *)(v4 + 48);
        v6 = *(uint32_u *)v5;
        for (;;) {
            v7 = *(uint32_u *)v5;
            v8 = (uint32_t)v6 == v7;
            *(uint32_u *)v5 = v8 ? (uint32_t)v6 & 0x7fffffff : v7;
            v9 = v8 ? v6 : (uint64_t)v7;
            if ((uint32_t)v6 != v7) {
                v6 = v9;
            } else {
                break;
            }
        }
        if (((uint32_t)v9 & 0x7fffffff) == 0) {
            v10 = *(uint32_u *)(v4 + 28);
            sub_140fa2dd0(v3, v10);
            v11 = (uint64_t)local_38 + (v10 << 2) + 32;
            *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
            v2 = 1;
        }
        v1 = v1 + 1;
        if (v1 >= 1) {
            if (v2 == 0) break;
            v12 = *(uint32_u *)local_18;
            if (v12 != 0) {
                sub_140fa2ad0(0, v12);
            }
            v13 = *(uint32_u *)&local_18[4];
            if (v13 != 0) {
                sub_140fa2ad0(1, v13);
            }
            v14 = *(uint32_u *)&local_18[8];
            if (v14 != 0) {
                sub_140fa2ad0(2, v14);
            }
            v15 = *(uint32_u *)&local_18[12];
            if (v15 == 0) break;
            sub_140fa2ad0(3, v15);
            break;
        }
    }
    return a1;
}
