/* sub_14047a410 @ 0x14047a410
 * 249 bytes, 14 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047a432 sub_140334c90
 *   0x14047a461 sub_140324c10
 *   0x14047a47e memcpy (import)
 *   0x14047a4d5 sub_140324820
 *   0x14047a4ea sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14047a410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14047a410_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047a410_1) == 16, "");

struct s_140334c90_1; /* likely: accessed elsewhere (types.h) */

struct s_14047a410_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047a410_32) == 12, "");

// 0x14047a410 sub_14047a410 (249 bytes)
// likely: the result (heuristic)
struct s_14047a410_1 *sub_14047a410(void *a1, struct s_14047a410_1 *a2, struct s_140334c90_1 *a3)
{
    struct s_14047a410_32 *v1;
    uint64_t v2, v3, v6, v10, v11;
    uint32_t v4, v7, v9;
    int32_t v5;
    uint8_t v8;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;

    local_48 = 0;
    v1 = (struct s_14047a410_32 *)sub_140334c90(a1 + 96, a3);
    if (v1 == NULL) {
        local_30 = 0;
        local_28 = 0;
        v2 = 0;
        v3 = (uint64_t)&local_30;
        v4 = 2;
    } else {
        v5 = v1->f0x8_32;
        local_40 = 0;
        local_38 = v5;
        local_34 = v5;
        if (v5 < 1) {
            v2 = 0;
        } else {
            v2 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
            local_40 = v2;
        }
        if (v5 != 0) {
            memcpy(v2, v1->f0x0_64, (int64_t)v5 << 1) /* likely */;
        }
        v3 = (uint64_t)&local_40;
        v4 = 1;
    }
    a2->f0x0_64 = v2;
    *(uint64_u *)v3 = 0;
    v6 = v3 + 8;
    a2->f0x8_32 = *(uint32_u *)v6;
    a2->f0xc_32 = *(uint32_u *)(v3 + 12);
    *(uint64_u *)v6 = 0;
    v7 = v4 | 4;
    if (((uint8_t)v7 & 2) == 0) {
        v8 = v7;
    } else {
        v9 = v7 & 0xfffffffd;
        local_48 = v9;
        v10 = local_30;
        if (v10 == 0) {
            v8 = v9;
        } else {
            sub_140324820(v10) /* likely */;
            v8 = v9;
        }
    }
    if ((v8 & 1) != 0) {
        v11 = local_40;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
    }
    return a2;
}
