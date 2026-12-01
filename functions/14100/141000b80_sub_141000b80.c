/* sub_141000b80 @ 0x141000b80
 * 465 bytes, 22 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141000b99 sub_141000980
 *   0x141000bbc sub_141000830
 * structure: 14 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141000b80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141000b80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141000b80_32) == 12, "");

// 0x141000b80 sub_141000b80 (465 bytes)
// likely: the result (heuristic)
int32_t sub_141000b80(void *a1, uint64_t a2, void *a3, uint32_t a4)
{
    struct s_141000b80_32 *v1;
    uint32_t v2, v3, v8, v9, v10, v17, v19;
    uint64_t v4, v5, v7, v12, v13, v15, v16, v20;
    void *v6, *v11, *v14, *v18;

    v1 = (struct s_141000b80_32 *)sub_141000980(a1 + 8, a2);
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0x8_32;
    if ((uint8_t)sub_141000830(v1, a4 > v2 ? a4 : v2) == 0) {
        return 1;
    }
    if (v2 != 0) {
        v3 = v1->f0x8_32;
        if (v3 > v2) {
            if (v2 < v3) {
                v4 = (uint64_t)v2 << 4;
                v5 = v3 - (uint64_t)v2;
                do {
                    v6 = (void *)v1->f0x0_64;
                    v4 = v4 + 16;
                    *(uint128_u *)(v6 + v4 - 16) = *(uint128_u *)(v6 + ((uint64_t)(v2 - 1) << 4));
                    v5 = v5 - 1;
                } while (v5 != 0);
            }
        }
    }
    if (a4 < 4) {
        if (a4 == 0) {
            return 1;
        }
        v7 = 0;
        v8 = 0;
    } else {
        v9 = ((a4 - 4) >> 2) + 1;
        v10 = v9 << 2;
        v11 = a3 + 12;
        v12 = 0;
        v13 = v9;
        do {
            v12 = v12 + 64;
            *(uint32_u *)(v1->f0x0_64 + v12 - 60) = *(uint32_u *)(v11 - 8);
            *(uint32_u *)(v12 + v1->f0x0_64 - 64) = *(uint32_u *)(v11 - 12);
            *(uint32_u *)(v1->f0x0_64 + v12 - 44) = *(uint32_u *)v11;
            *(uint32_u *)(v1->f0x0_64 + v12 - 48) = *(uint32_u *)(v11 - 4);
            *(uint32_u *)(v1->f0x0_64 + v12 - 28) = *(uint32_u *)(v11 + 8);
            *(uint32_u *)(v12 + v1->f0x0_64 - 32) = *(uint32_u *)(v11 + 4);
            *(uint32_u *)(v1->f0x0_64 + v12 - 12) = *(uint32_u *)(v11 + 16);
            *(uint32_u *)(v12 + v1->f0x0_64 - 16) = *(uint32_u *)(v11 + 12);
            v11 = v11 + 32;
            v13 = v13 - 1;
        } while (v13 != 0);
        if (v10 >= a4) goto L_141000cef;
        v7 = (uint64_t)v9 << 2;
        v8 = v10;
    }
    v14 = a3 + (v7 << 3);
    v15 = v7 << 4;
    v16 = a4 - v8;
    do {
        v15 = v15 + 16;
        *(uint32_u *)(v15 + v1->f0x0_64 - 12) = *(uint32_u *)(v14 + 4);
        *(uint32_u *)(v15 + v1->f0x0_64 - 16) = *(uint32_u *)v14;
        v14 = v14 + 8;
        v16 = v16 - 1;
    } while (v16 != 0);
    if (a4 == 0) {
        return 1;
    }
L_141000cef:
    v17 = a4;
    while (v17 < v1->f0x8_32) {
        v18 = a3 + ((uint64_t)(a4 - 1) << 3);
        v19 = v17 + 1;
        v20 = (uint64_t)v17 << 4;
        *(uint32_u *)(v1->f0x0_64 + v20 + 4) = *(uint32_u *)(v18 + 4);
        *(uint32_u *)(v1->f0x0_64 + v20) = *(uint32_u *)v18;
        v17 = v19;
    }
    return 1;
}
