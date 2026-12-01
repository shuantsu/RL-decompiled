/* sub_14144ea80 @ 0x14144ea80
 * 122 bytes, 12 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14144ea80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e030_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14144ea80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14144ea80_33 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_14144ea80_32 * */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ea80_0) == 64, "");

struct s_14144ea80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ea80_32) == 16, "");

struct s_14144ea80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ea80_33) == 16, "");

// 0x14144ea80 sub_14144ea80 (122 bytes)
// likely: that there is no result (heuristic)
void sub_14144ea80(struct s_14144ea80_0 *a1, uint64_t a2)
{
    struct s_14144ea80_32 *v1;
    uint64_t v2, v3, v4, v6;
    struct s_14144ea80_33 *v5;
    int64_t v7;

    if (a2 == 0) {
        return;
    }
    do {
        v1 = (struct s_14144ea80_32 *)a1->f0x30_64;
        if (v1 != NULL) {
            v2 = a1->f0x38_64;
            if (v2 < v1->f0x8_64) {
                v3 = v2 + 1;
                a1->f0x38_64 = v3;
                v4 = a1->f0x28_64;
                if ((int64_t)v4 < 0) goto continue_b10;
                v5 = (struct s_14144ea80_33 *)a1->f0x20_64;
                if (v4 >= v5->f0x8_64) goto continue_b10;
                v6 = v5->f0x0_64 + v4 * 24;
                if (v3 < *(uint64_u *)(v6 + 8) + *(uint64_u *)v6) goto continue_b10;
                v7 = a1->f0x28_64;
                if (v7 >= *(int64_u *)(a1->f0x20_64 + 8)) goto continue_b10;
                a1->f0x28_64 = v7 + 1;
                goto continue_b10;
            }
        }
        a1->f0x38_64 = v1->f0x8_64;
    continue_b10:
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
