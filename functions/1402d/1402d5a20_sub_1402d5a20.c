/* sub_1402d5a20 @ 0x1402d5a20
 * 97 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d5a46 sub_140398300
 *   0x1402d5a57 sub_1402d5a90
 *   0x1402d5a70 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a633f0 u"%5.3f"
 * interface:
 *   signature: void sub_1402d5a20(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5a20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402d5a90_1; /* likely: accessed elsewhere (types.h) */

struct s_1402d5a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402d5a90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5a20_0) == 104, "");

struct s_1402d5a90_0; /* likely: accessed elsewhere (types.h) */

// 0x1402d5a20 sub_1402d5a20 (97 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1402d5a20(struct s_1402d5a20_0 *a1, struct s_1402d5a90_1 *a2, float a3)
{
    struct s_1402d5a90_0 *v1;
    uint64_t v2;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_1402d5a90_0 *)a1->f0x60_64;
    sub_140398300(&local_18, u"%5.3f", (double)a3) /* likely */;
    sub_1402d5a90(v1, a2, &local_18);
    local_10 = 0;
    v2 = local_18;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
