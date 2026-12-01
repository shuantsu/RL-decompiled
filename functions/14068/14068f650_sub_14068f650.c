/* sub_14068f650 @ 0x14068f650
 * 512 bytes, 17 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14068f6c6 (indirect)
 *   0x14068f6ff (indirect)
 *   0x14068f72a (indirect)
 *   0x14068f73e sub_140b67400
 *   0x14068f768 sub_140396550
 *   0x14068f77d sub_140324820
 *   0x14068f7ac sub_140521e40
 *   0x14068f7b8 sub_140523c90
 *   0x14068f7c4 sub_1403ada40
 *   0x14068f7f2 sub_1403b9410
 *   0x14068f807 sub_140514840
 *   0x14068f822 sub_140324820
 *   0x14068f833 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c66430 u"Attempting to set NULL security key for user: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f5f50 g_1424f5f50 read|write 8
 * interface:
 *   signature: void sub_14068f650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14068f650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068f650_1) == 48, "");

struct s_14068f650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140514840_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068f650_0) == 168, "");

struct s_14068f650_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068f650_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140514840_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x14068f650 sub_14068f650 (512 bytes)
// likely: that there is no result (heuristic)
void sub_14068f650(struct s_14068f650_0 *a1, struct s_14068f650_1 *a2)
{
    void *v1, *v5, *v7, *v8, *v9;
    uint64_t v2, v3, v4, v6, v14, v15, v16;
    struct s_140514840_0 *v10;
    struct s_1403b9410_0 *v11;
    struct s_1403b9410_1 *v12;
    struct s_14068f650_32 *v13;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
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
    v4 = v3 != 0 ? v3 : (uint64_t)&local_78;
    local_88 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = (void *)local_88;
    if (v9 != NULL) {
        v10 = (struct s_140514840_0 *)a1->f0xa0_64;
        if (v10 == NULL) {
            local_98 = 0;
            v11 = *(ptr_u *)&g_1424f5f50;
            if (v11 == NULL) {
                *(uint64_u *)&g_1424f5f50 = sub_140521e40(u"Engine");
                sub_140523c90();
                v11 = *(ptr_u *)&g_1424f5f50;
            }
            v12 = (struct s_1403b9410_1 *)sub_1403ada40();
            v10 = (struct s_140514840_0 *)sub_1403b9410(v11, v12, local_98, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            a1->f0xa0_64 = (uint64_t)v10;
        }
        sub_140514840(v10, v4, v9);
    } else {
        v13 = (struct s_14068f650_32 *)sub_140b67400(v4, &local_98);
        if (v13->f0x8_32 == (uint32_t)(uint64_t)v9) {
            v14 = (uint64_t)&g_141a682c0;
        } else {
            v14 = v13->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Attempting to set NULL security key for user: %s", v14) /* likely */;
        local_90 = 0;
        v15 = local_98;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
    }
    *(uint64_u *)&local_48[8] = 0;
    v16 = *(uint64_u *)local_48;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
