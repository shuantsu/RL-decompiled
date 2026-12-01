/* sub_140606790 @ 0x140606790
 * 319 bytes, 15 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406067cc (indirect)
 *   0x14060680e (indirect)
 *   0x140606880 sub_1405d5570
 *   0x140606887 sub_1405d54c0
 *   0x14060689b sub_14047d910
 *   0x1406068bc sub_1406055a0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140606790(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140434480_1 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_140606790_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606790_1) == 48, "");

struct s_140606790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140606790_32 * */
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606790_0) == 153, "");

struct s_140606790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606790_32) == 124, "");

struct s_14047d910_1; /* likely: accessed elsewhere (types.h) */

struct s_140606790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606790_33) == 120, "");

// 0x140606790 sub_140606790 (319 bytes)
// likely: the result (heuristic)
uint64_t sub_140606790(struct s_140606790_0 *a1, struct s_140606790_1 *a2)
{
    void *v1, *v4, *v6, *v9, *v11;
    uint64_t v2, v3, v8, v10;
    bool v5;
    uint32_t v7;
    int64_t v12;
    struct s_140606790_32 *v13;
    struct s_14047d910_1 *v14;
    uint8_t local_48[64];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = shadow_0 != 0;
    v6 = v4 + 1;
    shadow_0 = v5;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 != 65) {
        v7 = v5;
    } else {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        v6 = (void *)((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
        v7 = shadow_0;
    }
    if ((a1->f0x98_8 & 1) == 0) {
        return (uint64_t)v6;
    }
    v6 = (void *)a1->f0x90_64;
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v9 = *(ptr_u *)(v6 + 112);
    v10 = (uint64_t)v9 + ((int64_t)*(int32_u *)(v6 + 120) << 3);
    if ((uint64_t)v9 >= v10) {
        return (uint64_t)v9;
    }
    v11 = v9;
    while (*(uint64_u *)v11 != (uint64_t)a1) {
        v11 = v11 + 8;
        if ((uint64_t)v11 >= v10) {
            return (uint64_t)v11;
        }
    }
    v12 = (uint64_t)v11 - (uint64_t)v9;
    if ((uint32_t)((uint64_t)v12 >> 3) == -1) {
        return v12 >> 3;
    }
    if (v7 == 0) {
        sub_1405d54c0(a1);
    } else {
        sub_1405d5570(a1);
    }
    v13 = (struct s_140606790_32 *)a1->f0x90_64;
    v14 = (struct s_14047d910_1 *)sub_14047d910(v13, local_48);
    v6 = (void *)sub_1406055a0(a1, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), v13, v14, 0) /* likely */;
    return (uint64_t)v6;
}
