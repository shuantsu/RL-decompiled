/* sub_140702220 @ 0x140702220
 * 241 bytes, 9 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140702286 sub_1402d7bd0
 *   0x1407022a6 sub_140324c10
 *   0x1407022d7 memmove (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140702220(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140459ee0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140702220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702220_0) == 16, "");

// 0x140702220 sub_140702220 (241 bytes)
// likely: the result (heuristic)
int32_t sub_140702220(struct s_140702220_0 *a1, float a2, void *a3)
{
    int32_t v1, v5, v6;
    uint64_t v2, v7, v8, v9, v10, v11;
    void *v3;
    int64_t v4;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)(a1->f0x0_64 + 8);
        v2 = 0;
        v4 = 0;
        while (a2 > *(float_u *)v3) {
            v2 = (uint32_t)v2 + 1;
            v4 = v4 + 1;
            if (v4 >= v1) break;
            v3 = v3 + 12;
        }
    }
    v5 = v1 + 1;
    a1->f0x8_32 = v5;
    v6 = a1->f0xc_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 12);
        a1->f0xc_32 = v7;
        v8 = a1->f0x0_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 * 3) << 2, 8) /* likely */;
        }
    }
    v9 = a1->f0x0_64;
    v10 = (int32_t)(v2 + 1);
    v11 = (int64_t)(int32_t)v2 * 12;
    memmove(v9 + v10 * 12, v9 + v11, (int64_t)(int32_t)(v1 - (uint32_t)v2) * 12, v10) /* likely */;
    *(float_u *)(a1->f0x0_64 + v11 + 8) = a2;
    *(uint64_u *)(a1->f0x0_64 + v11) = *(uint64_u *)a3;
    return v2;
}
