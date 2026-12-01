/* class_141b9c888::vf79 @ 0x140473f90
 * name: class_141b9c888::vf79 (vtable); C name class_141b9c888__vf79
 * 104 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140473fb0 sub_1402d4220
 *   0x140473fd8 (indirect)
 *   0x140473fec sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * class: class_141b9c888 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141b9c888 vtable_141b9c888 [code]
 * interface:
 *   signature: i64@rax class_141b9c888__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9c888; /* likely: a class, its layout is in types.h */

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_140473f90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140473f90_32) == 104, "");

struct s_140473f90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140473f90_33) == 12, "");

// 0x140473f90 class_141b9c888__vf79 (104 bytes)
// likely: the result (heuristic)
uint64_t class_141b9c888__vf79(struct class_141b9c888 *this, struct s_1402d4220_2 *a2)
{
    uint64_t v1, v3, v4, v5;
    struct s_140473f90_33 *v2;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 96);
    v2 = (struct s_140473f90_33 *)sub_1402d4220((void *)this + 112, &local_18, a2);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    ((fn_t)v1)(*(uint64_u *)&g_1423b8e88, v3, 0, 1) /* likely */;
    local_10 = 0;
    v4 = local_18;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = sub_140324820(v4) /* likely */;
    }
    return v5;
}
