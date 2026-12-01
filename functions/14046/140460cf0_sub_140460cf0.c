/* sub_140460cf0 @ 0x140460cf0
 * 140 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140460d26 (indirect)
 *   0x140460d5b sub_1409bffe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140460cf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140574680_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140460cf0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140460cf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140460cf0_2) == 24, "");

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_140460cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140460cf0_32) == 60, "");

// 0x140460cf0 sub_140460cf0 (140 bytes)
// likely: that there is no result (heuristic)
void sub_140460cf0(struct s_140574680_0 *a1, void *a2, struct s_140460cf0_2 *a3)
{
    struct s_140460cf0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_140460cf0_32 *)a3->f0x10_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_32;
    v4 = VCALL(a2, 0)(a2) /* likely */;
    local_48 = v3;
    local_50 = v4;
    local_44 = v2;
    local_58 = (uint64_t)a2;
    local_40 = (uint64_t)a3;
    local_38 = 1;
    sub_1409bffe0((void *)a1 + 280, a1, &local_58);
    return;
}
