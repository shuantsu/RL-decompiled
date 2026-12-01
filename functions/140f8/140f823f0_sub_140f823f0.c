/* sub_140f823f0 @ 0x140f823f0
 * 277 bytes, 23 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140f823f0(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f823f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f823f0_1) == 48, "");

struct s_140f823f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64; /* struct s_140f823f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f823f0_32) == 12, "");

struct s_140f823f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64; /* struct s_140f823f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f823f0_33) == 12, "");

// 0x140f823f0 sub_140f823f0 (277 bytes)
// likely: that there is no result (heuristic)
void sub_140f823f0(int32_t a1, struct s_140f823f0_1 *a2)
{
    int32_t v1, v2, v11, v16;
    uint64_t v3, v5, v6, v7, v15;
    uint8_t v4;
    struct s_140f823f0_32 *v8, *v9, *v13;
    uint32_t v10, v12;
    struct s_140f823f0_33 *v14;

    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if (v1 < 1) {
        return;
    }
    v3 = 0;
    v4 = (uint8_t)(uint64_t)a2;
    v5 = (uint32_t)v1;
    do {
        if (v2 < 1) goto continue_b20;
        v6 = v3;
        v7 = (uint32_t)v2;
        do {
            v8 = *(ptr_u *)(v6 + a2->f0x28_64);
            v9 = NULL;
            while (v8 != NULL) {
                v10 = v8->f0x0_32;
                if (v9 == NULL || (v9->f0x0_32 & 0x40000000) == 0) {
                    v4 = 0;
                } else {
                    v4 = 1;
                }
                if (((uint8_t)(v10 >> 30) & 1) != 0 || v4 == 0) goto continue_b14;
                v11 = ((v10 >> 15) & 0x7fff) - ((v9->f0x0_32 >> 15) & 0x7fff);
                v12 = v11 >> 31;
                if ((int32_t)((v11 ^ v12) - v12) > a1) {
                    v4 = v12;
                } else {
                    v8->f0x0_32 = v10 | 0x80000000;
                    v4 = v12;
                }
            continue_b14:
                v13 = (struct s_140f823f0_32 *)v8->f0x4_64;
                v9 = v8;
                v8 = v13;
            }
            v14 = (struct s_140f823f0_33 *)v6;
            v15 = a2->f0x28_64;
            for (;;) {
                v14 = *(ptr_u *)((void *)v14 + v15);
                if (v14 == NULL) break;
                v16 = v14->f0x0_32;
                if (v16 <= -1) {
                    v14->f0x0_32 = (uint32_t)v16 | 0x40000000;
                }
                v14->f0x0_32 = v14->f0x0_32 & 0x7fffffff;
                v15 = 4;
            }
            v6 = v6 + 8;
            v7 = v7 - 1;
        } while (v7 != 0);
    continue_b20:
        v3 = v3 + ((int64_t)v2 << 3);
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}
