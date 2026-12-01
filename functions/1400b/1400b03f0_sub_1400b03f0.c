/* sub_1400b03f0 @ 0x1400b03f0
 * 164 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400b04a0
 * calls:
 *   0x1400b0422 class_141fff7e0::class_141fff7e0 (12)
 *   0x1400b0442 sub_1400aff30
 *   0x1400b0457 sub_1400afb50
 *   0x1400b0467 sub_1400afb50
 *   0x1400b0482 sub_1400aff30
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400b03f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b03f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b03f0_2) == 44, "");

struct s_1400b03f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b03f0_1) == 44, "");

struct s_1400b03f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b03f0_0) == 44, "");

// 0x1400b03f0 sub_1400b03f0 (164 bytes)
// likely: the result (heuristic)
struct s_1400b03f0_1 *sub_1400b03f0(struct s_1400b03f0_0 *a1, struct s_1400b03f0_1 *a2, struct s_1400b03f0_2 *a3)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = a3->f0x18_64;
    v2 = a1->f0x18_64;
    class_141fff7e0__ctor_12((struct class_141fff7e0 *)a2, 0, v2 < v1 ? v1 : v2);
    v3 = a3->f0x28_32;
    if (a1->f0x28_32 != 1) {
        if (v3 == 1) {
            sub_1400aff30(a2, a1, a3);
        } else {
            sub_1400afb50(a2, a1, a3);
        }
    } else if (v3 == 1) {
        sub_1400afb50(a2, a1, a3);
        a2->f0x28_32 = 1;
    } else {
        sub_1400aff30(a2, a3, a1);
    }
    return a2;
}
