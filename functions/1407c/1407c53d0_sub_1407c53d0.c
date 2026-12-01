/* sub_1407c53d0 @ 0x1407c53d0
 * 357 bytes, 22 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c540e sub_1407d2090
 * structure: 14 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407c53d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407c53d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c53d0_0) == 76, "");

struct s_1407c53d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c53d0_1) == 12, "");

// 0x1407c53d0 sub_1407c53d0 (357 bytes)
// likely: the result (heuristic)
void *sub_1407c53d0(struct s_1407c53d0_0 *a1, struct s_1407c53d0_1 *a2)
{
    int32_t v1, v7, v17, v18, v19, v20;
    uint64_t v2, v3, v16;
    uint32_t v4, v6, v8, v12, v15, v21, v22;
    void *v5, *v9, *v10;
    int64_t v11, v14;
    uint16_t v13;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        v2 = 0;
        return (void *)(v2 == 0 ? 0 : v2 + 120);
    }
    v3 = a1->f0x40_64;
    v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 56 : 0) | v3) + (((int32_t)sub_1407d2090(a2) & ((int64_t)v1 - 1)) << 2));
    if (v4 == -1) {
        v2 = 0;
        return (void *)(v2 == 0 ? 0 : v2 + 120);
    }
    v5 = (void *)a1->f0x0_64;
    v6 = a2->f0x8_32;
    v7 = v4;
    for (;;) {
        v2 = (int64_t)v7 * 136 + (uint64_t)v5;
        v8 = *(uint32_u *)(v2 + 8);
        if (v8 != v6) goto continue_1407c54a3;
        v9 = (void *)a2->f0x0_64;
        v10 = *(ptr_u *)v2;
        v11 = 0;
        v12 = 0;
        do {
            v13 = *(uint16_u *)(v10 + (v11 << 1));
            v14 = 0;
            v15 = 0;
            do {
                if (v13 != *(uint16_u *)(v9 + (v14 << 1))) goto continue_1407c5487;
                v16 = v12;
                for (;;) {
                    v17 = (uint32_t)(v15 - v12 + v16) & 0x80000003;
                    if (v17 > -1) {
                        v18 = v17;
                    } else {
                        v18 = ((uint32_t)(v17 - 1) | 0xfffffffc) + 1;
                    }
                    v19 = (uint32_t)v16 & 0x80000003;
                    if (v19 > -1) {
                        v20 = v19;
                    } else {
                        v20 = ((uint32_t)(v19 - 1) | 0xfffffffc) + 1;
                    }
                    if (*(uint16_u *)(v10 + ((int64_t)v20 << 1)) != *(uint16_u *)(v9 + ((int64_t)v18 << 1))) goto continue_1407c54a3;
                    v21 = (uint32_t)v16 + 1;
                    if ((int32_t)(v21 - v12) >= 4) {
                        if (v7 != -1) {
                            return (void *)(v2 == 0 ? 0 : v2 + 120);
                        }
                        v2 = 0;
                        return (void *)(v2 == 0 ? 0 : v2 + 120);
                    }
                    v16 = v21;
                }
            continue_1407c5487:
                v14 = v14 + 1;
                v15 = v15 + 1;
            } while (v14 < 4);
            v11 = v11 + 1;
            v12 = v12 + 1;
        } while (v11 < 4);
        if (v8 == 0) break;
    continue_1407c54a3:
        v22 = *(uint32_u *)(v2 + 128);
        if (v22 == -1) {
            v2 = 0;
            return (void *)(v2 == 0 ? 0 : v2 + 120);
        }
        v7 = v22;
    }
    if (v7 != -1) {
        return (void *)(v2 == 0 ? 0 : v2 + 120);
    }
    v2 = 0;
    return (void *)(v2 == 0 ? 0 : v2 + 120);
}
