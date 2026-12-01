/* sub_140871680 @ 0x140871680
 * 300 bytes, 18 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408716ad sub_140889ab0
 *   0x1408716bc sub_1403c4d50
 *   0x1408716e2 sub_140398300
 *   0x140871704 sub_1403a6150
 *   0x140871719 sub_140324820
 *   0x140871732 sub_140324820
 *   0x140871741 sub_14094d1d0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb2dd8 u"UEDPC%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140871680(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140871680_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140871680_32) == 12, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140871680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140871680_33) == 1164, "");

struct s_140871680_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140871680_16) == 104, "");

// 0x140871680 sub_140871680 (300 bytes)
// likely: the result (heuristic)
struct s_140871680_16 *sub_140871680(void *a1, uint64_t a2)
{
    struct s_140871680_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v11;
    struct s_140871680_33 *v5;
    void *v8;
    int32_t v9, v12;
    struct s_140871680_16 *v10;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = a2;
    if (*(uint64_u *)a1 != 0 || a2 == 0) {
        return *(ptr_u *)a1;
    }
    sub_140889ab0(&shadow_0, &shadow_1);
    v1 = (struct s_140871680_32 *)sub_1403c4d50(&shadow_1, &local_28);
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    sub_140398300(&local_38, u"UEDPC%s", v2) /* likely */;
    sub_1403a6150(&shadow_2, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, 1);
    *(uint64_u *)local_30 = 0;
    v3 = local_38;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        local_38 = 0;
    }
    local_20 = 0;
    v4 = local_28;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    v5 = (struct s_140871680_33 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    if ((int32_t)v5->f0x488_32 < 1) {
        return *(ptr_u *)a1;
    }
    v6 = shadow_0;
    v7 = shadow_2;
    v8 = (void *)v5->f0x480_64;
    v9 = 0;
    do {
        v10 = *(ptr_u *)v8;
        if (v10 == NULL) goto continue_140871779;
        v11 = v10->f0x60_64;
        if (v11 == v6 || v11 == v7) {
            *(ptr_u *)a1 = v10;
            return v10;
        }
    continue_140871779:
        v12 = v9 + 1;
        v8 = v8 + 8;
        v9 = v12;
    } while (v9 < (int32_t)v5->f0x488_32);
    return *(ptr_u *)a1;
}
