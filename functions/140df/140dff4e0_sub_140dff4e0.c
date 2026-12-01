/* sub_140dff4e0 @ 0x140dff4e0
 * 257 bytes, 11 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dff527 (indirect)
 *   0x140dff552 (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140dff4e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dff4e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dff4e0_1) == 48, "");

struct s_140dff4e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dff4e0_0) == 108, "");

struct s_140dff4e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140dff4e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dff4e0_32) == 224, "");

// 0x140dff4e0 sub_140dff4e0 (257 bytes)
// likely: the result (heuristic)
uint64_t sub_140dff4e0(struct s_140dff4e0_0 *a1, struct s_140dff4e0_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v10;
    uint64_t v2, v6, v13;
    uint8_t v3;
    struct s_140dff4e0_32 *v7;
    int32_t v8, v11;
    int64_t v9, v12;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        v5 = (void *)((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (struct s_140dff4e0_32 *)shadow_1;
    if (v7 == NULL) {
        *(uint128_u *)a3 = 0;
        return (uint64_t)v5;
    }
    v8 = a1->f0x68_32;
    v9 = (int64_t)v8 - 1;
    v5 = (void *)(uint64_t)v8;
    do {
        if (v9 < 0) goto continue_b8;
        v10 = (void *)a1->f0x60_64;
        v5 = v10 + (v9 << 4);
        v11 = v8 - 1;
        v12 = v9;
        do {
            if (*(uint64_u *)v5 == (uint64_t)v7) {
                v13 = v11;
                *(uint128_u *)a3 = *(uint128_u *)(v10 + (v13 << 4));
                return v13 << 1;
            }
            v5 = v5 - 16;
            v12 = v12 - 1;
            v11 = v11 - 1;
        } while (v12 > -1);
    continue_b8:
        v7 = (struct s_140dff4e0_32 *)v7->f0xd8_64;
    } while (v7 != NULL);
    *(uint128_u *)a3 = 0;
    return (uint64_t)v5;
}
