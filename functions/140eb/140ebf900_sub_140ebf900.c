/* sub_140ebf900 @ 0x140ebf900
 * 153 bytes, 16 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140ebf900(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9d3d0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140ebf900_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebf900_1) == 12, "");

struct s_140ebf900_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebf900_0) == 12, "");

struct s_140ebf900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ebf900_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebf900_32) == 88, "");

struct s_140ebf900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ebf900_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebf900_33) == 136, "");

// 0x140ebf900 sub_140ebf900 (153 bytes)
// likely: the result (heuristic)
int32_t sub_140ebf900(struct s_140ebf900_0 *a1, struct s_140ebf900_1 *a2)
{
    int32_t v1, v2, v4, v10;
    void *v3, *v6, *v8;
    struct s_140ebf900_32 *v5;
    int64_t v7;
    struct s_140ebf900_33 *v9;

    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL || v1 < 1) goto continue_140ebf96f;
        v6 = (void *)a2->f0x0_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)v6;
            if (v8 == NULL) {
                return 1;
            }
            v9 = (struct s_140ebf900_33 *)v5->f0x50_64;
            if (v9 == NULL) goto continue_140ebf963;
            do {
                if (v9 == v8) {
                    return 1;
                }
                v9 = (struct s_140ebf900_33 *)v9->f0x80_64;
            } while (v9 != NULL);
        continue_140ebf963:
            v7 = v7 + 1;
            v6 = v6 + 8;
        } while (v7 < v1);
    continue_140ebf96f:
        v10 = v4 + 1;
        v3 = v3 + 8;
        v4 = v10;
    } while (v4 < v2);
    return 0;
}
