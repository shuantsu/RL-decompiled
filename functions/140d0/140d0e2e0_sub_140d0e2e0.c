/* sub_140d0e2e0 @ 0x140d0e2e0
 * 358 bytes, 17 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0e324 (indirect)
 *   0x140d0e34f (indirect)
 *   0x140d0e3a5 sub_1402d86e0
 *   0x140d0e3f0 sub_1402d86e0
 *   0x140d0e402 sub_140374230
 *   0x140d0e42b sub_1408fe890
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140d0e2e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d0e2e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0e2e0_1) == 48, "");

struct s_140d0e2e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_140d0e2e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0e2e0_0) == 928, "");

struct s_140d0e2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[184];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0e2e0_32) == 272, "");

struct s_140d0e2e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0e2e0_33) == 28, "");

struct s_140374230_0; /* likely: accessed elsewhere (types.h) */

struct s_140d0e2e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0e2e0_34) == 56, "");

// 0x140d0e2e0 sub_140d0e2e0 (358 bytes)
// likely: the result (heuristic)
uint64_t sub_140d0e2e0(struct s_140d0e2e0_0 *a1, struct s_140d0e2e0_1 *a2)
{
    void *v1, *v3, *v7;
    uint64_t v2, v4, v5;
    struct s_140d0e2e0_32 *v6;
    uint32_t v8;
    struct s_140d0e2e0_34 *v9;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[8];
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = (uint64_t)v3 + 1;
    a2->f0x28_64 = v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        v4 = ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = shadow_0;
    v6 = (struct s_140d0e2e0_32 *)a1->f0x398_64;
    if (v6 == NULL) {
        return v4;
    }
    if (v6->f0x10c_32 != 0) {
        return v4;
    }
    v7 = (void *)v6 + 40;
    local_58 = (uint64_t)v7;
    local_50 = 0;
    local_4c = 1;
    local_48 = (uint64_t)v6 + 56;
    local_40 = 0xffffffff;
    *(uint64_u *)local_3c = 0;
    if (v6->f0x50_32 == 0) {
        v8 = 0;
    } else {
        sub_1402d86e0(&local_50);
        v8 = *(uint32_u *)local_3c;
    }
    local_30 = (uint64_t)v7;
    local_28 = (uint64_t)v7;
    *(uint64_u *)local_20 = 0;
    for (;;) {
        if ((int32_t)v8 < 0 || (int32_t)v8 >= *(int32_u *)(local_48 + 24)) {
            v4 = *(uint32_u *)local_20;
            break;
        }
        if (v5 == *(uint64_u *)(*(uint64_u *)local_58 + (int64_t)(int32_t)v8 * 24 + 8)) {
            sub_140374230(local_30, v8);
            v4 = 1;
            break;
        }
        local_40 = local_40 & ~local_4c;
        sub_1402d86e0(&local_50);
        v8 = *(uint32_u *)local_3c;
    }
    if ((uint32_t)v4 != 0 && *(uint32_u *)&local_20[4] != 0) {
        v9 = (struct s_140d0e2e0_34 *)local_28;
        v4 = sub_1408fe890(v9, v9->f0x8_32 - v9->f0x34_32, 1);
    }
    return v4;
}
