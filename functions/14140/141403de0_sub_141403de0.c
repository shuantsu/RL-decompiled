/* sub_141403de0 @ 0x141403de0
 * 352 bytes, 7 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141403de0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141406570_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141403de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141403de0_32) == 40, "");

// 0x141403de0 sub_141403de0 (352 bytes)
// likely: the result (heuristic)
int32_t sub_141403de0(void *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 32);
    v2 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)a2 >> 12 << 3)) + (a2 & 0xfff));
    v3 = v2 & 3;
    if (v3 == 0) {
        *(uint32_u *)a3 = v2 >> 2;
        return 1;
    }
    if (v3 == 1) {
        v4 = a2 + 1;
        *(uint32_u *)a3 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)v4 >> 12 << 3)) + (v4 & 0xfff)) << 6) | (v2 >> 2);
        return 2;
    }
    v5 = v2 >> 2;
    if (v3 == 2) {
        v6 = a2 + 1;
        v7 = a2 + 2;
        *(uint32_u *)a3 = ((((uint32_t)*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)v7 >> 12 << 3)) + (v7 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)v6 >> 12 << 3)) + (v6 & 0xfff))) << 6) | v5;
        return 3;
    }
    v8 = a2 + 2;
    v9 = a2 + 1;
    v10 = a2 + 3;
    v11 = (((((uint32_t)*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)v10 >> 12 << 3)) + (v10 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)v8 >> 12 << 3)) + (v8 & 0xfff))) << 8) | *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)v9 >> 12 << 3)) + (v9 & 0xfff))) << 6;
    *(uint32_u *)a3 = v11 | v5;
    return 4;
}
