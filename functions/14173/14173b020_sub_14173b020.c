/* sub_14173b020 @ 0x14173b020
 * 203 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14173b020(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173b020_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14173b020_32 * */
    uint64_t f0x18_64; /* struct s_14173b020_33 * */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173b020_2) == 52, "");

struct s_14173b020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14173b020_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173b020_32) == 32, "");

struct s_14173b020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14173b020_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173b020_33) == 24, "");

// 0x14173b020 sub_14173b020 (203 bytes)
// likely: the result (heuristic)
int8_t sub_14173b020(void *a1, int32_t a2, struct s_14173b020_2 *a3, uint8_t a4)
{
    uint64_t v1;
    void *v2, *v3, *v5, *v7, *v8, *v10, *v12, *v13;
    uint8_t v4, v9;
    struct s_14173b020_33 *v6;
    struct s_14173b020_32 *v11;

    v1 = a2;
    a3->f0x30_32 = a2;
    v2 = a1 + v1 * 24;
    if (a4 == 0) {
        a3->f0x10_64 = 0;
        v3 = v2 + 80;
        v4 = *(uint8_t *)v3;
        *(uint8_t *)v3 = v4 == 0 ? 1 : v4;
        if ((uint8_t)-v4 != 0) {
            return 0;
        }
        v5 = v2 + 64;
        a3->f0x18_64 = *(uint64_u *)v5;
        *(ptr_u *)v5 = a3;
        v6 = (struct s_14173b020_33 *)a3->f0x18_64;
        if (v6 != NULL) {
            v6->f0x10_64 = (uint64_t)a3;
        }
        v7 = v2 + 72;
        if (*(uint64_u *)v7 == 0) {
            *(ptr_u *)v7 = a3;
        }
    } else {
        a3->f0x18_64 = 0;
        v8 = v2 + 80;
        v9 = *(uint8_t *)v8;
        *(uint8_t *)v8 = v9 == 0 ? 1 : v9;
        if ((uint8_t)-v9 != 0) {
            return 0;
        }
        v10 = v2 + 72;
        a3->f0x10_64 = *(uint64_u *)v10;
        *(ptr_u *)v10 = a3;
        v11 = (struct s_14173b020_32 *)a3->f0x10_64;
        if (v11 != NULL) {
            v11->f0x18_64 = (uint64_t)a3;
        }
        v12 = v2 + 64;
        if (*(uint64_u *)v12 == 0) {
            *(ptr_u *)v12 = a3;
        }
    }
    *(uint8_t *)(v2 + 80) = 0;
    v13 = a1 + (v1 >> 6 << 3);
    *(uint64_u *)v13 = *(uint64_u *)v13 | shl64(1, (uint8_t)(63 - ((uint32_t)a2 & 0x3f)));
    return 1;
}
