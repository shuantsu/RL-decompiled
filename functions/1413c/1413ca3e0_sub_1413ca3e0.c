/* sub_1413ca3e0 @ 0x1413ca3e0
 * 65 bytes, 7 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ca3f3 sub_1413c5580
 *   0x1413ca402 sub_1413c5580
 * tail calls:
 *   sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413ca3e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ca3e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413ca3e0_34 * */
    uint64_t f0x18_64; /* struct s_1413ca3e0_33 * */
    uint64_t f0x20_64; /* struct s_1413ca3e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca3e0_0) == 40, "");

struct s_1413ca3e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca3e0_32) == 28, "");

struct s_1413ca3e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca3e0_33) == 28, "");

struct s_1413ca3e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca3e0_34) == 28, "");

// 0x1413ca3e0 sub_1413ca3e0 (65 bytes)
// likely: that there is no result (heuristic)
void sub_1413ca3e0(struct s_1413ca3e0_0 *a1)
{
    struct s_1413ca3e0_32 *v1;
    uint32_t v2, v4, v6;
    struct s_1413ca3e0_33 *v3;
    struct s_1413ca3e0_34 *v5;

    v1 = (struct s_1413ca3e0_32 *)a1->f0x20_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1413c5580(v1);
    }
    v3 = (struct s_1413ca3e0_33 *)a1->f0x18_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    v5 = (struct s_1413ca3e0_34 *)a1->f0x10_64;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 != 1) {
        return;
    }
    sub_1413c5580(v5); return;
}
