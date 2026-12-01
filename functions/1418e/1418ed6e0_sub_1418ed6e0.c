/* sub_1418ed6e0 @ 0x1418ed6e0
 * 348 bytes, 22 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ed729 sub_14177bcf0
 *   0x1418ed74a sub_14177bcf0
 *   0x1418ed76b sub_1418ed280
 *   0x1418ed78a sub_1418ed280
 *   0x1418ed7d0 sub_1418ed280
 *   0x1418ed7da sub_1418ed280
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418ed6e0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ed6e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1418ed6e0_32 * */
    uint8_t _pad_0x38[120];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[8];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64; /* pointer */
    uint8_t _pad_0xd0[36];
    uint8_t f0xf4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ed6e0_2) == 245, "");

struct s_1418ed6e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ed6e0_32) == 16, "");

// 0x1418ed6e0 sub_1418ed6e0 (348 bytes)
// likely: that there is no result (heuristic)
void sub_1418ed6e0(uint32_t a1, uint32_t a2, struct s_1418ed6e0_2 *a3)
{
    uint64_t v1, v2, v3, v14;
    struct s_1418ed6e0_32 *v4, *v13;
    void *v5, *v7, *v9, *v10, *v11, *v15;
    uint32_t v6, v8, v12;

    v1 = a2;
    v2 = a1;
    if (a3->f0xb0_64 == 0) {
        return;
    }
    if (a3->f0xf4_8 != 0) {
        if (a3->f0xc4_32 == a3->f0xc0_32) {
            sub_14177bcf0((void *)a3 + 192, 1);
        }
        *(uint32_u *)(a3->f0xc8_64 + ((uint64_t)a3->f0xc4_32 << 2)) = a1;
        a3->f0xc4_32 = a3->f0xc4_32 + 1;
        if (a3->f0xc4_32 == a3->f0xc0_32) {
            sub_14177bcf0((void *)a3 + 192, 1);
        }
        *(uint32_u *)(a3->f0xc8_64 + ((uint64_t)a3->f0xc4_32 << 2)) = a2;
        a3->f0xc4_32 = a3->f0xc4_32 + 1;
    }
    if (a1 == -1) {
        *(uint32_u *)(sub_1418ed280(a3, a2) + (v1 << 2)) = a1;
        return;
    }
    if (a2 != -1) {
        sub_1418ed280(a3, a1);
        v3 = sub_1418ed280(a3, a2);
        v4 = (struct s_1418ed6e0_32 *)a3->f0x30_64;
        v5 = (void *)(v3 + (v2 << 2));
        v6 = *(uint32_u *)v5;
        v7 = (void *)(v3 + (v1 << 2));
        v8 = *(uint32_u *)v7;
        if (v4 != NULL) {
            v9 = (void *)v4->f0x8_64;
            if (v6 != -1) {
                v10 = *(ptr_u *)(v9 + (uint64_t)v6 * 56 + 40);
                if (*(uint32_u *)v10 != -1) {
                    *(uint32_u *)v10 = a2;
                }
            }
            if (v8 != -1) {
                v11 = *(ptr_u *)(v9 + (uint64_t)v8 * 56 + 40);
                if (*(uint32_u *)v11 != -1) {
                    *(uint32_u *)v11 = a1;
                }
            }
        }
        *(uint32_u *)v5 = v8;
        *(uint32_u *)v7 = v6;
    } else {
        v12 = *(uint32_u *)(sub_1418ed280(a3, a1) + (v2 << 2));
        if (v12 != a2) {
            v13 = (struct s_1418ed6e0_32 *)a3->f0x30_64;
            if (v13 != NULL) {
                v14 = (uint64_t)v12 * 56 + v13->f0x8_64;
                v15 = *(ptr_u *)(v14 + 40);
                *(uint32_u *)(v14 + 48) = 0;
                *(uint32_u *)v15 = a2;
                return;
            }
        }
    }
    return;
}
