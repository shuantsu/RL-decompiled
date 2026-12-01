/* sub_1411f2410 @ 0x1411f2410
 * 196 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f241a __chkstk
 *   0x1411f2444 sub_1411e1b30
 *   0x1411f246c sub_1411f1750
 *   0x1411f24ae sub_141246ac0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f68a20 g_141f68a20 read|addr|indexed 4
 *   0x141f773d0 g_141f773d0 arg
 *   0x14251a140 g_14251a140 read 8
 * interface:
 *   signature: i32@rax sub_1411f2410(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f1d60_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1411f2410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f2410_0) == 24, "");

struct s_1411f1750_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f2410_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f2410_32) == 16, "");

struct s_1411f2410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f2410_33) == 20, "");

// 0x1411f2410 sub_1411f2410 (196 bytes)
// likely: the result (heuristic)
int32_t sub_1411f2410(struct s_1411f2410_0 *a1)
{
    uint32_t v1;
    struct s_1411f1750_0 *v2;
    struct s_1411f2410_32 *v3;
    uint64_t v4;
    uint32_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x10_32;
    if (v1 != 0) {
        return v1;
    }
    if (a1->f0x14_32 == v1) {
        return 0;
    }
    sub_1411e1b30(v1 + 64, 0);
    v2 = *(ptr_u *)&g_14251a140;
    if (v2 != NULL) {
        local_10 = shadow_0;
        local_18 = 0;
        v3 = (struct s_1411f2410_32 *)sub_1411f1750(v2, &local_18) /* likely */;
        if (v3 != NULL) {
            return *(uint32_u *)(v3->f0x8_64 + 16);
        }
    }
    v4 = sub_141246ac0(&shadow_0, &g_141f773d0, 1110, 4, sub_1411f2f70, 0);
    if (v4 != 0) {
        return *(uint32_u *)(g_141f68a20 + (uint64_t)*(uint32_u *)v4 * 40);
    }
    return 0;
}
