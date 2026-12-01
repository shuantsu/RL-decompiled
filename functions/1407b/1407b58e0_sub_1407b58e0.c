/* sub_1407b58e0 @ 0x1407b58e0
 * 241 bytes, 12 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b5940 (indirect)
 *   0x1407b594d sub_14094bd30
 *   0x1407b5966 (indirect)
 *   0x1407b59b0 sub_14083cff0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1407b58e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407b58e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1407b58e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1407b58e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b58e0_2) == 648, "");

struct s_1407b58e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b58e0_1) == 620, "");

struct s_1407b58e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint32_t f0x2f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b58e0_0) == 756, "");

struct s_1407b58e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b58e0_32) == 8, "");

struct s_14094bd30_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b58e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[752];
    uint64_t f0x2f8_64; /* struct s_1407b58e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b58e0_33) == 768, "");

// 0x1407b58e0 sub_1407b58e0 (241 bytes)
// likely: the result (heuristic)
int32_t sub_1407b58e0(struct s_1407b58e0_0 *a1, struct s_1407b58e0_1 *a2, struct s_1407b58e0_2 *a3)
{
    struct s_1407b58e0_32 *v1, *v3;
    struct s_1407b58e0_33 *v2;
    uint32_t v4;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return 0;
    }
    if ((void *)a2 == a1) {
        return 1;
    }
    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_1407b58e0_32 *)a3->f0x280_64;
    if (v1 == NULL) {
        return 0;
    }
    VCALL(v1, 237)(v1, a2) /* likely */;
    v2 = (struct s_1407b58e0_33 *)sub_14094bd30(*(uint64_u *)&g_1424ffc98);
    while (v2 != NULL) {
        VCALL(v2, 219)(v2) /* likely */;
        v2 = (struct s_1407b58e0_33 *)v2->f0x2f8_64;
    }
    a1->f0x2f0_32 = 0;
    a2->f0x268_32 = a2->f0x268_32 | 1;
    v3 = (struct s_1407b58e0_32 *)a3->f0x280_64;
    shadow_1 = 0;
    v4 = sub_14083cff0(v3, sub_1407c7a00, a1, &shadow_1, 0, 0x989680, 0) != 0;
    return v4;
}
