/* sub_14068f850 @ 0x14068f850
 * 425 bytes, 9 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14068f8c6 (indirect)
 *   0x14068f8ff (indirect)
 *   0x14068f92a (indirect)
 *   0x14068f955 sub_140521e40
 *   0x14068f961 sub_140523c90
 *   0x14068f96d sub_1403ada40
 *   0x14068f99b sub_1403b9410
 *   0x14068f9b0 sub_140529c90
 *   0x14068f9cb sub_140324820
 *   0x14068f9dc __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f5f50 g_1424f5f50 read|write 8
 * interface:
 *   signature: void sub_14068f850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14068f850_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068f850_1) == 48, "");

struct s_14068f850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140529c90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068f850_0) == 168, "");

struct s_140529c90_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x14068f850 sub_14068f850 (425 bytes)
// likely: that there is no result (heuristic)
void sub_14068f850(struct s_14068f850_0 *a1, struct s_14068f850_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v8;
    uint64_t v2, v3, v5, v12;
    struct s_140529c90_0 *v9;
    struct s_1403b9410_0 *v10;
    struct s_1403b9410_1 *v11;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint64_t local_38;

    *(uint64_u *)&g_1423b0dd0 = 0;
    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    *(uint128_u *)local_48 = 0;
    local_38 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    local_88 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v8 = (void *)local_88;
    v9 = (struct s_140529c90_0 *)a1->f0xa0_64;
    if (v9 == NULL) {
        local_80 = 0;
        v10 = *(ptr_u *)&g_1424f5f50;
        if (v10 == NULL) {
            *(uint64_u *)&g_1424f5f50 = sub_140521e40(u"Engine");
            sub_140523c90();
            v10 = *(ptr_u *)&g_1424f5f50;
        }
        v11 = (struct s_1403b9410_1 *)sub_1403ada40();
        v9 = (struct s_140529c90_0 *)sub_1403b9410(v10, v11, local_80, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        a1->f0xa0_64 = (uint64_t)v9;
    }
    sub_140529c90(v9, v3 != 0 ? v3 : (uint64_t)&local_78, v8);
    *(uint64_u *)&local_48[8] = 0;
    v12 = *(uint64_u *)local_48;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
