/* sub_140960380 @ 0x140960380
 * 276 bytes, 12 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409603c3 (indirect)
 *   0x1409603ee (indirect)
 *   0x140960437 sub_140324c10
 *   0x140960457 memcpy (import)
 *   0x140960464 sub_14094ec20
 *   0x14096047e sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140960380(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140960380_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140960380_1) == 48, "");

struct s_140960380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140960380_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140960380_32) == 144, "");

struct s_140960380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140960380_33) == 104, "");

struct s_14094ec20_0; /* likely: accessed elsewhere (types.h) */

// 0x140960380 sub_140960380 (276 bytes)
// likely: the result (heuristic)
uint64_t sub_140960380(uint64_t a1, struct s_140960380_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v6, v10, v11;
    struct s_140960380_32 *v5;
    struct s_14094ec20_0 *v7;
    int32_t v8, v9;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = *(ptr_u *)&g_1424ffc98;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = *(ptr_u *)*(uint64_u *)(v5->f0x88_64 + 96);
        shadow_1 = (uint64_t)&local_18;
        local_18 = 0;
        v8 = *(uint32_u *)local_20;
        local_10 = v8;
        local_c = v8;
        if (v8 < 1) {
            v9 = v8;
            v10 = 0;
        } else {
            v10 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
            local_18 = v10;
            v9 = local_10;
        }
        if (v9 != 0) {
            memcpy(v10, local_28, (int64_t)v9 << 1) /* likely */;
        }
        v6 = sub_14094ec20(v7, &local_18);
    }
    *(uint32_u *)a3 = v6;
    *(uint64_u *)local_20 = 0;
    v11 = local_28;
    if (v11 != 0) {
        v6 = sub_140324820(v11) /* likely */;
    }
    return v6;
}
