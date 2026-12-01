/* sub_1415f4bd0 @ 0x1415f4bd0
 * 96 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f4c1d sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415f4bd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f4bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[12];
    uint64_t f0x218_64; /* struct s_1415f4bd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4bd0_0) == 544, "");

struct s_1415f4bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4bd0_32) == 28, "");

// 0x1415f4bd0 sub_1415f4bd0 (96 bytes)
// likely: the result (heuristic)
uint64_t sub_1415f4bd0(struct s_1415f4bd0_0 *a1, void *a2)
{
    uint32_t v1, v6;
    struct s_1415f4bd0_32 *v2, *v3, *v5;
    uint64_t v4;

    v1 = (a1->f0x208_32 & 0x1f) - 12;
    if (v1 > 3) {
        v2 = (struct s_1415f4bd0_32 *)(uint64_t)v1;
        v3 = (struct s_1415f4bd0_32 *)a1->f0x218_64;
    } else {
        v4 = a1->f0x218_64;
        if (v4 != 0) {
            v2 = (struct s_1415f4bd0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v4 == 0));
            v3 = (struct s_1415f4bd0_32 *)a1->f0x218_64;
        } else {
            v2 = *(ptr_u *)a2;
            v3 = (struct s_1415f4bd0_32 *)(v2->f0x8_64 + 104);
        }
    }
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v5 = *(ptr_u *)a2;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        v2 = (struct s_1415f4bd0_32 *)sub_1413c5580(v5);
    }
    *(ptr_u *)a2 = v3;
    return (uint64_t)v2;
}
