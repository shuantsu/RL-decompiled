/* sub_1408281d0 @ 0x1408281d0
 * 87 bytes, 10 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1408281d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408281d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408281d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408281d0_0) == 140, "");

struct s_1408281d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408281d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408281d0_32) == 88, "");

struct s_1408281d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408281d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408281d0_33) == 136, "");

// 0x1408281d0 sub_1408281d0 (87 bytes)
// likely: the result (heuristic)
uint64_t sub_1408281d0(struct s_1408281d0_0 *a1, void *a2)
{
    int32_t v1, v4;
    void *v2;
    int64_t v3;
    struct s_1408281d0_32 *v5;
    struct s_1408281d0_33 *v6;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x88_32 - 1;
    if (v1 < 0) {
        return 0;
    }
    v2 = (void *)a1->f0x80_64;
    v3 = v1;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(v2 + (v3 << 3));
        if (v5 == NULL) goto continue_140828213;
        v6 = (struct s_1408281d0_33 *)v5->f0x50_64;
        if (v6 == NULL) goto continue_140828213;
        do {
            if (v6 == a2) {
                return *(uint64_u *)(v2 + ((int64_t)v4 << 3));
            }
            v6 = (struct s_1408281d0_33 *)v6->f0x80_64;
        } while (v6 != NULL);
    continue_140828213:
        v3 = v3 - 1;
        v4 = v4 - 1;
    } while (v3 > -1);
    return 0;
}
