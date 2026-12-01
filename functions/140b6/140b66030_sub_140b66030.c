/* sub_140b66030 @ 0x140b66030
 * 405 bytes, 28 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b66105 sub_1403a6150
 *   0x140b661a0 sub_14038f780
 *   0x140b661be sub_140b5ed50
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140b66030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b66030_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b66030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_140b66030_32 * */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b66030_0) == 140, "");

struct s_140b66030_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b66030_2) == 12, "");

struct s_140b66030_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b66030_32) == 12, "");

struct s_140b66030_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b66030_33) == 12, "");

// 0x140b66030 sub_140b66030 (405 bytes)
// likely: the result (heuristic)
int32_t sub_140b66030(struct s_140b66030_0 *a1, uint64_t a2, struct s_140b66030_2 *a3)
{
    int32_t v1, v9, v12, v19, v20;
    struct s_140b66030_32 *v2;
    int64_t v3, v15;
    uint32_t v4, v6, v18, v21;
    uint64_t v5, v7, v8, v10, v11, v13;
    struct s_140b66030_33 *v14;
    void *v16;
    uint8_t v17;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x88_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (struct s_140b66030_32 *)a1->f0x80_64;
    v3 = 0;
    for (;;) {
        if (v2->f0x4_64 == a2) break;
        v3 = v3 + 1;
        if (v3 >= v1) {
            return 0;
        }
        v2 = (void *)v2 + 88;
    }
    v4 = v2->f0x0_32;
    shadow_0 = 0;
    shadow_1 = 0;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = a1->f0x80_64 + v5;
        if (*(uint32_u *)v7 != v4) goto continue_b20;
        if ((int32_t)a1->f0x78_32 < 1) goto continue_b20;
        v8 = 0;
        v9 = 0;
        do {
            v10 = a1->f0x70_64 + v8;
            if (*(uint32_u *)(v10 + 8) != v4) goto continue_b18;
            if (*(uint8_t *)(v7 + 32) != 3) {
                sub_140b5ed50(v10 + 16, a3);
                return 1;
            }
            if (a3->f0x8_32 == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = a3->f0x0_64;
            }
            sub_1403a6150(&shadow_3, v11, 1);
            v12 = *(uint32_u *)(v7 + 48);
            if (v12 < 1) goto continue_b18;
            v13 = shadow_3;
            v14 = *(ptr_u *)(v7 + 40);
            v15 = 0;
            do {
                if (v14->f0x4_64 != v13) goto continue_140b66126;
                v16 = (void *)(v10 + 16);
                v17 = *(uint8_t *)v16;
                v18 = v14->f0x0_32;
                if (v17 == 4 || v17 == 6) {
                    sub_14038f780();
                }
                *(uint64_u *)(v10 + 24) = 0;
                *(uint8_t *)v16 = 1;
                *(uint32_u *)(v10 + 20) = v18;
                return 1;
            continue_140b66126:
                v15 = v15 + 1;
                v14 = (void *)v14 + 12;
            } while (v15 < v12);
        continue_b18:
            v19 = v9 + 1;
            v8 = v8 + 40;
            v9 = v19;
        } while (v9 < (int32_t)a1->f0x78_32);
        v6 = shadow_0;
        v5 = shadow_1;
    continue_b20:
        v20 = v6 + 1;
        v5 = v5 + 88;
        shadow_0 = v20;
        shadow_1 = v5;
        if (v20 >= (int32_t)a1->f0x88_32) {
            v21 = 0;
            break;
        }
        v6 = v20;
    }
    return v21;
}
