/* sub_1415b7050 @ 0x1415b7050
 * 49 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b706d sub_1413c5580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415b7050(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b7050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1415b7050_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7050_0) == 112, "");

struct s_1415b7050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7050_32) == 28, "");

// 0x1415b7050 sub_1415b7050 (49 bytes)
// likely: that there is no result (heuristic)
void sub_1415b7050(struct s_1415b7050_0 *a1, uint64_t a2, void *a3)
{
    struct s_1415b7050_32 *v1, *v2;
    uint32_t v3;

    v1 = *(ptr_u *)a3;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_1415b7050_32 *)a1->f0x68_64;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    a1->f0x68_64 = (uint64_t)v1;
    return;
}
