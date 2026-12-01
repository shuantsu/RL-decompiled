/* sub_140ab7540 @ 0x140ab7540
 * 121 bytes, 8 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140ab7540(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ab7540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1352];
    uint64_t f0x548_64; /* pointer */
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab7540_0) == 1364, "");

struct s_140ab7540_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1520];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab7540_1) == 1528, "");

struct s_140ab7540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab7540_32) == 52, "");

// 0x140ab7540 sub_140ab7540 (121 bytes)
// likely: the result (heuristic)
int32_t sub_140ab7540(struct s_140ab7540_0 *a1, struct s_140ab7540_1 *a2)
{
    int32_t v1, v5, v6;
    uint64_t v2;
    void *v3;
    int64_t v4;

    v1 = a1->f0x550_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = a2->f0x5f0_64;
    v3 = (void *)a1->f0x548_64;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(*(uint64_u *)v3 + 48);
        if (v5 > -1) {
            v6 = v5;
        } else {
            v6 = v5 + 31;
        }
        if ((*(uint32_u *)(((v2 == 0 ? (uint64_t)a2 + 1504 : 0) | v2) + ((int64_t)(v6 >> 5) << 2)) >> ((uint32_t)v5 & 0x1f)) & 1) {
            return 1;
        }
        v4 = v4 + 1;
        v3 = v3 + 8;
    } while (v4 < v1);
    return 0;
}
