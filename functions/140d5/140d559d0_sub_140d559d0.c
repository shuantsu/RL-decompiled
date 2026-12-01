/* sub_140d559d0 @ 0x140d559d0
 * 661 bytes, 25 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d55a28 (indirect)
 *   0x140d55a72 (indirect)
 *   0x140d55a8e (indirect)
 *   0x140d55acf (indirect)
 *   0x140d55b32 sub_140d73fb0
 *   0x140d55b39 sub_1406e4490
 *   0x140d55bb0 sub_140324820
 *   0x140d55bc1 __security_check_cookie
 *   0x140d55c1e sub_1402d3fe0
 *   0x140d55c52 sub_1404695c0
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250f510 g_14250f510 read 8
 *   0x14250f548 g_14250f548 addr
 *   0x14250f550 g_14250f550 read 8
 *   0x14250f558 g_14250f558 read 4,8
 * interface:
 *   signature: i64@rax sub_140d559d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d559d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d559d0_1) == 48, "");

struct s_140d559d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d559d0_32) == 484, "");

// 0x140d559d0 sub_140d559d0 (661 bytes)
// likely: the result (heuristic)
uint64_t sub_140d559d0(uint64_t a1, struct s_140d559d0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v8, *v9, *v14, *v24, *v27;
    uint64_t v2, v4, v6, v7, v12, v16, v17, v18, v20, v22, v26, v29;
    uint8_t v10;
    int32_t v11, v15, v25;
    uint32_t v13, v19, v21, v23, v28;
    uint8_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint64_t local_48;

    local_98 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_88 = 0;
    local_78 = 0;
    local_68 = 0;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_88;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v10 = local_98;
    v11 = *(uint64_u *)&g_14250f558;
    if (v11 != 0) {
        v12 = *(uint64_u *)&g_14250f550;
        v13 = *(uint32_u *)(((v12 == 0 ? (uint64_t)&g_14250f548 : 0) | v12) + ((((int64_t)v11 - 1) & (uint64_t)v10) << 2));
        v14 = *(ptr_u *)&g_14250f510;
        v15 = v13;
        while (v15 != -1) {
            v16 = (int64_t)v15 * 88 + (uint64_t)v14;
            if (*(uint32_u *)v16 != v10) goto continue_140d55b26;
            v17 = v16 == 0 ? 0 : v16 + 8;
            if (v17 == 0) break;
            *(uint64_u *)v7 = *(uint64_u *)v17;
            *(uint128_u *)(v7 + 8) = *(uint128_u *)(v17 + 8);
            *(uint128_u *)(v7 + 24) = *(uint128_u *)(v17 + 24);
            *(uint64_u *)(v7 + 40) = *(uint64_u *)(v17 + 40);
            sub_1402d3fe0(v7 + 48, v17 + 48);
            *(uint8_t *)(v7 + 64) = *(uint8_t *)(v17 + 64);
            *(uint8_t *)(v7 + 65) = *(uint8_t *)(v17 + 65);
            v18 = 1;
            goto L_b18;
        continue_140d55b26:
            v19 = *(uint32_u *)(v16 + 80);
            v15 = v19;
        }
    }
    v20 = sub_140d73fb0();
    v21 = *(uint32_u *)(sub_1406e4490() + 480) & 1;
    if (v10 != 0 && v21 == 0 && (uint32_t)v20 != 0 && *(uint32_u *)&g_14250f558 != 0) {
        v22 = *(uint64_u *)&g_14250f550;
        v23 = *(uint32_u *)((v22 == 0 ? (uint64_t)&g_14250f548 : 0) | v22);
        v24 = *(ptr_u *)&g_14250f510;
        v25 = v23;
        while (v25 != -1) {
            v26 = (int64_t)v25 * 88 + (uint64_t)v24;
            if (*(uint32_u *)v26 != 0) goto continue_140d55b93;
            v27 = (void *)(v26 == 0 ? 0 : v26 + 8);
            if (v27 == NULL) break;
            sub_1404695c0(v7, v27);
            *(uint8_t *)(v7 + 65) = v10;
            v18 = 1;
            goto L_b18;
        continue_140d55b93:
            v28 = *(uint32_u *)(v26 + 80);
            v25 = v28;
        }
    }
    v18 = 0;
L_b18:
    *(uint32_u *)a3 = v18;
    *(uint64_u *)&local_58[8] = 0;
    v29 = *(uint64_u *)local_58;
    if (v29 != 0) {
        v18 = sub_140324820(v29) /* likely */;
    }
    return v18;
}
