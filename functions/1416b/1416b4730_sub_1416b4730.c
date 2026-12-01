/* sub_1416b4730 @ 0x1416b4730
 * 364 bytes, 11 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b4775 sub_1413741b0
 *   0x1416b477f sub_1413741b0
 *   0x1416b479a sub_141374610
 *   0x1416b47a7 sub_141374610
 *   0x1416b47cb sub_1416b2bf0
 *   0x1416b4800 sub_141373e20
 *   0x1416b480e sub_141373e20
 *   0x1416b4849 (indirect)
 *   0x1416b486c (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a7420 g_1423a7420 addr
 *   0x1423a86f4 g_1423a86f4 read 4
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416b4730(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a5d0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_64, f0xd0_32 */

struct s_1416b4730_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b4730_32) == 20, "");

// 0x1416b4730 sub_1416b4730 (364 bytes)
// likely: that there is no result (heuristic)
void sub_1416b4730(struct class_14205a5d0 *a1)
{
    struct s_1416b4730_32 *v1;
    int32_t v2, v15;
    void *v3, *v7, *v8, *v10, *v11, *v12, *v14;
    uint64_t v4, v5, v6;
    uint32_t v9, v13;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;

    if (*(int32_u *)&g_1423a86f4 < 1) {
        return;
    }
    v1 = (struct s_1416b4730_32 *)&g_1423a7420;
    v2 = 0;
    do {
        sub_1413741b0(&local_38);
        sub_1413741b0(&local_30);
        v3 = (void *)v1->f0x8_64;
        local_28 = 0x2000000;
        local_20 = 0;
        sub_141374610(&local_30, v3);
        sub_141374610(&local_38, v1->f0x0_64);
        v4 = a1->f0xc0_64 + 1;
        local_28 = v1->f0x10_32;
        sub_1416b2bf0((void *)a1 + 184, __noarg, v4);
        v5 = a1->f0xb8_64 - 48 + a1->f0xc0_64 * 48;
        if (v5 != 0) {
            *(uint128_u *)v5 = local_48;
            sub_141373e20(v5 + 16, &local_38);
            sub_141373e20(v5 + 24, &local_30);
            *(uint32_u *)(v5 + 32) = local_28;
            *(uint64_u *)(v5 + 40) = local_20;
        }
        v6 = local_30;
        a1->f0xd0_32 = a1->f0xd0_32 + 1;
        v7 = (void *)(v6 & 0xfffffffffffffffc);
        v8 = v7 + 8;
        v9 = *(uint32_u *)v8;
        *(uint32_u *)v8 = v9 - 1;
        if (v9 == 1) {
            v10 = *(ptr_u *)&g_14251f348;
            VCALL(v10, 12)(v10, v7) /* likely */;
        }
        v11 = (void *)(local_38 & 0xfffffffffffffffc);
        v12 = v11 + 8;
        v13 = *(uint32_u *)v12;
        *(uint32_u *)v12 = v13 - 1;
        if (v13 == 1) {
            v14 = *(ptr_u *)&g_14251f348;
            VCALL(v14, 12)(v14, v11) /* likely */;
        }
        v15 = v2 + 1;
        v1 = (void *)v1 + 32;
        v2 = v15;
    } while (v2 < *(int32_u *)&g_1423a86f4);
    return;
}
