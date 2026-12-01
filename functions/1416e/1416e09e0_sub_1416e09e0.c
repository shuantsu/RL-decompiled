/* sub_1416e09e0 @ 0x1416e09e0
 * 121 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e0a12 fopen (import)
 *   0x1416e0a3e fread (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420104d8 "rb"
 * interface:
 *   signature: i64@rax sub_1416e09e0(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e09e0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e09e0_3) == 80, "");

// 0x1416e09e0 sub_1416e09e0 (121 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e09e0(uint64_t a1, uint64_t a2, uint64_t a3, struct s_1416e09e0_3 *a4)
{
    uint64_t v1, v2;

    if (a4->f0x48_64 == 0) {
        v1 = fopen(a4->f0x20_64, "rb") /* likely */;
        a4->f0x48_64 = v1;
        if (-(int32_t)-(int32_t)(v1 != 0) != 1) {
            return 0xffffffffffffffff;
        }
    }
    v2 = fread(a1, a2, a3, a4->f0x48_64) /* likely */;
    return v2;
}
