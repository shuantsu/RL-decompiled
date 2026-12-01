/* sub_1413a9b90 @ 0x1413a9b90
 * 211 bytes, 19 blocks, 62 instructions; found by CallTarget (High confidence); state ok
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * interface:
 *   signature: void sub_1413a9b90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a9b90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413a9b90_32 * */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_1413a9b90_32 * */
    uint64_t f0x30_64; /* struct s_1413a9b90_32 * */
    uint64_t f0x38_64; /* struct s_1413a9b90_32 * */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9b90_1) == 72, "");

struct s_1413a9b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_1413a9b90_32 * */
    uint64_t f0x30_64; /* struct s_1413a9b90_32 * */
    uint64_t f0x38_64; /* struct s_1413a9b90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9b90_32) == 64, "");

// 0x1413a9b90 sub_1413a9b90 (211 bytes)
// likely: that there is no result (heuristic)
void sub_1413a9b90(void *a1, struct s_1413a9b90_1 *a2)
{
    struct s_1413a9b90_32 *v1, *v2, *v4, *v5, *v8, *v9;
    void *v3, *v6;
    uint64_t v7;

    v1 = (struct s_1413a9b90_32 *)a2->f0x0_64;
    v2 = (struct s_1413a9b90_32 *)a2->f0x28_64;
    if ((void *)v1 == a2) {
        v1 = (struct s_1413a9b90_32 *)a2->f0x38_64;
        if (v1 != NULL) {
            v3 = (void *)a2 + 56;
        } else {
            v1 = (struct s_1413a9b90_32 *)a2->f0x30_64;
            if (v1 == NULL) goto L_b9;
            v3 = (void *)a2 + 48;
        }
        for (;;) {
            v4 = (struct s_1413a9b90_32 *)v1->f0x38_64;
            if (v4 != NULL) {
                v3 = (void *)v1 + 56;
                v1 = v4;
                continue;
            }
            v5 = (struct s_1413a9b90_32 *)v1->f0x30_64;
            if (v5 == NULL) break;
            v3 = (void *)v1 + 48;
            v1 = v5;
        }
        *(uint64_u *)v3 = 0;
    } else {
        v6 = (void *)a2->f0x8_64;
        *(ptr_u *)v6 = v1;
        v1->f0x8_64 = (uint64_t)v6;
    }
L_b9:
    if (v2 == NULL) {
        return;
    }
    v7 = (uint64_t)a1 + (a2->f0x40_64 << 3) + 8;
    if ((uint64_t)a2 != *(uint64_u *)v7) {
        *(ptr_u *)((void *)v2 + (v2->f0x30_64 != (uint64_t)a2 ? (uint32_t)56 : 48)) = v1;
        if (v1 == NULL) {
            return;
        }
    } else {
        *(ptr_u *)v7 = v1;
        if (v1 == NULL) {
            *(uint64_u *)a1 = *(uint64_u *)a1 & ~((uint64_t)1 << (a2->f0x40_64 & 0x3f));
            return;
        }
    }
    v1->f0x28_64 = (uint64_t)v2;
    v8 = (struct s_1413a9b90_32 *)a2->f0x30_64;
    if (v8 != NULL) {
        v1->f0x30_64 = (uint64_t)v8;
        v8->f0x28_64 = (uint64_t)v1;
    }
    v9 = (struct s_1413a9b90_32 *)a2->f0x38_64;
    if (v9 != NULL) {
        v1->f0x38_64 = (uint64_t)v9;
        v9->f0x28_64 = (uint64_t)v1;
    }
    return;
}
