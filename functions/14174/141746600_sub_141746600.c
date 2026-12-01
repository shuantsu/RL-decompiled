/* sub_141746600 @ 0x141746600
 * 496 bytes, 19 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141746637 sub_141746de0
 *   0x141746685 (indirect)
 *   0x141746694 class_142071a38::class_142071a38
 *   0x14174672a sub_141754090
 *   0x141746768 sub_141749110
 *   0x141746774 class_142071a38::class_142071a38 (2)
 *   0x141746787 (indirect)
 *   0x141746793 sub_141754460
 *   0x1417467a5 sub_141749280
 *   0x1417467ad class_142071a38::class_142071a38 (2)
 *   0x1417467c0 (indirect)
 *   0x1417467cc sub_141754460
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1425574a8 g_1425574a8 read 8
 *   0x1425574b4 g_1425574b4 read 4
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i8@rax sub_141746600(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r12, r13, r14, r15, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141746600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141746600_0) == 40, "");

// 0x141746600 sub_141746600 (496 bytes)
// likely: the result (heuristic)
int8_t sub_141746600(struct s_141746600_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2, v3;
    void *v4, *v6, *v7;
    uint32_t v5;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[16];
    uint8_t local_20[16];
    uint8_t local_10[8];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    local_78 = 0xfffffffffffffffe;
    if (*(uint64_u *)&g_1425574a8 == 0) {
        v1 = (uint64_t)ret_addr;
        return 0;
    }
    v1 = sub_141746de0(a1);
    if ((uint32_t)v1 != 0) {
        return 0;
    }
    *(uint128_u *)local_30 = *(uint128_u *)a1;
    *(uint128_u *)local_20 = *(uint128_u *)((void *)a1 + 16);
    *(uint64_u *)local_10 = a1->f0x20_64;
    v2 = *(uint32_u *)local_10;
    if ((v2 & 4) == 0 || (v2 & 8) == 0) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    v4 = *(ptr_u *)&g_1425578d0;
    v1 = VCALL(v4, 2)(v4, 512, 13) /* likely */;
    if (v1 == 0) {
        return 0;
    }
    v1 = class_142071a38__ctor((struct class_142071a38 *)v1);
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_5c = 0x3a83126f;
    local_54 = 4096;
    local_58 = 0x3c23d70a;
    local_50 = 1;
    local_4c = 0;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    local_38 = 0;
    if ((*(uint8_t *)local_10 & 4) != 0) {
        *(uint32_u *)local_70 = 5;
        *(uint32_u *)&local_70[4] = *(uint32_u *)local_30;
        local_68 = *(uint64_u *)local_20;
        local_60 = *(uint32_u *)&local_30[8];
        if (v3 == 0) {
            v5 = 0;
        } else {
            v5 = *(uint32_u *)&g_1425574b4;
        }
        local_58 = v5;
        if ((uint32_t)sub_141754090(shadow_2, local_70, &local_50) == 0) {
            *(uint32_u *)local_30 = local_4c;
            *(uint32_u *)&local_30[8] = 12;
            *(uint64_u *)local_20 = local_48;
            *(uint32_u *)&local_30[4] = *(uint32_u *)local_40;
            *(uint32_u *)local_10 = *(uint32_u *)local_10 & 0xfffffffb;
            *(uint64_u *)&local_20[8] = local_38;
            *(uint32_u *)&local_30[12] = 12;
        }
    }
    if ((uint8_t)sub_141749110(v1, local_30) != 0) {
        sub_141749280(v1, a2, *(uint32_u *)local_10 & 0x20);
        class_142071a38__ctor_2((struct class_142071a38 *)v1);
        v6 = *(ptr_u *)&g_1425578d0;
        VCALL(v6, 5)(v6, v1) /* likely */;
        sub_141754460(shadow_2, &local_50);
        return 1;
    }
    class_142071a38__ctor_2((struct class_142071a38 *)v1);
    v7 = *(ptr_u *)&g_1425578d0;
    VCALL(v7, 5)(v7, v1) /* likely */;
    sub_141754460(shadow_2, &local_50, /*out rax*/ &v1);
    return 0;
}
