/* sub_140b65ee0 @ 0x140b65ee0
 * 328 bytes, 24 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b65f78 sub_1403a6150
 *   0x140b65ff8 sub_14038f780
 *   0x140b6601c sub_140b5ed50
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140b65ee0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b65ee0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b65ee0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b65ee0_2) == 12, "");

struct s_140b65ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b65ee0_0) == 140, "");

struct s_140b65ee0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b65ee0_32) == 12, "");

// 0x140b65ee0 sub_140b65ee0 (328 bytes)
// likely: the result (heuristic)
int32_t sub_140b65ee0(struct s_140b65ee0_0 *a1, uint32_t a2, struct s_140b65ee0_2 *a3)
{
    uint64_t v1, v3, v4, v6, v7, v9;
    int32_t v2, v5, v8, v15, v16;
    struct s_140b65ee0_32 *v10;
    int64_t v11;
    void *v12;
    uint8_t v13;
    uint32_t v14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if ((int32_t)a1->f0x88_32 < 1) {
        return 0;
    }
    shadow_0 = 0;
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x80_64 + v1;
        if (*(uint32_u *)v3 != a2) goto continue_b16;
        if ((int32_t)a1->f0x78_32 < 1) goto continue_b16;
        v4 = 0;
        v5 = 0;
        do {
            v6 = a1->f0x70_64 + v4;
            if (*(uint32_u *)(v6 + 8) != a2) goto continue_b14;
            if (*(uint8_t *)(v3 + 32) != 3) {
                sub_140b5ed50(v6 + 16, a3);
                return 1;
            }
            if (a3->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a3->f0x0_64;
            }
            sub_1403a6150(&shadow_3, v7, 1);
            v8 = *(uint32_u *)(v3 + 48);
            if (v8 < 1) goto continue_b14;
            v9 = shadow_3;
            v10 = *(ptr_u *)(v3 + 40);
            v11 = 0;
            do {
                if (v10->f0x4_64 != v9) goto continue_140b65f99;
                v12 = (void *)(v6 + 16);
                v13 = *(uint8_t *)v12;
                v14 = v10->f0x0_32;
                if (v13 == 4 || v13 == 6) {
                    sub_14038f780();
                }
                *(uint64_u *)(v6 + 24) = 0;
                *(uint8_t *)v12 = 1;
                *(uint32_u *)(v6 + 20) = v14;
                return 1;
            continue_140b65f99:
                v11 = v11 + 1;
                v10 = (void *)v10 + 12;
            } while (v11 < v8);
        continue_b14:
            v15 = v5 + 1;
            v4 = v4 + 40;
            v5 = v15;
        } while (v5 < (int32_t)a1->f0x78_32);
        v1 = shadow_0;
    continue_b16:
        v1 = v1 + 88;
        v16 = v2 + 1;
        shadow_0 = v1;
        v2 = v16;
    } while (v2 < (int32_t)a1->f0x88_32);
    return 0;
}
