/* sub_140796530 @ 0x140796530
 * 330 bytes, 14 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079657d sub_140324c10
 *   0x140796599 memcpy (import)
 *   0x1407965bc sub_1403a9c70
 *   0x1407965cf (indirect)
 *   0x1407965ff sub_140324c10
 *   0x14079661d memcpy (import)
 *   0x140796642 sub_140324c10
 *   0x14079665d sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbda8 g_1424fbda8 read 8
 * interface:
 *   signature: i32@rax sub_140796530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140796530_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796530_1) == 16, "");

struct s_140796530_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796530_0) == 8, "");

// 0x140796530 sub_140796530 (330 bytes)
// likely: the result (heuristic)
int32_t sub_140796530(struct s_140796530_0 *a1, struct s_140796530_1 *a2)
{
    bool v1;
    int32_t v2, v5, v8;
    uint64_t v3, v4, v7, v10;
    uint32_t v6, v9;
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t local_18;

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    local_18 = 0;
    v1 = (void *)&local_28 == a2;
    if (!v1) {
        v2 = a2->f0x8_32;
        *(uint32_u *)local_20 = 0;
        if (v2 >= 1) {
            *(uint32_u *)&local_20[4] = v2;
            v3 = sub_140324c10(0, (uint32_t)(v2 * 12), 8) /* likely */;
            local_28 = v3;
            memcpy(v3, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 * 12) /* likely */;
            *(uint32_u *)local_20 = a2->f0x8_32;
        }
    }
    v4 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v4)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fbda8, 0), &local_28, 0) /* likely */;
    if (!v1) {
        v5 = *(uint32_u *)local_20;
        a2->f0x8_32 = 0;
        v6 = a2->f0xc_32;
        if (v5 < 1) {
            if (v6 != 0) {
                a2->f0xc_32 = 0;
                v7 = a2->f0x0_64;
                if (v7 != 0) {
                    a2->f0x0_64 = sub_140324c10(v7, 0, 8) /* likely */;
                }
            }
        } else {
            if (v6 == (uint32_t)v5) {
                v8 = v5;
            } else {
                a2->f0xc_32 = v5;
                a2->f0x0_64 = sub_140324c10(a2->f0x0_64, (uint32_t)(v5 * 12), 8) /* likely */;
                v8 = *(uint32_u *)local_20;
            }
            memcpy(a2->f0x0_64, local_28, (int64_t)v8 * 12) /* likely */;
            a2->f0x8_32 = *(uint32_u *)local_20;
        }
    }
    v9 = local_18;
    *(uint64_u *)local_20 = 0;
    v10 = local_28;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return v9;
}
