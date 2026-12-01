/* sub_141166a80 @ 0x141166a80
 * 243 bytes, 10 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141166ac5 sub_141166ce0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141166a80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141166a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141166a80_0) == 80, "");

// 0x141166a80 sub_141166a80 (243 bytes)
// likely: the result (heuristic)
int32_t sub_141166a80(struct s_141166a80_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v5, *v8, *v11;
    uint32_t v2, v4, v7;
    uint64_t v3, v9, v13, v14;
    int32_t v6, v10, v12, v15;

    a1->f0x40_64 = a1->f0x40_64 + 1;
    v1 = a2 + 32;
    v2 = ((uint32_t)(uint64_t)a2 - a1->f0x38_32) & 0x1f;
    v3 = (uint64_t)a1 + ((uint64_t)v2 << 2) + 80;
    v4 = *(uint32_u *)v3;
    v5 = (void *)a1 + ((uint64_t)v2 << 3) + 208;
    *(uint64_u *)a4 = *(uint64_u *)v5;
    v6 = (uint32_t)sub_141166ce0(a1, v1, a3, v5);
    *(uint32_u *)v3 = v6;
    if (v6 < 1) {
        v7 = v4;
    } else {
        v8 = v1 - *(uint64_u *)v5;
        v9 = a1->f0x48_64;
        v10 = 1;
        v11 = a2 + 31;
        do {
            if ((uint64_t)v8 - v10 < v9 || *(uint8_t *)v11 != *(uint8_t *)(v8 - (uint64_t)v1 + (uint64_t)v11)) break;
            v12 = *(uint32_u *)v3 + v10;
            v13 = (v2 - v10) & 0x1f;
            v14 = (uint64_t)a1 + (v13 << 2) + 80;
            if (v12 > *(int32_u *)v14) {
                *(uint32_u *)v14 = v12;
                *(uint64_u *)((void *)a1 + (v13 << 3) + 208) = *(uint64_u *)v5;
            }
            v15 = v10 + 1;
            v10 = v15;
            v11 = v11 - 1;
        } while (v10 < 32);
        v7 = v4;
    }
    return v7;
}
