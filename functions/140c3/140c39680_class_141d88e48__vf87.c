/* class_141d88e48::vf87 @ 0x140c39680
 * name: class_141d88e48::vf87 (vtable); C name class_141d88e48__vf87
 * 635 bytes, 21 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3971d sub_140396550
 *   0x140c397eb sub_14039c050
 *   0x140c39813 class_141d66400::class_141d66400
 *   0x140c39833 (indirect)
 *   0x140c39840 sub_14038f7b0
 *   0x140c39859 (indirect)
 *   0x140c39871 (indirect)
 *   0x140c39889 (indirect)
 *   0x140c3989d sub_140324820
 *   0x140c398ae (indirect)
 *   0x140c398c5 sub_140324820
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d78ee0 u"SendAuthTicket: Invalid AuthTicketUID '%i'"
 *   0x141d78f40 u"SendAuthTicket: Auth ticket '%i' not complete"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250aed0 g_14250aed0 read 8
 *   0x14250af08 g_14250af08 addr
 *   0x14250af10 g_14250af10 read 8
 *   0x14250af18 g_14250af18 read 8
 * class: class_141d88e48 (slot 87, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 87 of 0x141d88e48 vtable_141d88e48 [code]
 *   slot 87 of 0x141e14e08 vtable_141e14e08 [code]
 *   slot 87 of 0x141e2abc8 vtable_141e2abc8 [code]
 * interface:
 *   signature: i32@rax class_141d88e48__vf87(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c39680_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[388];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[3896];
    uint64_t f0x10c8_64; /* struct s_140c39680_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39680_1) == 4304, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c39680_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39680_32) == 105, "");

// 0x140c39680 class_141d88e48__vf87 (635 bytes)
// likely: the result (heuristic)
int32_t class_141d88e48__vf87(uint64_t a1, struct s_140c39680_1 *a2, int32_t a3)
{
    int32_t v1, v7, v11, v14, v15, v16;
    uint64_t v2, v3, v4, v8, v12, v19, v20;
    uint32_t v5, v9;
    void *v6;
    bool v10;
    uint8_t v13, v21;
    struct s_140c39680_32 *v17, *v18;
    uint8_t local_128;
    uint8_t local_127;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_108;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(uint64_u *)&g_14250af18;
    if (v1 == 0) {
        v2 = (uint64_t)u"SendAuthTicket: Invalid AuthTicketUID '%i'";
        v3 = (uint32_t)a3;
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v2, v3) /* likely */;
        return 0;
    }
    v4 = *(uint64_u *)&g_14250af10;
    v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)&g_14250af08 : 0) | v4) + ((((int64_t)v1 - 1) & a3) << 2));
    if (v5 == -1) {
        v2 = (uint64_t)u"SendAuthTicket: Invalid AuthTicketUID '%i'";
        v3 = (uint32_t)a3;
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v2, v3) /* likely */;
        return 0;
    }
    v6 = *(ptr_u *)&g_14250aed0;
    v7 = v5;
    for (;;) {
        v8 = (int64_t)v7 * 56 + (uint64_t)v6;
        if (*(uint32_u *)v8 == (uint32_t)a3) break;
        v9 = *(uint32_u *)(v8 + 48);
        if (v9 == -1) {
            v2 = (uint64_t)u"SendAuthTicket: Invalid AuthTicketUID '%i'";
            v3 = (uint32_t)a3;
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v2, v3) /* likely */;
            return 0;
        }
        v7 = v9;
    }
    v10 = v8 == 0;
    if ((v10 ? 0 : v8 + 8) == 0) {
        v2 = (uint64_t)u"SendAuthTicket: Invalid AuthTicketUID '%i'";
        v3 = (uint32_t)a3;
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v2, v3) /* likely */;
        return 0;
    }
    if (*(uint32_u *)(v10 ? 32 : v8 + 40) == 0) {
        v2 = (uint64_t)u"SendAuthTicket: Auth ticket '%i' not complete";
        v3 = (uint32_t)a3;
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v2, v3) /* likely */;
        return 0;
    }
    v11 = (int32_t)(a2->f0x18c_32 - 32) / 4;
    v12 = v10 ? 24 : v8 + 32;
    v13 = (int32_t)(*(uint32_u *)v12 - 1 + v11) / v11;
    local_128 = v13;
    shadow_3 = 0;
    if (v13 == 0) {
        return 1;
    }
    v14 = 0;
    do {
        v15 = *(uint32_u *)v12 - v14;
        v16 = v11 <= v15 ? v11 : v15;
        sub_14039c050(&local_120, v14 + *(uint64_u *)(v10 ? 16 : v8 + 24), (uint32_t)v16);
        v17 = (struct s_140c39680_32 *)a2->f0x10c8_64;
        if (v17 != NULL && (v17->f0x68_8 & 2) == 0) {
            class_141d66400__ctor((struct class_141d66400 *)&local_108, v17, 0);
            local_127 = 34;
            VCALL(&local_108, 1)(&local_108, &local_127, 1) /* likely */;
            sub_14038f7b0(&local_108, &local_120);
            VCALL(&local_108, 1)(&local_108, &shadow_3, 1) /* likely */;
            VCALL(&local_108, 1)(&local_108, &local_128, 1) /* likely */;
            v18 = (struct s_140c39680_32 *)a2->f0x10c8_64;
            VCALL(v18, 85)(v18, &local_108, 1) /* likely */;
            local_70 = 0;
            v19 = local_78;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
            }
        }
        VCALL(a2, 85)(a2, 0, 0) /* likely */;
        local_118 = 0;
        v20 = local_120;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            local_120 = 0;
        }
        v21 = shadow_3 + 1;
        shadow_3 = v21;
        v14 = v14 + v16;
    } while (v21 < local_128);
    return 1;
}
