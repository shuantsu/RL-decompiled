/* sub_140c26ab0 @ 0x140c26ab0
 * 402 bytes, 21 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c26af1 sub_140c3f240
 *   0x140c26b0c sub_1403c3700
 *   0x140c26b32 sub_1403ada40
 *   0x140c26b60 sub_1403b9410
 *   0x140c26b96 sub_1403c4d50
 *   0x140c26bbb sub_140396550
 *   0x140c26be8 sub_1403c4d50
 *   0x140c26c12 sub_140396550
 *   0x140c26c27 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7eb50 u"Beacon (%s) failed to create Resolver."
 *   0x141d7ebe0 u"Beacon (%s) failed to load ResolverClassName class %s."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_140c26ab0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c26ab0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140c26ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[24];
    uint64_t f0x84_64;
    uint8_t _pad_0x8c[188];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint64_t f0x158_64; /* struct s_1403b9410_0 * */
    uint64_t f0x160_64; /* struct s_140c26ab0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26ab0_0) == 360, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140c26ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint64_t f0x64_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26ab0_32) == 108, "");

struct s_140c26ab0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26ab0_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c26ab0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26ab0_34) == 12, "");

// 0x140c26ab0 sub_140c26ab0 (402 bytes)
// likely: that there is no result (heuristic)
void sub_140c26ab0(struct s_140c26ab0_0 *a1)
{
    void *v1;
    struct s_1403b9410_0 *v2;
    uint64_t v3, v5, v9, v10;
    struct s_140c26ab0_34 *v4;
    struct s_140c26ab0_0 *v6;
    struct s_140c26ab0_32 *v7;
    struct s_140c26ab0_33 *v8;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x160_64 != 0) {
        return;
    }
    if (a1->f0x150_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a1->f0x148_64;
    }
    v2 = (struct s_1403b9410_0 *)sub_1403c3700(sub_140c3f240(), 0, v1, 0, 0, 0);
    a1->f0x158_64 = (uint64_t)v2;
    if (v2 == NULL) {
        if (a1->f0x150_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = a1->f0x148_64;
        }
        v4 = (struct s_140c26ab0_34 *)sub_1403c4d50((void *)a1 + 132, &local_18);
        if (v4->f0x8_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = v4->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to load ResolverClassName class %s.", v5, v3) /* likely */;
        local_10 = 0;
    } else {
        shadow_0 = 0;
        if ((uint64_t)a1 != 0xffffffffffffffff) {
            v6 = a1;
        } else {
            v6 = (struct s_140c26ab0_0 *)sub_1403ada40();
        }
        v7 = (struct s_140c26ab0_32 *)sub_1403b9410(v2, v6, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        a1->f0x160_64 = (uint64_t)v7;
        if (v7 != NULL) {
            v7->f0x64_64 = a1->f0x84_64;
            *(uint32_u *)(a1->f0x160_64 + 96) = a1->f0x68_32;
            return;
        }
        v8 = (struct s_140c26ab0_33 *)sub_1403c4d50((void *)a1 + 132, &local_18);
        if (v8->f0x8_32 == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = v8->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to create Resolver.", v9) /* likely */;
        local_10 = 0;
    }
    v10 = local_18;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
