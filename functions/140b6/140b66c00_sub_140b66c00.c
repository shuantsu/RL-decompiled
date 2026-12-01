/* sub_140b66c00 @ 0x140b66c00
 * 311 bytes, 18 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b66c49 sub_1403a6150
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140b66c00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b66c00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b66c00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b66c00_2) == 12, "");

struct s_140b66c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b66c00_0) == 140, "");

// 0x140b66c00 sub_140b66c00 (311 bytes)
// likely: the result (heuristic)
int32_t sub_140b66c00(struct s_140b66c00_0 *a1, uint64_t a2, struct s_140b66c00_2 *a3)
{
    uint64_t v1, v3;
    void *v2, *v4, *v7, *v11, *v13;
    int32_t v5, v6, v8, v10, v14, v16;
    int64_t v9, v15;
    uint32_t v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a3->f0x0_64;
    }
    sub_1403a6150(&shadow_0, v1, 1);
    if ((int32_t)a1->f0x88_32 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0x80_64;
    shadow_2 = (uint64_t)v2;
    v3 = shadow_0;
    v4 = v2 + 40;
    v5 = 0;
    do {
        if (*(uint64_u *)(v4 - 36) != a2) goto continue_140b66cd2;
        v6 = *(uint32_u *)v4;
        if (v6 < 1) goto continue_140b66cd2;
        v7 = (void *)(*(uint64_u *)(v4 - 8) + 4);
        v8 = 0;
        v9 = 0;
        do {
            if (*(uint64_u *)v7 != v3) goto continue_140b66cc4;
            v10 = a1->f0x68_32;
            if (v10 < 1) goto continue_140b66cc4;
            v11 = (void *)a1->f0x60_64;
            v12 = *(uint32_u *)(v4 - 40);
            v13 = v11;
            v14 = 0;
            v15 = 0;
            do {
                if (*(uint32_u *)v13 == v12) {
                    *(uint32_u *)(v11 + (int64_t)v14 * 12 + 4) = *(uint32_u *)(*(uint64_u *)(shadow_2 + (int64_t)v5 * 48 + 32) + ((int64_t)v8 << 4));
                    return 1;
                }
                v15 = v15 + 1;
                v13 = v13 + 12;
                v14 = v14 + 1;
            } while (v15 < v10);
        continue_140b66cc4:
            v9 = v9 + 1;
            v7 = v7 + 16;
            v8 = v8 + 1;
        } while (v9 < v6);
    continue_140b66cd2:
        v16 = v5 + 1;
        v4 = v4 + 48;
        v5 = v16;
    } while (v5 < (int32_t)a1->f0x88_32);
    return 0;
}
