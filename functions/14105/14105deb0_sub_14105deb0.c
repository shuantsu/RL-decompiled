/* sub_14105deb0 @ 0x14105deb0
 * 157 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105deec class_141f1b588::vf11
 *   0x14105df17 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1b620 slot 11, class_141f1b6b8 slot 11
 * vtable slots:
 *   slot 11 of 0x141f1b620 vtable_141f1b620 [code]
 *   slot 11 of 0x141f1b6b8 vtable_141f1b6b8 [code]
 * interface:
 *   signature: i64@rax sub_14105deb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105deb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[80];
    uint64_t f0xe0_64; /* pointer */
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105deb0_0) == 244, "");

struct s_14105deb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105deb0_32) == 8, "");

// 0x14105deb0 sub_14105deb0 (157 bytes)
// likely: the result (heuristic)
uint64_t sub_14105deb0(struct s_14105deb0_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v4;
    struct s_14105deb0_32 *v2;
    uint32_t v3;
    void *v5, *v6;

    v1 = a5;
    v2 = (struct s_14105deb0_32 *)a6;
    a1->f0xf0_32 = v2->f0x4_32;
    a1->f0xe0_64 = a2;
    a1->f0xe8_64 = 0;
    v3 = (uint32_t)class_141f1b588__vf11((struct class_141f1b588 *)a1, __noarg, a3, a4, v1, v2) /* likely */;
    if (v3 != 1) {
        v4 = v3 == 63 ? 1 : v3;
    } else {
        v5 = (void *)a1->f0xe0_64;
        v4 = VCALL(v5, 6)(v5, &g_14238fea0, (void *)a1 + 16, a1->f0x88_64, v2) /* likely */;
        if ((uint32_t)v4 == 1) {
            v6 = (void *)a1->f0xe0_64;
            return VCALL(v6, 2)(v6) /* likely */;
        }
    }
    return v4;
}
