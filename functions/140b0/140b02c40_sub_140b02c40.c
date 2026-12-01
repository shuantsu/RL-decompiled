/* sub_140b02c40 @ 0x140b02c40
 * 216 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b02c86 sub_1402d7bd0
 *   0x140b02caa sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b02c40(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b02c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64; /* pointer */
    uint32_t f0x360_32;
    uint32_t f0x364_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02c40_0) == 872, "");

struct s_140b02c40_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02c40_3) == 12, "");

struct s_140b02c40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02c40_32) == 12, "");

// 0x140b02c40 sub_140b02c40 (216 bytes)
// likely: that there is no result (heuristic)
void sub_140b02c40(struct s_140b02c40_0 *a1, void *a2, float a3, struct s_140b02c40_3 *a4, uint64_t a5)
{
    struct s_140b02c40_32 *v1;
    int32_t v2, v3, v4, v5;
    uint64_t v6, v7;

    v1 = (struct s_140b02c40_32 *)a5;
    v2 = a1->f0x360_32;
    v3 = a1->f0x364_32;
    v4 = v2 + 1;
    a1->f0x360_32 = v4;
    if (v4 > v3) {
        v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 52);
        a1->f0x364_32 = v5;
        v6 = a1->f0x358_64;
        if (v6 != 0 || v5 >= 1) {
            a1->f0x358_64 = sub_140324c10(v6, (uint32_t)(v5 * 52), 8) /* likely */;
        }
    }
    v7 = (int64_t)v2 * 52 + a1->f0x358_64;
    *(uint32_u *)v7 = 1;
    *(uint64_u *)(v7 + 4) = *(uint64_u *)a2;
    *(float_u *)(v7 + 12) = a3;
    *(uint64_u *)(v7 + 16) = a4->f0x0_64;
    *(uint32_u *)(v7 + 24) = a4->f0x8_32;
    *(uint64_u *)(v7 + 40) = v1->f0x0_64;
    *(uint32_u *)(v7 + 48) = v1->f0x8_32;
    return;
}
