/* sub_140c3b450 @ 0x140c3b450
 * 591 bytes, 15 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3b49b (indirect)
 *   0x140c3b4b6 ordinal_15 (import)
 *   0x140c3b4dc sub_140398300
 *   0x140c3b4ff sub_140c2d390
 *   0x140c3b512 sub_1403c4d50
 *   0x140c3b548 sub_140396550
 *   0x140c3b55d sub_140324820
 *   0x140c3b573 sub_140324820
 *   0x140c3b595 sub_140324c10
 *   0x140c3b5fb (indirect)
 *   0x140c3b611 (indirect)
 *   0x140c3b625 sub_1403c4d50
 *   0x140c3b64f sub_140396550
 *   0x140c3b664 sub_140324820
 *   0x140c3b672 sub_140324820
 *   0x140c3b67f __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d76f90 u"Beacon (%s) sending host response (%s),(%d) to client (%s)"
 *   0x141d77010 u"Beacon (%s) failed to send reservation response to client wi..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i64@rax sub_140c3b450(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8aed0; /* likely: a class, its layout is in types.h; fields used here: f0xc8_32, f0xcc_32 */

struct s_140c3b450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b450_32) == 8, "");

struct s_140c3b450_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b450_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c3b450_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b450_34) == 12, "");

// 0x140c3b450 sub_140c3b450 (591 bytes)
// likely: the result (heuristic)
uint64_t sub_140c3b450(struct class_141d8aed0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v7, v9;
    struct s_140c3b450_32 *v2;
    uint8_t v3, v4, v5, v6;
    uint64_t v8, v10, v13, v14, v15, v17, v19, v21, v22;
    void *v11, *v16, *v18;
    struct s_140c3b450_33 *v12;
    struct s_140c3b450_34 *v20;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint8_t local_74[4];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_54[8];

    local_78 = a2;
    v1 = a1->f0xc8_32 - a1->f0xcc_32;
    v2 = (struct s_140c3b450_32 *)VCALL(a3, 17)(a3, &local_60) /* likely */;
    v3 = v2->f0x4_8;
    v4 = v2->f0x5_8;
    v5 = v2->f0x6_8;
    v6 = v2->f0x7_8;
    v7 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v2->f0x2_16) /* likely */;
    sub_140398300(&local_70, u"%i.%i.%i.%i:%i", v3, v4, v5, v6, v7) /* likely */;
    v8 = *(uint32_u *)local_68 != 0 ? local_70 : (uint64_t)&g_141a682c0;
    v9 = local_78;
    v10 = sub_140c2d390(a1, v9);
    v11 = (void *)a1 + 132;
    v12 = (struct s_140c3b450_33 *)sub_1403c4d50(v11, &local_88);
    if (v12->f0x8_32 == 0) {
        v13 = (uint64_t)&g_141a682c0;
    } else {
        v13 = v12->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) sending host response (%s),(%d) to client (%s)", v13, v10, v1, v8) /* likely */;
    local_80 = 0;
    v14 = local_88;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_88 = 0;
    }
    *(uint64_u *)local_68 = 0;
    v15 = local_70;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    local_60 = 0;
    *(uint64_u *)local_54 = 64;
    local_58 = 0;
    v16 = (void *)sub_140324c10(0, 64, 8) /* likely */;
    local_60 = (uint64_t)v16;
    local_58 = 64;
    *(uint128_u *)v16 = 0;
    *(uint128_u *)(v16 + 16) = 0;
    *(uint128_u *)(v16 + 32) = 0;
    *(uint128_u *)(v16 + 48) = 0;
    *(uint8_t *)v16 = 4;
    *(uint8_t *)(v16 + 1) = v9;
    *(uint8_t *)(v16 + 2) = (uint8_t)(v1 >> 24);
    *(uint8_t *)(v16 + 3) = (uint8_t)(v1 >> 16);
    *(uint8_t *)(v16 + 4) = (uint8_t)(v1 >> 8);
    *(uint8_t *)(v16 + 5) = v1;
    *(uint32_u *)&local_54[4] = 6;
    v17 = VCALL(a3, 13)(a3, v16, 6, local_74) /* likely */;
    if ((uint32_t)v17 == 0) {
        v18 = *(ptr_u *)&g_14250ade0;
        v19 = VCALL(v18, 18)(v18, 0xffffffff) /* likely */;
        v20 = (struct s_140c3b450_34 *)sub_1403c4d50(v11, &local_88);
        if (v20->f0x8_32 == 0) {
            v21 = (uint64_t)&g_141a682c0;
        } else {
            v21 = v20->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to send reservation response to client with (%s)", v21, v19) /* likely */;
        local_80 = 0;
        v22 = local_88;
        if (v22 == 0) {
            v17 = 0;
        } else {
            v17 = sub_140324820(v22) /* likely */;
        }
    }
    if (v16 != NULL) {
        v17 = sub_140324820(v16) /* likely */;
    }
    return v17;
}
