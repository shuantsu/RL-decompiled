/* class_141d67ba0::vf81 @ 0x140ba19b0
 * name: class_141d67ba0::vf81 (vtable); C name class_141d67ba0__vf81
 * 201 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba19ee sub_140324c10
 *   0x140ba1a23 class_141d67090::vf81
 *   0x140ba1a34 sub_1402d4220
 *   0x140ba1a49 sub_140324820
 *   0x140ba1a5b sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141d67ba0 (slot 81, overrides class_141d67090::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141d67ba0 vtable_141d67ba0 [code]
 * interface:
 *   signature: i64@rax class_141d67ba0__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d67090::vf84 at 0x140bb33cc, through class_141d67090::vf81
 */
struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

struct class_141d67ba0; /* likely: a class, its layout is in types.h */

struct s_140ba19b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba19b0_32) == 14, "");

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

// 0x140ba19b0 class_141d67ba0__vf81 (201 bytes)
// likely: the result (heuristic)
struct s_1402d4220_1 *class_141d67ba0__vf81(struct class_141d67ba0 *this, struct s_1402d4220_1 *a2)
{
    struct s_140ba19b0_32 *v1;
    uint64_t v2;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    local_30 = 0;
    local_28 = 7;
    local_24 = 7;
    v1 = (struct s_140ba19b0_32 *)sub_140324c10(0, 14, 8) /* likely */;
    local_30 = (uint64_t)v1;
    v1->f0x0_64 = 0x500049006f0056;
    v1->f0x8_32 = 0x20003a;
    v1->f0xc_16 = 0;
    sub_1402d4220(&local_30, a2, class_141d67090__vf81((struct class_141d67090 *)this, &local_20));
    local_18 = 0;
    v2 = local_20;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        local_20 = 0;
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return a2;
}
