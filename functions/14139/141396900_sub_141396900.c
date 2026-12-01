/* sub_141396900 @ 0x141396900
 * 170 bytes, 17 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141396900(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141396900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396900_32) == 56, "");

// 0x141396900 sub_141396900 (170 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141396900(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;
    struct s_141396900_32 *v4, *v7;
    void *v5, *v6, *v8;

    v1 = *(uint64_u *)a1;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0xffffffffffffffff;
    v3 = a2;
    v4 = NULL;
    v5 = NULL;
    for (;;) {
        v6 = (void *)(v1 - a2);
        if (v1 >= a2 && (uint64_t)v6 < v2) {
            if (v1 == a2) {
                return (void *)v1;
            }
            v2 = (uint64_t)v6;
            v5 = (void *)v1;
        }
        v7 = *(ptr_u *)(v1 + 56);
        v1 = *(uint64_u *)(v1 + (v3 >> 63 << 3) + 48);
        if (v7 != NULL) {
            v4 = (uint64_t)v7 != v1 ? v7 : v4;
        }
        if (v1 != 0) goto continue_14139695c;
        if (v4 == NULL) break;
        for (;;) {
            v8 = (void *)v4 - a2;
            if ((uint64_t)v4 >= a2 && (uint64_t)v8 < v2) {
                v2 = (uint64_t)v8;
                v5 = (void *)v4;
            }
            v4 = *(ptr_u *)((void *)v4 + (v4->f0x30_64 == 0 ? (uint64_t)56 : 48));
            if (v4 == NULL) {
                return v5;
            }
        }
    continue_14139695c:
        v3 = v3 << 1;
    }
    return v5;
}
