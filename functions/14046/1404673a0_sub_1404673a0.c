/* sub_1404673a0 @ 0x1404673a0
 * 528 bytes, 28 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404673fe sub_1403c4d50
 *   0x140467437 sub_140324c10
 *   0x140467453 memcpy (import)
 *   0x14046745f sub_140467300
 *   0x140467483 sub_1403963c0
 *   0x140467496 sub_140324820
 *   0x1404674e2 sub_140324c10
 *   0x140467501 memcpy (import)
 *   0x14046752a sub_140324c10
 *   0x14046754e sub_1402d3fe0
 *   0x140467561 sub_140324820
 *   0x140467570 sub_14046c9d0
 *   0x14046757f sub_140324820
 *   0x140467594 sub_140324820
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba0520 u"Could not add parameter %s to FGenericParamListEvent.. reach..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_1404673a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404673a0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404673a0_2) == 16, "");

struct s_1404673a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1404673a0_32 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404673a0_0) == 20, "");

struct s_1404673a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404673a0_32) == 8, "");

struct s_1404673a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404673a0_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404673a0 sub_1404673a0 (528 bytes)
// likely: that there is no result (heuristic)
void sub_1404673a0(struct s_1404673a0_0 *a1, uint64_t a2, struct s_1404673a0_2 *a3)
{
    int32_t v1, v4, v5, v7, v8;
    struct s_1404673a0_32 *v2;
    int64_t v3;
    uint64_t v6, v9, v11, v12, v14, v15, v16;
    struct s_1402d3fe0_0 *v10;
    struct s_1404673a0_33 *v13;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint32_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    v1 = a1->f0x10_32;
    if (v1 >= 1) {
        v2 = (struct s_1404673a0_32 *)a1->f0x8_64;
        v3 = 0;
        do {
            if (v2->f0x0_64 != a2) goto continue_1404673dd;
            shadow_0 = (uint64_t)&local_58;
            v4 = a3->f0x8_32;
            local_58 = 0;
            *(uint32_u *)local_50 = v4;
            *(uint32_u *)&local_50[4] = v4;
            if (v4 < 1) {
                v5 = v4;
                v6 = 0;
            } else {
                v6 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
                local_58 = v6;
                v5 = *(uint32_u *)local_50;
            }
            if (v5 != 0) {
                memcpy(v6, a3->f0x0_64, (int64_t)v5 << 1) /* likely */;
            }
            sub_140467300(v2, &local_58);
            a3->f0x8_64 = 0;
            goto L_b25;
        continue_1404673dd:
            v3 = v3 + 1;
            v2 = (void *)v2 + 32;
        } while (v3 < v1);
    }
    if ((int32_t)a1->f0x10_32 < 65535) {
        local_48 = a2;
        local_40 = 0;
        *(uint64_u *)local_38 = 0;
        local_30 = 4;
        shadow_0 = (uint64_t)&local_58;
        v7 = a3->f0x8_32;
        local_58 = 0;
        *(uint32_u *)local_50 = v7;
        *(uint32_u *)&local_50[4] = v7;
        if (v7 < 1) {
            v8 = v7;
            v9 = 0;
        } else {
            v9 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
            local_58 = v9;
            v8 = *(uint32_u *)local_50;
        }
        if (v8 != 0) {
            memcpy(v9, a3->f0x0_64, (int64_t)v8 << 1) /* likely */;
        }
        shadow_0 = (uint64_t)&local_58;
        *(uint32_u *)local_38 = 0;
        *(uint32_u *)&local_38[4] = 16;
        v10 = (struct s_1402d3fe0_0 *)sub_140324c10(0, 16, 8) /* likely */;
        local_40 = (uint64_t)v10;
        *(uint32_u *)local_38 = 16;
        *(uint128_u *)v10 = 0;
        local_30 = 3;
        sub_1402d3fe0(v10, &local_58);
        *(uint64_u *)local_50 = 0;
        v11 = local_58;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        sub_14046c9d0((void *)a1 + 8, &local_48);
        v12 = local_40;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
        a3->f0xc_32 = 0;
        a3->f0x8_32 = 0;
    } else {
        v13 = (struct s_1404673a0_33 *)sub_1403c4d50(&shadow_1, &local_58);
        if (v13->f0x8_32 == 0) {
            v14 = (uint64_t)&g_141a682c0;
        } else {
            v14 = v13->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Could not add parameter %s to FGenericParamListEvent.. reached max params of 255!", v14) /* likely */;
        *(uint64_u *)local_50 = 0;
        v15 = local_58;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
        a3->f0x8_64 = 0;
    }
L_b25:
    v16 = a3->f0x0_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        a3->f0x0_64 = 0;
    }
    return;
}
