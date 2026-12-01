/* sub_1404b0f30 @ 0x1404b0f30
 * 134 bytes, 4 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b0f63 sub_1404b70b0
 *   0x1404b0f89 memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1404b0f30(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a52f0_2 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1404b0f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1404b70b0_0 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b0f30_0) == 64, "");

struct s_1404b70b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404b0f30 sub_1404b0f30 (134 bytes)
// likely: the result (heuristic)
int8_t sub_1404b0f30(struct s_1404b0f30_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6;
    struct s_1404b70b0_0 *v3;
    void *v5;

    v1 = (uint64_t)a2 << 5;
    v2 = a1->f0x38_64 - v1;
    a1->f0x38_64 = v2;
    v3 = (struct s_1404b70b0_0 *)a1->f0x10_64;
    *(uint16_u *)(v2 - 2) = 3;
    if (a2 == 0) {
        v4 = v2 - 8;
        *(uint64_u *)v4 = *(uint64_u *)v4 & 0xffff000000000000;
    } else {
        v5 = (void *)sub_1404b70b0(v3, v1);
        v6 = v2 - 8;
        *(uint64_u *)v6 = (*(uint64_u *)v6 & 0xffff000000000000) | (uint64_t)v5;
        memcpy(v5, v2, v1) /* likely */;
    }
    *(uint32_u *)(v2 - 12) = a2;
    *(uint32_u *)(v2 - 16) = a2;
    return 1;
}
