/* sub_140c13d40 @ 0x140c13d40
 * 427 bytes, 15 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c13d6c sub_1403ada40
 *   0x140c13d98 sub_1403b9410
 *   0x140c13db1 sub_140944470
 *   0x140c13de0 (indirect)
 *   0x140c13df8 sub_140324820
 *   0x140c13e0d sub_1402d35a0
 *   0x140c13e24 sub_140324820
 *   0x140c13e3d sub_140324820
 *   0x140c13e56 sub_140324820
 *   0x140c13e7c sub_1402d7bd0
 *   0x140c13ea4 sub_140324c10
 *   0x140c13ecd (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_140c13d40(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8bee0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xcc_32, f0xd8_64, f0x220_64, f0x310_64 */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5d3a0; /* likely: a class, its layout is in types.h */

struct s_140944470_0; /* likely: accessed elsewhere (types.h) */

// 0x140c13d40 sub_140c13d40 (427 bytes)
// likely: the result; parameter a2 (heuristic)
void *sub_140c13d40(struct class_141d8bee0 *a1, void *a2)
{
    struct s_1403b9410_0 *v1;
    struct class_141b5d3a0 *v2;
    void *v3, *v15;
    uint64_t v4, v6, v7, v8, v9, v13, v14;
    struct s_140944470_0 *v5;
    int32_t v10, v11, v12;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[16];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (struct s_1403b9410_0 *)a1->f0x220_64;
    v2 = (struct class_141b5d3a0 *)sub_1403ada40();
    v3 = (void *)sub_1403b9410(v1, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v4 = *(uint64_u *)(*(uint64_u *)v3 + 768);
    v5 = (struct s_140944470_0 *)sub_140944470(&local_78, 0);
    ((fn_t)v4)(v3, a1, a1->f0x310_64, a2, 3, 0, v5, 0, 0) /* likely */;
    local_28 = 0;
    v6 = local_30;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_30 = 0;
    }
    sub_1402d35a0(local_40);
    local_48 = 0;
    v7 = local_50;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_50 = 0;
    }
    local_60 = 0;
    v8 = local_68;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_68 = 0;
    }
    local_70 = 0;
    v9 = local_78;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    v10 = a1->f0xc8_32;
    v11 = v10 + 1;
    a1->f0xc8_32 = v11;
    v12 = a1->f0xcc_32;
    if (v11 > v12) {
        v13 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 8);
        a1->f0xcc_32 = v13;
        v14 = a1->f0xc0_64;
        if (v14 != 0 || (int32_t)v13 >= 1) {
            a1->f0xc0_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0xc0_64 + ((int64_t)v10 << 3)) = v3;
    v15 = (void *)a1->f0xd8_64;
    if (v15 != NULL) {
        VCALL(v15, 1)(v15, v3) /* likely */;
    }
    return v3;
}
