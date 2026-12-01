/* sub_140e9ea40 @ 0x140e9ea40
 * 145 bytes, 13 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140e9ea40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9ea40_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_140e9ea40_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9ea40_2) == 32, "");

// 0x140e9ea40 sub_140e9ea40 (145 bytes)
// likely: the result (heuristic)
void *sub_140e9ea40(void *a1, void *a2, struct s_140e9ea40_2 *a3)
{
    uint32_t v1, v2, v3, v8;
    void *v4, *v6;
    uint64_t v5, v7;

    if (a3 == NULL) {
        return a1;
    }
    do {
        v1 = a3->f0xc_32;
        if (v1 == 0) goto continue_140e9eaa2;
        v2 = a3->f0x0_32;
        v3 = 0;
        do {
            if (v2 == 0) {
                v4 = a1;
            } else {
                v5 = v3 + a3->f0x10_64;
                v6 = a1;
                v7 = 0;
                do {
                    v4 = v6 + 1;
                    if (*(uint8_t *)v6 != *(uint8_t *)(v5 + v7)) break;
                    v7 = v7 + 1;
                    v6 = v4;
                } while (v7 < v2);
            }
            if (v4 == a2) {
                return a2;
            }
            v8 = v3 + v2;
            v3 = v8;
        } while (v3 < v1);
    continue_140e9eaa2:
        a3 = (struct s_140e9ea40_2 *)a3->f0x18_64;
    } while (a3 != NULL);
    return a1;
}
