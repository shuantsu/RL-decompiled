/* sub_14160cbb0 @ 0x14160cbb0
 * 85 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160cbdb sub_141686540
 *   0x14160cbf5 sub_141686500
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14160cbb0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160cbb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141686500_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160cbb0_0) == 96, "");

struct s_14160cbb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160cbb0_2) == 80, "");

struct s_141686500_0; /* likely: accessed elsewhere (types.h) */

// 0x14160cbb0 sub_14160cbb0 (85 bytes)
// likely: that there is no result (heuristic)
void sub_14160cbb0(struct s_14160cbb0_0 *a1, uint64_t a2, struct s_14160cbb0_2 *a3)
{
    struct s_141686500_0 *v1;

    v1 = (struct s_141686500_0 *)a1->f0x58_64;
    if (v1 != NULL) {
        sub_141686540(v1, f64_to_i32_trunc(a3->f0x40_f64 * 100.0));
        sub_141686500(a1->f0x58_64, f64_to_i32_trunc(a3->f0x48_f64 * 100.0));
    }
    return;
}
