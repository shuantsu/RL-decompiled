/* sub_141903a70 @ 0x141903a70
 * 155 bytes, 12 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141903a70(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419034c0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141903a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141903a70_0) == 392, "");

// 0x141903a70 sub_141903a70 (155 bytes)
// likely: that there is no result (heuristic)
void sub_141903a70(struct s_141903a70_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v6, v7, v8;
    void *v2;
    uint32_t v3, v4, v5;

    if ((uint32_t)a3 == 0) {
        return;
    }
    if ((uint32_t)a3 < 4) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x180_64;
        if ((uint64_t)v2 > (uint64_t)&a1->f0x180_64 || (uint64_t)v2 + ((uint64_t)(uint32_t)(a3 - 1) << 2) < (uint64_t)&a1->f0x180_64) {
            v3 = (uint32_t)a3 & 0xfffffffc;
            v4 = 0;
            do {
                v5 = v4 + 4;
                v4 = v5;
            } while (v4 < v3);
            v6 = (uint64_t)(v3 + 3) >> 2 << 4 >> 2;
            while (v6 != 0) {
                *(uint32_u *)v2 = 0xffffffff;
                v6 = v6 - 1;
                v2 = v2 + 4;
            }
            v1 = v5;
        } else {
            v1 = 0;
        }
    }
    if ((uint32_t)v1 < (uint32_t)a3) {
        v7 = v1 << 2;
        v8 = (uint32_t)a3 - (uint32_t)v1;
        do {
            v7 = v7 + 4;
            *(uint32_u *)(v7 + a1->f0x180_64 - 4) = 0xffffffff;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    return;
}
