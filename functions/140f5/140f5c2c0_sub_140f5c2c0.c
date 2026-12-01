/* sub_140f5c2c0 @ 0x140f5c2c0
 * 50 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5c2ca sub_14039d920
 * tail calls:
 *   sub_140f67510
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: v128@xmm0 sub_140f5c2c0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f5c2c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c2c0_0) == 20, "");

// 0x140f5c2c0 sub_140f5c2c0 (50 bytes)
// likely: the result (heuristic)
uint128_t sub_140f5c2c0(struct s_140f5c2c0_0 *a1)
{
    uint128_t v1;

    v1 = sub_14039d920();
    if (!((float)as_f64((uint64_t)v1) >= a1->f0x10_f32)) {
        return v1;
    }
    return sub_140f67510((void *)a1 - 112);
}
