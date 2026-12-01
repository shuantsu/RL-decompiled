/* sub_1407f7970 @ 0x1407f7970
 * 64 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407f7980 sub_1407f79b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1407f7970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407f7970_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7970_1) == 44, "");

struct s_1407f7970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7970_0) == 236, "");

// 0x1407f7970 sub_1407f7970 (64 bytes)
// likely: the result (heuristic)
int32_t sub_1407f7970(struct s_1407f7970_0 *a1, struct s_1407f7970_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1;

    v1 = sub_1407f79b0(a1, a2, a3, a4);
    if ((uint32_t)v1 != 0) {
        return a2->f0x28_f32 > a1->f0xe8_f32;
    }
    return v1;
}
