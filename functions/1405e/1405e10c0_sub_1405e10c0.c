/* sub_1405e10c0 @ 0x1405e10c0
 * 88 bytes, 10 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1405e10c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405e10c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405e10c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e10c0_0) == 436, "");

struct s_1405e10c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[88];
    uint64_t f0xf0_64; /* struct s_1405e10c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e10c0_32) == 248, "");

// 0x1405e10c0 sub_1405e10c0 (88 bytes)
// likely: the result (heuristic)
void *sub_1405e10c0(struct s_1405e10c0_0 *a1, uint64_t a2)
{
    void *v1;
    int32_t v2, v4;
    struct s_1405e10c0_32 *v3;

    if (a2 == 0) {
        return NULL;
    }
    if ((int32_t)a1->f0x1b0_32 < 1) {
        return NULL;
    }
    v1 = (void *)(a1->f0x1a8_64 + 8);
    v2 = 0;
    do {
        v3 = *(ptr_u *)v1;
        if (v3 == NULL) goto continue_1405e1105;
        do {
            if (v3->f0x90_64 == a2) {
                return (void *)v3;
            }
            v3 = (struct s_1405e10c0_32 *)v3->f0xf0_64;
        } while (v3 != NULL);
    continue_1405e1105:
        v4 = v2 + 1;
        v1 = v1 + 24;
        v2 = v4;
    } while (v2 < (int32_t)a1->f0x1b0_32);
    return NULL;
}
