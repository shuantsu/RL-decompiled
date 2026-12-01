/* sub_141245030 @ 0x141245030
 * 138 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141245037 __chkstk
 *   0x141245094 sub_141299ed0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f89a38 g_141f89a38 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_141245030(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141245030_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141245030_1) == 16, "");

// 0x141245030 sub_141245030 (138 bytes)
// likely: the result (heuristic)
int32_t sub_141245030(void *a1, struct s_141245030_1 *a2)
{
    uint32_t v1;
    int8_t v2;
    uint64_t v3, v5;
    void *v4;
    uint32_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = (uint64_t)&local_28;
    if (a2 == NULL) {
        return 0xffffffff;
    }
    v1 = a2->f0x4_32;
    if (v1 <= 30) {
        v2 = *(uint8_t *)(g_141f89a38 + (int32_t)v1);
        if (v2 != -1) {
            v3 = a2->f0x0_32;
            v4 = (void *)a2->f0x8_64;
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            v5 = sub_141299ed0(&shadow_1, v4, v3, (uint32_t)v2 | 0x1000, 8192);
            if ((int32_t)v5 < 0) {
                return v5;
            }
            *(uint64_u *)a1 = local_20;
            return local_28;
        }
    }
    return 0xffffffff;
}
