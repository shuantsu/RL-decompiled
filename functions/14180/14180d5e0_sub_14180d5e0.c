/* sub_14180d5e0 @ 0x14180d5e0
 * 503 bytes, 21 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe190
 * calls:
 *   0x14180d612 sub_141773420
 *   0x14180d65e sub_14180ce80
 *   0x14180d6e7 (indirect)
 *   0x14180d72e (indirect)
 *   0x14180d7b5 sub_1417734d0
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14180d5e0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180d5e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180d5e0_0) == 128, "");

struct s_14180ce80_0; /* likely: accessed elsewhere (types.h) */

struct s_14180d5e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180d5e0_32) == 16, "");

// 0x14180d5e0 sub_14180d5e0 (503 bytes)
// likely: the result (heuristic)
void *sub_14180d5e0(struct s_14180d5e0_0 *a1, uint8_t a2)
{
    void *v1, *v14, *v15, *v16, *v17, *v18, *v20, *v21;
    uint32_t v2, v4, v11, v12, v22, v23, v24;
    struct s_14180d5e0_32 *v3;
    uint64_t v5, v8, v9, v10, v13, v19, v25;
    uint128_t v6, v7;
    uint64_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_68 = 0xfffffffffffffffe;
    v1 = (void *)a1 + 32;
    sub_141773420(v1);
    if (a2 != 0) {
        a1->f0x60_64 = a1->f0x58_64;
        if ((uint32_t)((a1->f0x30_64 - a1->f0x28_64) >> 3) != 0) {
            v2 = 0;
            do {
                v3 = (struct s_14180d5e0_32 *)sub_14180ce80(*(uint64_u *)(a1->f0x28_64 + ((uint64_t)v2 << 3)), a2);
                if (v3->f0x0_32 == 0) goto continue_b16;
                v4 = 0;
                do {
                    v5 = ((uint64_t)v4 << 5) + v3->f0x8_64;
                    v6 = *(uint128_u *)v5;
                    local_58 = v6;
                    v7 = *(uint128_u *)(v5 + 16);
                    local_48 = v7;
                    v8 = a1->f0x68_64;
                    v9 = a1->f0x60_64;
                    if (v8 > v9) goto continue_14180d760;
                    v10 = a1->f0x58_64;
                    if (v10 != 0) {
                        v11 = (int64_t)(v8 - v10) >> 5;
                    } else {
                        v11 = 0;
                    }
                    v12 = ((int64_t)(v9 - v10) >> 5 << 1) + 2;
                    if (v11 >= v12) goto continue_14180d760;
                    v13 = (uint64_t)v12 << 5;
                    v14 = *(ptr_u *)&g_1425578d0;
                    v15 = (void *)VCALL(v14, 2)(v14, v13, 289) /* likely */;
                    v16 = (void *)a1->f0x60_64;
                    v17 = (void *)a1->f0x58_64;
                    v18 = v15;
                    while (v17 != v16) {
                        *(uint128_u *)v18 = *(uint128_u *)v17;
                        *(uint128_u *)(v18 + 16) = *(uint128_u *)(v17 + 16);
                        v17 = v17 + 32;
                        v18 = v18 + 32;
                    }
                    v19 = a1->f0x58_64;
                    if (v19 != 0) {
                        v20 = *(ptr_u *)&g_1425578d0;
                        VCALL(v20, 5)(v20, v19, v16) /* likely */;
                    }
                    a1->f0x68_64 = v13 + (uint64_t)v15;
                    a1->f0x60_64 = ((uint64_t)(uint32_t)((a1->f0x60_64 - a1->f0x58_64) >> 5) << 5) + (uint64_t)v15;
                    a1->f0x58_64 = (uint64_t)v15;
                continue_14180d760:
                    v21 = (void *)a1->f0x60_64;
                    *(uint128_u *)v21 = v6;
                    *(uint128_u *)(v21 + 16) = v7;
                    a1->f0x60_64 = a1->f0x60_64 + 32;
                    v22 = v4 + 1;
                    v4 = v22;
                } while (v4 < v3->f0x0_32);
            continue_b16:
                v23 = v2 + 1;
                v2 = v23;
            } while (v2 < (uint32_t)((a1->f0x30_64 - a1->f0x28_64) >> 3));
        }
    }
    v24 = (uint32_t)((a1->f0x60_64 - a1->f0x58_64) >> 5);
    a1->f0x70_32 = v24;
    if (v24 == 0) {
        v25 = 0;
    } else {
        v25 = a1->f0x58_64;
    }
    a1->f0x78_64 = v25;
    sub_1417734d0(v1);
    return (void *)a1 + 112;
}
