/* sub_140e927f0 @ 0x140e927f0
 * 299 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9281e (indirect)
 *   0x140e9283b sub_14030d350
 *   0x140e92877 sub_140da5a80
 *   0x140e9289a sub_140da7b20
 *   0x140e928a1 sub_140da7b20
 *   0x140e928d7 sub_140da1120
 *   0x140e928f9 sub_140e36440
 * tail calls:
 *   sub_140f580f0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1425166a0 g_1425166a0 arg
 *   0x142517148 g_142517148 read 8
 * interface:
 *   signature: void sub_140e927f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e927f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e927f0_1) == 48, "");

struct s_140e927f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint64_t f0x388_64; /* struct s_140e36440_0 * */
    uint8_t _pad_0x390[8];
    uint64_t f0x398_64; /* struct s_140da1120_1 * */
    uint8_t _pad_0x3a0[104];
    uint64_t f0x408_64; /* struct s_140e927f0_32 * */
    uint32_t f0x410_32;
    uint8_t _pad_0x414[84];
    uint64_t f0x468_64;
    uint64_t f0x470_64;
    uint8_t _pad_0x478[24];
    uint64_t f0x490_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e927f0_0) == 1176, "");

struct s_140e927f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1768];
    uint64_t f0x6e8_64; /* struct s_140da1120_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e927f0_32) == 1776, "");

struct s_140da1120_0; /* likely: accessed elsewhere (types.h) */

struct s_140da1120_1; /* likely: accessed elsewhere (types.h) */

struct s_140e36440_0; /* likely: accessed elsewhere (types.h) */

struct s_140e927f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e927f0_33) == 16, "");

// 0x140e927f0 sub_140e927f0 (299 bytes)
// likely: that there is no result (heuristic)
void sub_140e927f0(struct s_140e927f0_0 *a1, struct s_140e927f0_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v6;
    struct s_140e927f0_32 *v4, *v8;
    struct s_140da1120_0 *v5, *v7, *v10;
    struct s_140da1120_1 *v9;
    struct s_140e36440_0 *v11;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    a1->f0x410_32 = a1->f0x410_32 & 0xffffff7f;
    shadow_0 = (uint64_t)a1;
    sub_14030d350(&g_1425166a0, &shadow_0);
    if (a1->f0x468_64 == 0) {
        sub_140f580f0(a1); return;
    }
    v4 = (struct s_140e927f0_32 *)a1->f0x408_64;
    if (v4 != NULL) {
        v5 = (struct s_140da1120_0 *)v4->f0x6e8_64;
        if (v5 != NULL) {
            sub_140da5a80(v5, *(uint64_u *)&g_142517148, 0);
            v6 = a1->f0x398_64;
            v7 = *(ptr_u *)(a1->f0x408_64 + 1768);
            if (a1->f0x468_64 == 0) {
                sub_140da7b20(v7, v6);
                v8 = (struct s_140e927f0_32 *)a1->f0x408_64;
                v9 = (struct s_140da1120_1 *)a1->f0x398_64;
                local_28 = 0;
                local_20 = 0;
                v10 = (struct s_140da1120_0 *)v8->f0x6e8_64;
                local_18 = 0;
                local_10 = 0;
                sub_140da1120(v10, v9, &local_18, &local_28);
            } else {
                sub_140da7b20(v7, v6);
            }
        }
    }
    v11 = (struct s_140e36440_0 *)a1->f0x388_64;
    a1->f0x468_64 = 0;
    a1->f0x470_64 = 0;
    a1->f0x490_64 = *(uint64_u *)(sub_140e36440(v11, &local_18, 0) + 8);
    sub_140f580f0(a1); return;
}
