/* sub_1409c6e70 @ 0x1409c6e70
 * 315 bytes, 14 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c6ecd sub_140324c10
 *   0x1409c6ee5 memcpy (import)
 *   0x1409c6eff sub_14042f240
 *   0x1409c6f39 sub_140324c10
 *   0x1409c6f54 memcpy (import)
 *   0x1409c6f79 sub_140324c10
 *   0x1409c6f90 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409c6e70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c6e70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c6e70_1) == 24, "");

struct s_1409c6e70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c6e70_0) == 20, "");

// 0x1409c6e70 sub_1409c6e70 (315 bytes)
// likely: the result (heuristic)
uint64_t sub_1409c6e70(struct s_1409c6e70_0 *a1, struct s_1409c6e70_1 *a2)
{
    int32_t v1, v4, v7;
    uint64_t v2, v3, v6, v9;
    uint32_t v5, v8;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_28 = a1->f0x0_32;
    shadow_0 = (uint64_t)&local_20;
    local_20 = 0;
    *(uint64_u *)local_18 = 0;
    if ((void *)&local_20 != &a1->f0x8_64) {
        v1 = a1->f0x10_32;
        *(uint32_u *)local_18 = 0;
        if (v1 >= 1) {
            *(uint32_u *)&local_18[4] = v1;
            v2 = sub_140324c10(0, (uint32_t)(v1 << 3), 8) /* likely */;
            local_20 = v2;
            memcpy(v2, a1->f0x8_64, (int64_t)(int32_t)a1->f0x10_32 << 3) /* likely */;
            *(uint32_u *)local_18 = a1->f0x10_32;
        }
    }
    a1->f0x0_32 = a2->f0x0_32;
    sub_14042f240((void *)a1 + 8, (void *)a2 + 8);
    a2->f0x0_32 = local_28;
    if ((void *)&a2->f0x8_64 == &local_20) {
        v3 = (uint64_t)&local_20;
    } else {
        v4 = *(uint32_u *)local_18;
        a2->f0x10_32 = 0;
        v5 = a2->f0x14_32;
        if (v4 < 1) {
            if (v5 == 0) {
                v3 = (uint32_t)v4;
            } else {
                a2->f0x14_32 = 0;
                v6 = a2->f0x8_64;
                if (v6 == 0) {
                    v3 = (uint32_t)v4;
                } else {
                    v3 = sub_140324c10(v6, 0, 8) /* likely */;
                    a2->f0x8_64 = v3;
                }
            }
        } else {
            if (v5 == (uint32_t)v4) {
                v7 = v4;
            } else {
                a2->f0x14_32 = v4;
                a2->f0x8_64 = sub_140324c10(a2->f0x8_64, (uint32_t)(v4 << 3), 8) /* likely */;
                v7 = *(uint32_u *)local_18;
            }
            memcpy(a2->f0x8_64, local_20, (int64_t)v7 << 3) /* likely */;
            v8 = *(uint32_u *)local_18;
            a2->f0x10_32 = v8;
            v3 = v8;
        }
    }
    *(uint64_u *)local_18 = 0;
    v9 = local_20;
    if (v9 != 0) {
        v3 = sub_140324820(v9) /* likely */;
    }
    return v3;
}
