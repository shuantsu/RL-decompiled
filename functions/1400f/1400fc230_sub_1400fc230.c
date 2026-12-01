/* sub_1400fc230 @ 0x1400fc230
 * 111 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fc258 (indirect)
 *   0x1400fc262 sub_1400fbbc0
 *   0x1400fc289 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400fc230(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400fc230_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400fc230_1 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fc230_1) == 32, "");

// 0x1400fc230 sub_1400fc230 (111 bytes)
// likely: the result (heuristic)
uint64_t sub_1400fc230(void *a1, struct s_1400fc230_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_1400fc230_1 *v3;
    uint8_t local_19;

    local_19 = a3;
    VCALL(a1, 6)(a1, &local_19, 1, 0, 1) /* likely */;
    v1 = sub_1400fbbc0(a1, a2->f0x10_64);
    v2 = a2->f0x10_64;
    if (a2->f0x18_64 < 16) {
        v3 = a2;
    } else {
        v3 = (struct s_1400fc230_1 *)a2->f0x0_64;
    }
    VCALL(a1, 6)(a1, v3, v2, 0, 1) /* likely */;
    return a2->f0x10_64 + v1 + 1;
}
