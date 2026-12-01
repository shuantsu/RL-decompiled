/* sub_1403345c0 @ 0x1403345c0
 * 234 bytes, 20 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140334613 sub_1403939e0
 *   0x14033462f sub_1403943e0
 *   0x140334673 sub_140324820
 *   0x140334690 sub_1403e47d0
 *   0x14033469d __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1403345c0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403345c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403345c0_0) == 64, "");

// 0x1403345c0 sub_1403345c0 (234 bytes)
// likely: the result (heuristic)
uint64_t sub_1403345c0(struct s_1403345c0_0 *a1)
{
    uint32_t v1, v4, v6;
    bool v2, v8;
    int32_t v3;
    uint64_t v5, v9, v10, v11, v12, v13, v14;
    void *v7;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;

    v1 = a1->f0x30_32;
    v2 = v1 == 0;
    v3 = v2 ? 0 : v1 - 1;
    if (v3 < 1) {
        v4 = 1;
        v5 = (uint32_t)v3;
        v6 = a1->f0x38_32;
    } else {
        if (v2) {
            v7 = (void *)&g_141a682c0;
        } else {
            v7 = (void *)a1->f0x28_64;
        }
        v5 = sub_1403939e0(v7, (void *)a1 + 16, 1);
        v8 = (uint32_t)v5 == 0;
        if (v8) {
            v4 = v8;
            v6 = a1->f0x38_32;
        } else {
            v5 = sub_1403943e0(a1->f0x0_64, a1->f0x8_32, &local_38);
            v9 = a1->f0x10_64;
            v10 = local_38;
            if (v9 != v10) {
                v11 = v9 - v10;
            } else {
                v12 = a1->f0x18_64;
                v13 = local_30;
                if (v12 != v13) {
                    v11 = v12 - v13;
                } else {
                    v5 = local_28;
                    v11 = a1->f0x20_32 - v5;
                }
            }
            v6 = v11 != 0;
            v4 = v8;
        }
    }
    if (a1->f0x3c_32 != 0) {
        v5 = sub_140324820(a1->f0x0_64) /* likely */;
    }
    if (v6 != 0) {
        if (a1->f0x30_32 == 0) {
            v14 = (uint64_t)&g_141a682c0;
        } else {
            v14 = a1->f0x28_64;
        }
        v5 = sub_1403e47d0(v14, v4) /* likely */;
    }
    return v5;
}
