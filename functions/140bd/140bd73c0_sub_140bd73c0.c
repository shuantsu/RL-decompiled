/* sub_140bd73c0 @ 0x140bd73c0
 * 320 bytes, 13 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd7404 (indirect)
 *   0x140bd742f (indirect)
 *   0x140bd7451 sub_1402d7bd0
 *   0x140bd7477 sub_140324c10
 *   0x140bd74b7 sub_140324c10
 *   0x140bd74d5 memcpy (import)
 *   0x140bd74ea sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140bd73c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd73c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd73c0_1) == 48, "");

struct s_140bd73c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd73c0_0) == 200, "");

// 0x140bd73c0 sub_140bd73c0 (320 bytes)
// likely: the result (heuristic)
uint64_t sub_140bd73c0(struct s_140bd73c0_0 *a1, struct s_140bd73c0_1 *a2)
{
    void *v1, *v3, *v4, *v12;
    uint64_t v2, v9, v10, v13, v15;
    int32_t v5, v6, v7, v8, v11, v14;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = a1->f0xc0_32;
    v6 = v5 + 1;
    a1->f0xc0_32 = v6;
    v7 = a1->f0xc4_32;
    if (v6 > v7) {
        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 16);
        a1->f0xc4_32 = v8;
        v9 = a1->f0xb8_64;
        if (v9 != 0 || v8 >= 1) {
            a1->f0xb8_64 = sub_140324c10(v9, (uint32_t)(v8 << 4), 8) /* likely */;
        }
    }
    v10 = a1->f0xb8_64 + ((int64_t)v5 << 4);
    shadow_0 = v10;
    v11 = *(uint32_u *)local_10;
    *(uint64_u *)v10 = 0;
    v12 = (void *)(v10 + 8);
    *(uint32_u *)v12 = v11;
    *(uint32_u *)(v10 + 12) = v11;
    if (v11 < 1) {
        v13 = 0;
    } else {
        v13 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
        *(uint64_u *)v10 = v13;
    }
    v14 = *(uint32_u *)v12;
    if (v14 != 0) {
        v13 = memcpy(v13, local_18, (int64_t)v14 << 1) /* likely */;
    }
    *(uint64_u *)local_10 = 0;
    v15 = local_18;
    if (v15 != 0) {
        v13 = sub_140324820(v15) /* likely */;
    }
    return v13;
}
