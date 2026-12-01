/* sub_14095f800 @ 0x14095f800
 * 331 bytes, 14 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14095f85a sub_140324c10
 *   0x14095f872 memcpy (import)
 *   0x14095f895 sub_1403a9c70
 *   0x14095f8a8 (indirect)
 *   0x14095f8d9 sub_140324c10
 *   0x14095f8f4 memcpy (import)
 *   0x14095f919 sub_140324c10
 *   0x14095f930 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbde8 g_1424fbde8 read 8
 * interface:
 *   signature: i64@rax sub_14095f800(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14095f800_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095f800_2) == 16, "");

struct s_14095f800_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095f800_0) == 8, "");

// 0x14095f800 sub_14095f800 (331 bytes)
// likely: the result (heuristic)
uint64_t sub_14095f800(struct s_14095f800_0 *a1, uint32_t a2, struct s_14095f800_2 *a3)
{
    bool v1;
    int32_t v2, v6, v9;
    uint64_t v3, v4, v5, v8, v11;
    uint32_t v7, v10;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];

    local_20 = 0;
    *(uint64_u *)local_18 = 0;
    local_28 = a2 != 0;
    v1 = (void *)&local_20 == a3;
    if (!v1) {
        v2 = a3->f0x8_32;
        *(uint32_u *)local_18 = 0;
        if (v2 >= 1) {
            *(uint32_u *)&local_18[4] = v2;
            v3 = sub_140324c10(0, (uint32_t)(v2 << 3), 8) /* likely */;
            local_20 = v3;
            memcpy(v3, a3->f0x0_64, (int64_t)(int32_t)a3->f0x8_32 << 3) /* likely */;
            *(uint32_u *)local_18 = a3->f0x8_32;
        }
    }
    v4 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v4)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fbde8, 0), &local_28, 0) /* likely */;
    if (v1) {
        v5 = (uint64_t)&local_20;
    } else {
        v6 = *(uint32_u *)local_18;
        a3->f0x8_32 = 0;
        v7 = a3->f0xc_32;
        if (v6 < 1) {
            if (v7 == 0) {
                v5 = (uint32_t)v6;
            } else {
                a3->f0xc_32 = 0;
                v8 = a3->f0x0_64;
                if (v8 == 0) {
                    v5 = (uint32_t)v6;
                } else {
                    v5 = sub_140324c10(v8, 0, 8) /* likely */;
                    a3->f0x0_64 = v5;
                }
            }
        } else {
            if (v7 == (uint32_t)v6) {
                v9 = v6;
            } else {
                a3->f0xc_32 = v6;
                a3->f0x0_64 = sub_140324c10(a3->f0x0_64, (uint32_t)(v6 << 3), 8) /* likely */;
                v9 = *(uint32_u *)local_18;
            }
            memcpy(a3->f0x0_64, local_20, (int64_t)v9 << 3) /* likely */;
            v10 = *(uint32_u *)local_18;
            a3->f0x8_32 = v10;
            v5 = v10;
        }
    }
    *(uint64_u *)local_18 = 0;
    v11 = local_20;
    if (v11 != 0) {
        v5 = sub_140324820(v11) /* likely */;
    }
    return v5;
}
