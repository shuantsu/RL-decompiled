/* sub_1418cc6f0 @ 0x1418cc6f0
 * 408 bytes, 17 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00506
 * calls:
 *   0x1418cc735 memset (import)
 *   0x1418cc7a0 sub_1418226f0
 *   0x1418cc7ab sub_1418226a0
 *   0x1418cc7de sub_1418ce830
 *   0x1418cc7fa free (import)
 *   0x1418cc81d sub_1418d0e40
 *   0x1418cc837 sub_1418cc4a0
 *   0x1418cc858 (indirect)
 *   0x1418cc864 free (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1418cc6f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cc6f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cc6f0_3) == 32, "");

struct s_1418ce830_2; /* likely: accessed elsewhere (types.h) */

struct s_1418cd540_0; /* likely: accessed elsewhere (types.h) */

struct s_1418cc6f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cc6f0_1) == 72, "");

struct s_1418cc6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cc6f0_32) == 16, "");

// 0x1418cc6f0 sub_1418cc6f0 (408 bytes)
// likely: the result (heuristic)
void *sub_1418cc6f0(struct s_1418cd540_0 *a1, struct s_1418cc6f0_1 *a2, struct s_1418ce830_2 *a3, struct s_1418cc6f0_3 *a4)
{
    void *v1, *v2, *v3, *v5, *v8;
    uint32_t v4;
    struct s_1418cc6f0_32 *v6;
    uint64_t v7, v9, v10;
    uint128_t local_d8;
    uint128_t local_c8;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint16_t local_90;
    uint128_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_48 = 0xfffffffffffffffe;
    v1 = (void *)a2 + 40;
    v2 = (void *)a2->f0x40_64;
    memset(&local_d8, 0, 144) /* likely */;
    local_a8 = 0;
    local_a0 = 0;
    local_d8 = 0x3f800000;
    local_c8 = 0x3f800000;
    local_b8 = 0x3f800000;
    local_b0 = 0;
    local_b4 = 0;
    local_88 = 0;
    local_98 = 0;
    local_90 = 0;
    local_78 = 0;
    local_58 = local_60;
    local_70 = 1;
    local_68 = (uint64_t)&local_60;
    shadow_3 = 0;
    shadow_1 = 0;
    v3 = (void *)sub_1418226f0(v1);
    v4 = (uint32_t)sub_1418226a0(v1);
    sub_1418ce830(a1, a4, a3, v2, v4 > 1, &shadow_3, &shadow_1, v4);
    v5 = (void *)shadow_1;
    if (v2 == NULL || v5 != NULL) {
        v6 = (struct s_1418cc6f0_32 *)shadow_3;
        if (v4 != 0) {
            v7 = v4;
            do {
                v8 = *(ptr_u *)v3;
                if ((uint8_t)sub_1418d0e40(a1, v8, a4->f0x18_64) != 0) {
                    sub_1418cc4a0(a1, v8, v6, a4, v5);
                }
                v3 = v3 + 8;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
        if (v5 != NULL && v6->f0x8_64 == 0) {
            VCALL(v5, 0)(v5) /* likely */;
        }
        v9 = local_60;
        if (v9 != 0) {
            free(v9) /* likely */;
        }
    } else {
        v10 = local_60;
        if (v10 != 0) {
            free(v10) /* likely */;
        }
        v6 = NULL;
    }
    return (void *)v6;
}
