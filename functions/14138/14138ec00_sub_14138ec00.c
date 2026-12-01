/* sub_14138ec00 @ 0x14138ec00
 * 102 bytes, 9 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138ec18 sub_14135f680
 *   0x14138ec29 sub_14135f700
 *   0x14138ec3d sub_14135f680
 *   0x14138ec4b sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14138ec00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14138ec00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14135f700_0 * */
    uint8_t _pad_0x20[17272];
    uint64_t f0x4398_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138ec00_0) == 17312, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14138ec00 sub_14138ec00 (102 bytes)
// likely: that there is no result (heuristic)
void sub_14138ec00(struct s_14138ec00_0 *a1, struct s_14135f680_0 *a2)
{
    bool v1;
    struct s_14135f680_0 *v2;
    struct s_14135f700_0 *v3;

    v1 = a2 == NULL;
    if (!v1) {
        sub_14135f680(a2);
    }
    v2 = (struct s_14135f680_0 *)a1->f0x4398_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    a1->f0x4398_64 = (uint64_t)a2;
    if (!v1) {
        sub_14135f680(a2);
    }
    v3 = (struct s_14135f700_0 *)a1->f0x18_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    a1->f0x18_64 = a1->f0x4398_64;
    return;
}
