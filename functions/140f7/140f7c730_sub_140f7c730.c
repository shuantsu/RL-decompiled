/* sub_140f7c730 @ 0x140f7c730
 * 209 bytes, 6 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7c76f sub_1403a9c70
 *   0x140f7c782 (indirect)
 *   0x140f7c7af sub_140324c10
 *   0x140f7c7c8 memcpy (import)
 *   0x140f7c7e3 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516728 g_142516728 read 8
 * interface:
 *   signature: i64@rax sub_140f7c730(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f7c730_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f7c730_1) == 16, "");

struct s_140f7c730_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7c730_0) == 8, "");

// 0x140f7c730 sub_140f7c730 (209 bytes)
// likely: the result (heuristic)
struct s_140f7c730_1 *sub_140f7c730(struct s_140f7c730_0 *a1, struct s_140f7c730_1 *a2)
{
    uint64_t v1, v3, v4;
    int32_t v2;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_30 = 0;
    *(uint64_u *)local_28 = 0;
    v1 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v1)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142516728, 0), &local_30, 0) /* likely */;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    if ((void *)a2 != &local_30) {
        v2 = *(uint32_u *)local_28;
        if (v2 >= 1) {
            a2->f0xc_32 = v2;
            v3 = sub_140324c10(0, (uint32_t)(v2 << 3), 8) /* likely */;
            a2->f0x0_64 = v3;
            memcpy(v3, local_30, (int64_t)*(int32_u *)local_28 << 3) /* likely */;
            a2->f0x8_32 = *(uint32_u *)local_28;
        }
    }
    *(uint64_u *)local_28 = 0;
    v4 = local_30;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return a2;
}
