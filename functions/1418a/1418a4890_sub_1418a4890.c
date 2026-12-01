/* sub_1418a4890 @ 0x1418a4890
 * 57 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a48bb sub_1418a4520
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418a4890(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a4890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64; /* struct s_1418a4890_32 * */
    uint64_t f0x428_64;
    uint32_t f0x430_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a4890_0) == 1076, "");

struct s_1418a4890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a4890_32) == 1084, "");

// 0x1418a4890 sub_1418a4890 (57 bytes)
// likely: that there is no result (heuristic)
void sub_1418a4890(struct s_1418a4890_0 *a1)
{
    struct s_1418a4890_32 *v1;

    v1 = (struct s_1418a4890_32 *)a1->f0x420_64;
    a1->f0x428_64 = 0;
    a1->f0x430_32 = 0xffffffff;
    if (v1->f0x438_32 != 0) {
        sub_1418a4520((void *)a1 + 1056);
    }
    return;
}
