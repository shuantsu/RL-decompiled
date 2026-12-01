/* sub_1416e5970 @ 0x1416e5970
 * 171 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e598f sub_1416e9160
 *   0x1416e5997 sub_1416de910
 *   0x1416e59a1 sub_1416e2d70
 *   0x1416e59ae sub_1416e2d70
 *   0x1416e59c3 sub_1416e9b50
 *   0x1416e59d8 sub_1416e9b50
 *   0x1416e59ed sub_1416e9b50
 *   0x1416e5a02 sub_1416e9b50
 *   0x1416e5a10 sub_1416e1f90
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142060838 "Closing connection %ld\n"
 * interface:
 *   signature: void sub_1416e5970(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416e5970_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e1f90_0 * */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[500];
    uint64_t f0x258_64;
    uint64_t f0x260_64;
    uint64_t f0x268_64;
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e5970_0) == 632, "");

struct s_1416e1f90_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e5970 sub_1416e5970 (171 bytes)
// likely: that there is no result (heuristic)
void sub_1416e5970(struct s_1416e5970_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    if (a1 == NULL) {
        return;
    }
    sub_1416e9160(a1->f0x0_64, "Closing connection %ld\n", a1->f0x60_32) /* likely */;
    sub_1416de910(a1);
    sub_1416e2d70(a1, 0) /* likely */;
    sub_1416e2d70(a1, 1) /* likely */;
    v1 = a1->f0x260_64;
    if (v1 != -1) {
        sub_1416e9b50(a1, v1);
    }
    v2 = a1->f0x258_64;
    if (v2 != -1) {
        sub_1416e9b50(a1, v2);
    }
    v3 = a1->f0x268_64;
    if (v3 != -1) {
        sub_1416e9b50(a1, v3);
    }
    v4 = a1->f0x270_64;
    if (v4 != -1) {
        sub_1416e9b50(a1, v4);
    }
    sub_1416e1f90(a1->f0x0_64, a1, 1);
    return;
}
