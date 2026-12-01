/* sub_140b72c10 @ 0x140b72c10
 * 234 bytes, 14 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b72c60 sub_140324c10
 *   0x140b72c7d sub_140b79e70
 *   0x140b72c9e sub_140b8c2f0
 *   0x140b72cce sub_140324c10
 *   0x140b72ce4 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b72c10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x290_32, f0x294_32, f0x2c8_64, f0x2d0_32, f0x2d4_32, f0x2d8_64, f0x2e0_32, f0x2e4_32 */

struct s_140b72c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b72c10_32) == 205, "");

// 0x140b72c10 sub_140b72c10 (234 bytes)
// likely: that there is no result (heuristic)
void sub_140b72c10(struct class_141d5e630 *a1)
{
    uint64_t v1, v3, v4;
    struct s_140b72c10_32 *v2;
    uint64_t local_18;
    uint64_t local_10;

    if ((int32_t)a1->f0x290_32 < 1 || (int32_t)a1->f0x294_32 < 1) {
        return;
    }
    a1->f0x2e0_32 = 0;
    if (a1->f0x2e4_32 != 0) {
        a1->f0x2e4_32 = 0;
        v1 = a1->f0x2d8_64;
        if (v1 != 0) {
            a1->f0x2d8_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    local_18 = 0;
    local_10 = 0;
    sub_140b79e70(a1, (void *)a1 + 728, &local_18);
    v2 = (struct s_140b72c10_32 *)a1->f0x40_64;
    if (v2 == NULL || v2->f0xcc_8 == 1) {
        a1->f0x2d0_32 = 0;
        if (a1->f0x2d4_32 != 0) {
            a1->f0x2d4_32 = 0;
            v3 = a1->f0x2c8_64;
            if (v3 != 0) {
                a1->f0x2c8_64 = sub_140324c10(v3, 0, 8) /* likely */;
            }
        }
    } else {
        sub_140b8c2f0((void *)a1 + 712, a1);
    }
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
