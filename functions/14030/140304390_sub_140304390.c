/* sub_140304390 @ 0x140304390
 * 467 bytes, 18 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403043bf sub_1403939e0
 *   0x1403043d5 (indirect)
 *   0x1403043ea sub_14038f5c0
 *   0x1403044bf (indirect)
 *   0x1403044e3 (indirect)
 *   0x1403044fb sub_14030a550
 *   0x140304514 sub_140324820
 *   0x14030452d sub_140324820
 *   0x140304541 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b51bb0 g_141b51bb0 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: i64@rax sub_140304390(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b51bb0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_64, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_64, f0x44_64, f0x4c_64, f0x54_64, … (23 in all) */

struct s_140304390_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140304390_32) == 12, "");

struct s_140304390_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140304390_33) == 12, "");

// 0x140304390 sub_140304390 (467 bytes)
// likely: the result (heuristic)
uint64_t sub_140304390(void *a1, void *a2, uint32_t a3, uint64_t a4)
{
    struct class_141b51bb0 *v1;
    void *v2, *v7;
    uint64_t v3, v5, v8, v9;
    struct s_140304390_32 *v4;
    struct s_140304390_33 *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    if ((uint32_t)sub_1403939e0(a2, 0, 1) != 0) {
        if (VCALL(a1, 24)(a1, a2) /* likely */ != -1) {
            v1 = (struct class_141b51bb0 *)sub_14038f5c0(152) /* likely */;
            local_38 = (uint64_t)v1;
            if (v1 == NULL) {
                return 0;
            }
            v1->vt = (void *)&g_141a681c8;
            v1->f0x8_32 = *(uint32_u *)&g_1422b5170;
            v1->f0xc_32 = 0;
            v1->f0x10_32 = *(uint32_u *)&g_1422b5178;
            v1->f0x14_32 = *(uint32_u *)&g_1424f20d8;
            v1->f0x18_32 = 0;
            v1->f0x20_64 = 0;
            v1->f0x28_32 = 0;
            v1->f0x3c_64 = 0;
            v1->f0x30_32 = 1;
            v1->f0x34_32 = 1;
            v1->f0x38_32 = 1;
            v1->f0x44_64 = 0;
            v1->f0x4c_64 = 0;
            v1->f0x54_64 = 0;
            v1->f0x5c_64 = 0;
            v1->f0x64_64 = 1;
            v1->f0x6c_64 = 0;
            v1->f0x74_64 = 0;
            v1->f0x7c_64 = 0;
            v1->f0x84_64 = 0;
            v1->vt = (void *)&g_141b51bb0;
            v1->f0x90_64 = 0;
            v1->f0x2c_32 = 1;
            v1->f0x1c_32 = 1;
            return (uint64_t)v1;
        }
    }
    v2 = *(ptr_u *)a1;
    v3 = *(uint64_u *)(v2 + 176);
    v4 = (struct s_140304390_32 *)VTCALL(v2, 21)(a1, &local_28, a2) /* likely */;
    if (v4->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    v6 = (struct s_140304390_33 *)((fn_t)v3)(a1, &local_38, v5) /* likely */;
    if (v6->f0x8_32 == 0) {
        v7 = (void *)&g_141a682c0;
    } else {
        v7 = (void *)v6->f0x0_64;
    }
    v1 = (struct class_141b51bb0 *)sub_14030a550(a1, v7, a3, a4);
    local_30 = 0;
    v8 = local_38;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_38 = 0;
    }
    local_20 = 0;
    v9 = local_28;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    if (v1 != NULL) {
        VCALL(a1, 28)(a1, a2) /* likely */;
    }
    return (uint64_t)v1;
}
