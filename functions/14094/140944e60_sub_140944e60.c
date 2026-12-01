/* sub_140944e60 @ 0x140944e60
 * 185 bytes, 13 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140944e90 sub_1403a6150
 *   0x140944eb8 (indirect)
 *   0x140944ee0 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffe78 g_1424ffe78 read 8
 * interface:
 *   signature: i64@rax sub_140944e60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140944e60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140944e60_0) == 32, "");

struct s_140944e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140944e60_32) == 32, "");

struct s_140944e60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140944e60_32 * */
    uint64_t f0x8_64; /* struct s_140944e60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140944e60_33) == 16, "");

// 0x140944e60 sub_140944e60 (185 bytes)
// likely: the result (heuristic)
struct s_140944e60_0 *sub_140944e60(struct s_140944e60_0 *a1, void *a2)
{
    struct s_140944e60_32 *v1, *v6;
    uint64_t v2, v5;
    void *v3;
    struct s_140944e60_33 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a1->f0x1c_32 != 0) {
        v1 = *(ptr_u *)a2;
        if (v1 == NULL) {
            shadow_0 = 0;
            v2 = (uint64_t)&shadow_0;
        } else {
            v2 = sub_1403a6150(shadow_2, v1->f0x8_64, 1);
        }
        shadow_0 = *(uint64_u *)v2;
        VCALL(a1, 8)(a1, &shadow_0) /* likely */;
        return a1;
    }
    if (a1->f0x18_32 == 0) {
        return a1;
    }
    v3 = (void *)a1->f0x0_64;
    shadow_0 = 0;
    VTCALL(v3, 8)(a1, &shadow_0) /* likely */;
    v4 = *(ptr_u *)&g_1424ffe78;
    v5 = shadow_0;
    while (v4 != NULL) {
        v6 = (struct s_140944e60_32 *)v4->f0x0_64;
        if (v6->f0x18_64 == v5) {
            *(ptr_u *)a2 = v6;
            return a1;
        }
        v4 = (struct s_140944e60_33 *)v4->f0x8_64;
    }
    v6 = NULL;
    *(ptr_u *)a2 = v6;
    return a1;
}
