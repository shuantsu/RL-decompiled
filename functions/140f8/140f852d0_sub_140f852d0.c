/* sub_140f852d0 @ 0x140f852d0
 * 268 bytes, 23 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140f852d0(i64 a0@rcx, i16 a1@rdx, i16 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f852d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f852d0_0) == 36, "");

// 0x140f852d0 sub_140f852d0 (268 bytes)
// likely: that there is no result (heuristic)
void sub_140f852d0(struct s_140f852d0_0 *a1, uint16_t a2, uint16_t a3)
{
    uint8_t v1;
    uint64_t v2, v4, v6, v8, v11, v12, v13, v15, v18;
    int32_t v3, v5, v7, v9, v10, v16, v17, v19, v20;
    void *v14;

    v1 = 0;
    if ((int32_t)a1->f0x10_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = a1->f0x8_64 + v2;
            if (*(uint32_u *)v4 == a2) {
                *(uint32_u *)v4 = a3;
                v1 = 1;
            }
            v5 = v3 + 1;
            v2 = v2 + 4;
            v3 = v5;
        } while (v3 < (int32_t)a1->f0x10_32);
    }
    if ((int32_t)a1->f0x20_32 >= 1) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = a1->f0x18_64 + v6;
            if (*(uint32_u *)v8 == a2) {
                *(uint32_u *)v8 = a3;
            }
            v9 = v7 + 1;
            v6 = v6 + 4;
            v7 = v9;
        } while (v7 < (int32_t)a1->f0x20_32);
    }
    if (v1 == 0) {
        return;
    }
    v10 = a1->f0x10_32;
    if (v10 < 1) {
        return;
    }
    v11 = (uint32_t)v10;
    v12 = 0;
    v13 = 0;
    do {
        if ((int32_t)v11 < 2) break;
        v14 = (void *)a1->f0x8_64;
        if (*(uint32_u *)(v14 + v13) != *(uint32_u *)(v14 + ((int64_t)((int32_t)(v12 + 1) % (int32_t)v11) << 2))) {
            v12 = (uint32_t)v12 + 1;
            v13 = v13 + 4;
        } else {
            if ((int32_t)v12 < (int32_t)(v11 - 1)) {
                v15 = v13;
                v16 = v12;
                do {
                    v15 = v15 + 4;
                    v17 = v16 + 1;
                    v18 = a1->f0x8_64 + v15;
                    *(uint32_u *)(v18 - 4) = *(uint32_u *)v18;
                    v16 = v17;
                } while (v16 < (int32_t)(a1->f0x10_32 - 1));
            }
            v19 = a1->f0x10_32;
            if (v19 >= 1) {
                a1->f0x10_32 = v19 - 1;
            }
        }
        v20 = a1->f0x10_32;
        v11 = (uint32_t)v20;
    } while ((int32_t)v12 < v20);
    return;
}
