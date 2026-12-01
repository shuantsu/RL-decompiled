/* sub_14109a8d0 @ 0x14109a8d0
 * 245 bytes, 18 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * interface:
 *   signature: i32@rax sub_14109a8d0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14109a8d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[28];
    uint64_t f0x108_64; /* pointer */
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109a8d0_0) == 276, "");

struct s_14109a8d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[10];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109a8d0_32) == 44, "");

// 0x14109a8d0 sub_14109a8d0 (245 bytes)
// likely: the result (heuristic)
int32_t sub_14109a8d0(struct s_14109a8d0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v7;
    uint64_t v2, v4, v8;
    uint32_t v5, v6, v12;
    struct s_14109a8d0_32 *v9;
    uint16_t v10;
    int32_t v11, v13;

    v1 = (void *)a1->f0x108_64;
    v2 = (uint64_t)a1->f0x110_32 * 28 + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return 0;
    }
    v3 = (void *)a1->f0xe0_64;
    v4 = ((uint64_t)a1->f0xe8_32 << 4) + (uint64_t)v3;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v1 + 4);
        if ((uint64_t)v3 == v4) {
            v7 = v3;
        } else {
            v7 = v3;
            while (*(uint32_u *)v7 != v6) {
                v7 = v7 + 16;
                if ((uint64_t)v7 == v4) break;
            }
        }
        v8 = (uint64_t)v7 == v4 ? 0 : (uint64_t)v7 + 8;
        if (v8 == 0) goto continue_b15;
        v9 = *(ptr_u *)v8;
        if (v9 == NULL) goto continue_b15;
        v10 = v9->f0xc_32;
        v11 = *(uint32_u *)(v1 + 12) - a2;
        if (((uint8_t)v10 & 0x7c) == 4) {
            if (((uint8_t)(v10 >> 1) & 1) == 0) goto L_14109a987;
            if (v11 < 0 || *(uint32_u *)(v1 + 24) != 0) goto L_14109a987;
        }
        if (v9->f0x1a_16 != 16) {
            v12 = 0;
        } else {
        L_14109a987:
            v12 = v9->f0x28_32;
        }
        v13 = v12 - (v11 > -1 ? v11 : 0);
        v5 = (int32_t)v5 < v13 ? (uint32_t)v13 : v5;
    continue_b15:
        v1 = v1 + 28;
    } while ((uint64_t)v1 != v2);
    return v5;
}
