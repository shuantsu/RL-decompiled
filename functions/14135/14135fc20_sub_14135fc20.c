/* sub_14135fc20 @ 0x14135fc20
 * 188 bytes, 17 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * interface:
 *   signature: void sub_14135fc20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135fc20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14135fc20_32 * */
    uint64_t f0x30_64; /* struct s_14135fc20_32 * */
    uint64_t f0x38_64; /* struct s_14135fc20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135fc20_1) == 64, "");

struct s_14135fc20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14135fc20_32 * */
    uint64_t f0x30_64; /* struct s_14135fc20_32 * */
    uint64_t f0x38_64; /* struct s_14135fc20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135fc20_32) == 64, "");

// 0x14135fc20 sub_14135fc20 (188 bytes)
// likely: that there is no result (heuristic)
void sub_14135fc20(void *a1, struct s_14135fc20_1 *a2)
{
    struct s_14135fc20_32 *v1, *v3, *v4, *v5, *v6, *v7;
    void *v2;

    v1 = (struct s_14135fc20_32 *)a2->f0x38_64;
    if (v1 != NULL) {
        v2 = (void *)a2 + 56;
    } else {
        v1 = (struct s_14135fc20_32 *)a2->f0x30_64;
        if (v1 == NULL) goto L_b7;
        v2 = (void *)a2 + 48;
    }
    for (;;) {
        v3 = (struct s_14135fc20_32 *)v1->f0x38_64;
        if (v3 != NULL) {
            v2 = (void *)v1 + 56;
            v1 = v3;
            continue;
        }
        v4 = (struct s_14135fc20_32 *)v1->f0x30_64;
        if (v4 == NULL) break;
        v2 = (void *)v1 + 48;
        v1 = v4;
    }
    *(uint64_u *)v2 = 0;
L_b7:
    v5 = (struct s_14135fc20_32 *)a2->f0x28_64;
    if (v5 != NULL) {
        if ((uint64_t)a2 != *(uint64_u *)a1) {
            *(ptr_u *)((void *)v5 + (v5->f0x30_64 != (uint64_t)a2 ? (uint32_t)56 : 48)) = v1;
        } else {
            *(ptr_u *)a1 = v1;
        }
        if (v1 != NULL) {
            v1->f0x28_64 = (uint64_t)v5;
            v6 = (struct s_14135fc20_32 *)a2->f0x30_64;
            if (v6 != NULL) {
                v1->f0x30_64 = (uint64_t)v6;
                v6->f0x28_64 = (uint64_t)v1;
            }
            v7 = (struct s_14135fc20_32 *)a2->f0x38_64;
            if (v7 != NULL) {
                v1->f0x38_64 = (uint64_t)v7;
                v7->f0x28_64 = (uint64_t)v1;
            }
        }
    }
    a2->f0x38_64 = 0;
    a2->f0x30_64 = 0;
    a2->f0x28_64 = 0;
    return;
}
