/* sub_141695e10 @ 0x141695e10
 * 378 bytes, 15 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141695e5e sub_1416958d0
 *   0x141695e65 sub_141695900
 *   0x141695f3a sub_141696740
 *   0x141695f46 sub_141696740
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141695e10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141696740_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141696740_0; /* likely: accessed elsewhere (types.h) */

struct s_141695e10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141695e10_32) == 24, "");

// 0x141695e10 sub_141695e10 (378 bytes)
// likely: the result (heuristic)
int32_t sub_141695e10(struct s_141696740_0 *a1, void *a2, int32_t a3, int32_t a4)
{
    uint64_t v1;
    int32_t v2, v11, v12, v16, v18, v20, v22;
    void *v3, *v5, *v6, *v7;
    struct s_141695e10_32 *v4;
    uint32_t v8, v9, v10, v14, v15, v17, v19, v21;
    bool v13;

    v1 = a3;
    if (a3 >= a4) {
        return a3;
    }
    v2 = a3 << 1;
    v3 = a2 + 12 + (v1 << 5);
    for (;;) {
        if (v2 > a4) {
            v4 = (struct s_141695e10_32 *)sub_141695900(a2, (uint32_t)v1);
        } else {
            v4 = (struct s_141695e10_32 *)sub_1416958d0(a2, (uint32_t)v1);
        }
        if (v4 == NULL) break;
        *(uint32_u *)(v3 - 8) = v4->f0x4_32;
        *(uint32_u *)v3 = v4->f0xc_32;
        *(uint32_u *)(v3 + 8) = v4->f0x14_32;
        v5 = v3 - 12;
        *(uint32_u *)v5 = v4->f0x0_32;
        v6 = v3 - 4;
        *(uint32_u *)v6 = v4->f0x8_32;
        v7 = v3 + 4;
        *(uint32_u *)v7 = v4->f0x10_32;
        v8 = v4->f0xc_32;
        v9 = v4->f0x4_32;
        v10 = v4->f0x0_32;
        v11 = (v9 - v10) << 4;
        v12 = (v8 - v4->f0x8_32) * 12;
        v13 = v11 <= v12;
        v14 = v4->f0x10_32;
        v15 = (int32_t)((v4->f0x14_32 - v14) << 3) > (v13 ? v12 : v11) ? 2 : (uint32_t)v13;
        if (v15 == 0) {
            v16 = v10 + v9;
            v17 = (v16 - (v16 >> 31)) >> 1;
            v4->f0x4_32 = v17;
            *(uint32_u *)v5 = v17 + 1;
        } else if (v15 == 1) {
            v18 = v4->f0x8_32 + v8;
            v19 = (v18 - (v18 >> 31)) >> 1;
            v4->f0xc_32 = v19;
            *(uint32_u *)v6 = v19 + 1;
        } else if (v15 == 2) {
            v20 = v4->f0x14_32 + v14;
            v21 = (v20 - (v20 >> 31)) >> 1;
            v4->f0x14_32 = v21;
            *(uint32_u *)v7 = v21 + 1;
        }
        sub_141696740(a1, v4);
        sub_141696740(a1, v5);
        v22 = (uint32_t)v1 + 1;
        if (v22 >= a4) {
            v1 = (uint32_t)v22;
            break;
        }
        v1 = (uint32_t)v22;
        v2 = v2 + 2;
        v3 = v3 + 32;
    }
    return v1;
}
