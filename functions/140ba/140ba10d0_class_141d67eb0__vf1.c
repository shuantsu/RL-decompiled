/* class_141d67eb0::vf1 @ 0x140ba10d0
 * name: class_141d67eb0::vf1 (vtable); C name class_141d67eb0__vf1
 * 681 bytes, 34 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba1110 (indirect)
 *   0x140ba112d (indirect)
 *   0x140ba1136 (indirect)
 *   0x140ba1142 (indirect)
 *   0x140ba1165 sub_140324c10
 *   0x140ba117e (indirect)
 *   0x140ba1191 class_141b5ef50::class_141b5ef50
 *   0x140ba11c5 sub_14033e6b0
 *   0x140ba11e8 sub_1402d7bd0
 *   0x140ba1204 sub_140324c10
 *   0x140ba1225 sub_14038f5c0
 *   0x140ba1255 sub_140ba82b0
 *   0x140ba127a (indirect)
 *   0x140ba12a5 sub_14033e6b0
 *   0x140ba12d8 (indirect)
 *   0x140ba12fd sub_140b9d490
 *   0x140ba130a sub_1417096b8
 *   0x140ba1321 sub_140324820
 *   0x140ba1336 sub_140324820
 *   0x140ba1353 sub_140324820
 * structure: 17 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 * class: class_141d67eb0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d67eb0 vtable_141d67eb0 [code]
 * interface:
 *   signature: i32@rax class_141d67eb0__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba10d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba10d0_1) == 84, "");

struct s_140ba10d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba10d0_32) == 40, "");

struct s_140b9d490_0; /* likely: accessed elsewhere (types.h) */

// 0x140ba10d0 class_141d67eb0__vf1 (681 bytes)
// likely: the result (heuristic)
int32_t class_141d67eb0__vf1(uint64_t a1, struct s_140ba10d0_1 *a2, void *a3)
{
    uint64_t v1, v4, v6, v10, v11, v12, v13, v18, v19, v21, v22, v24;
    int32_t v2, v3, v5, v15, v17, v20;
    uint8_t v7;
    uint32_t v8, v9, v16;
    struct s_140ba10d0_32 *v14;
    struct s_140b9d490_0 *v23;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint8_t local_118[8];
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_e8;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, shadow_3, 4) /* likely */;
    } else {
        v1 = (uint64_t)&shadow_3[3];
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    v4 = VCALL(a2, 12)(a2) /* likely */;
    v5 = (uint32_t)v4 - (uint32_t)VCALL(a2, 11)(a2) /* likely */;
    local_100 = 0;
    local_f8 = v5;
    local_f4 = v5;
    if (v5 < 1) {
        v6 = 0;
    } else {
        v6 = sub_140324c10(0, (uint32_t)v5, 8) /* likely */;
        local_100 = v6;
    }
    VCALL(a2, 1)(a2, v6, (uint32_t)v5) /* likely */;
    class_141b5ef50__ctor((struct class_141b5ef50 *)&local_e8, v6, (uint32_t)(v5 << 3));
    local_128 = 0xffffffff;
    local_124 = 0;
    local_120 = 0;
    *(uint64_u *)local_118 = 0;
    local_110 = 0;
    local_108 = 0;
    if ((uint8_t)sub_14033e6b0(&local_e8) == 0) {
        VCALL(&local_e8, 1)(&local_e8, shadow_1, 1) /* likely */;
        v7 = *(uint8_t *)shadow_1;
        local_128 = v7;
        v8 = v7;
        v9 = 0;
        v10 = 0;
    } else {
        *(uint32_u *)local_118 = 2;
        v11 = sub_1402d7bd0(2, 0, 8);
        *(uint32_u *)&local_118[4] = v11;
        if ((int32_t)v11 < 1) {
            v10 = 0;
        } else {
            v10 = sub_140324c10(0, (uint32_t)(v11 << 3), 8) /* likely */;
            local_120 = v10;
        }
        v12 = v10;
        v13 = 2;
        do {
            v14 = (struct s_140ba10d0_32 *)sub_14038f5c0(40) /* likely */;
            *(ptr_u *)shadow_1 = v14;
            if (v14 != NULL) {
                v14->f0x0_32 = 0xffffffff;
                v14->f0x4_32 = 0;
                v14->f0x8_64 = 0;
                v14->f0x10_64 = 0;
                v14->f0x18_64 = 0;
                v14->f0x20_64 = 0;
            }
            *(ptr_u *)v12 = v14;
            sub_140ba82b0(v14, &local_e8);
            v12 = v12 + 8;
            v13 = v13 - 1;
        } while (v13 != 0);
        v8 = 0xffffffff;
        v9 = 2;
    }
    v15 = *(uint32_u *)shadow_3;
    if (v15 < 1) {
        v16 = v15;
    } else {
        v17 = v15;
        do {
            *(uint32_u *)shadow_3 = v17 - 1;
            if (v8 != -1) {
                v18 = (uint64_t)&local_128;
                goto continue_b21;
            }
            v18 = (uint64_t)&local_128;
            do {
                v19 = sub_14033e6b0(&local_e8);
                v18 = *(uint64_u *)(((uint64_t)(uint8_t)v19 << 3) + *(uint64_u *)(v18 + 8));
            } while (*(uint32_u *)v18 == -1);
        continue_b21:
            *(uint8_t *)shadow_1 = *(uint8_t *)v18;
            VCALL(a3, 1)(a3, shadow_1, 1) /* likely */;
            v20 = *(uint32_u *)shadow_3;
            v17 = v20;
        } while (v17 > 0);
        v16 = v20;
    }
    *(uint32_u *)shadow_3 = v16 - 1;
    if ((int32_t)v9 >= 1) {
        v21 = v10;
        v22 = v9;
        do {
            v23 = *(ptr_u *)v21;
            if (v23 != NULL) {
                sub_140b9d490(v23);
                sub_14038f780();
            }
            v21 = v21 + 8;
            v22 = v22 - 1;
        } while (v22 != 0);
    }
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    local_50 = 0;
    v24 = local_58;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        local_58 = 0;
    }
    local_e8 = (uint64_t)&g_141a681c8;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return 1;
}
