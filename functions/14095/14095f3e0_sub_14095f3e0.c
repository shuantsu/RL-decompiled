/* sub_14095f3e0 @ 0x14095f3e0
 * 548 bytes, 24 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14095f434 sub_140942d80
 *   0x14095f445 sub_140959a90
 *   0x14095f46c sub_140396550
 *   0x14095f482 sub_140324820
 *   0x14095f4c7 sub_14073eaa0
 *   0x14095f4ef sub_140396550
 *   0x14095f506 sub_14030d350
 *   0x14095f516 sub_1406f0400
 *   0x14095f52d (indirect)
 *   0x14095f572 sub_140396550
 *   0x14095f585 sub_140324820
 *   0x14095f59b sub_140324820
 *   0x14095f5a8 sub_1402d35a0
 *   0x14095f5ba sub_140324820
 *   0x14095f5d0 sub_140324820
 *   0x14095f5e6 sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ceb2d0 u"JOINSPLIT: Join request: URL=%s"
 *   0x141ceb310 u"JOINSPLIT: Join failure: %s"
 *   0x141ceb350 u"JOINSPLIT: Succeeded: %s playerid=0x%016I64X"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_14095f3e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14095f3e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14095f3e0_34 * */
    uint8_t _pad_0x80[188];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[128];
    uint64_t f0x1c0_64;
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[45100];
    uint64_t f0xb1f8_64; /* struct s_14095f3e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095f3e0_1) == 45568, "");

struct s_14095f3e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095f3e0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14095f3e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[45496];
    uint8_t f0xb1c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095f3e0_33) == 45505, "");

struct s_14095f3e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_14095f3e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095f3e0_34) == 656, "");

struct s_14095f3e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
    uint8_t _pad_0x294[100];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095f3e0_35) == 768, "");

// 0x14095f3e0 sub_14095f3e0 (548 bytes)
// likely: that there is no result (heuristic)
void sub_14095f3e0(void *a1, struct s_14095f3e0_1 *a2)
{
    uint64_t v1, v3, v4, v5, v7, v8, v10, v11, v12, v13, v14;
    struct s_14095f3e0_32 *v2;
    struct s_14095f3e0_35 *v6;
    struct s_14095f3e0_33 *v9;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[16];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    a2->f0x13c_32 = 1;
    if (a2->f0x1c8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x1c0_64;
    }
    sub_140942d80(&local_78, 0, v1, 0);
    v2 = (struct s_14095f3e0_32 *)sub_140959a90(&local_78, &local_88, 0);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"JOINSPLIT: Join request: URL=%s", v3) /* likely */;
    local_80 = 0;
    v4 = local_88;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    v5 = sub_14073eaa0(a1, a2, 2, &local_78, (void *)a2 + 320, &local_98, *(uint8_t *)(a2->f0xb1f8_64 + 0xb1c0));
    if (v5 != 0) {
        v6 = *(ptr_u *)(a2->f0x78_64 + 648);
        v7 = v6->f0x2f8_64;
        if (v6->f0x290_32 == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = v6->f0x288_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"JOINSPLIT: Succeeded: %s playerid=0x%016I64X", v8, v7) /* likely */;
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"JOINSPLIT: Join failure: %s", *(uint32_u *)local_90 != (uint32_t)v5 ? local_98 : (uint64_t)&g_141a682c0) /* likely */;
        sub_14030d350(a2->f0xb1f8_64 + 0xb1b8, &shadow_1);
        sub_1406f0400(a2->f0xb1f8_64, &local_98);
        v9 = (struct s_14095f3e0_33 *)a2->f0xb1f8_64;
        VCALL(v9, 85)(v9, 1, 0) /* likely */;
    }
    *(uint64_u *)local_90 = 0;
    v10 = local_98;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_98 = 0;
    }
    local_28 = 0;
    v11 = local_30;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_30 = 0;
    }
    sub_1402d35a0(local_40);
    local_48 = 0;
    v12 = local_50;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_50 = 0;
    }
    local_60 = 0;
    v13 = local_68;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        local_68 = 0;
    }
    local_70 = 0;
    v14 = local_78;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
