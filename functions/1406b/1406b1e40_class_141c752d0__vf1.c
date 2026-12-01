/* class_141c752d0::vf1 @ 0x1406b1e40
 * name: class_141c752d0::vf1 (vtable); C name class_141c752d0__vf1
 * 234 bytes, 9 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b1e8d sub_140324c10
 *   0x1406b1ec1 sub_140847770
 *   0x1406b1ecb sub_140847570
 *   0x1406b1ed6 sub_1403ec2b0
 *   0x1406b1eeb sub_140324820
 *   0x1406b1f04 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c752d0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141c752d0 vtable_141c752d0 [code]
 * interface:
 *   signature: i32@rax class_141c752d0__vf1(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406b1e40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1e40_1) == 12, "");

struct s_1406b1e40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1e40_32) == 16, "");

struct s_1403ec2b0_1; /* likely: accessed elsewhere (types.h) */

// 0x1406b1e40 class_141c752d0__vf1 (234 bytes)
// likely: the result (heuristic)
int32_t class_141c752d0__vf1(uint64_t a1, struct s_1406b1e40_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1406b1e40_32 *v1;
    int32_t v2, v4;
    uint64_t v3, v5, v6;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_1406b1e40_32 *)a5;
    v2 = v1->f0xc_32;
    v1->f0x8_32 = 0;
    if (v2 <= -1) {
        v1->f0xc_32 = 0;
        v3 = v1->f0x0_64;
        if (v3 != 0) {
            v1->f0x0_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    v4 = a2->f0x8_32;
    if (v4 < 1) {
        return 1;
    }
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    sub_140847770(&local_48, a2->f0x0_64, (uint32_t)v4, a3, a4);
    sub_1403ec2b0(v1, sub_140847570(&local_48));
    local_30 = 0;
    v5 = local_38;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_38 = 0;
    }
    local_40 = 0;
    v6 = local_48;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return 1;
}
