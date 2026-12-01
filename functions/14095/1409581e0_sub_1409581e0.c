/* sub_1409581e0 @ 0x1409581e0
 * 56 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140958201 sub_140ba1d50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409581e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409581e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* struct s_140ba1d50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409581e0_0) == 304, "");

struct s_140ba1d50_0; /* likely: accessed elsewhere (types.h) */

// 0x1409581e0 sub_1409581e0 (56 bytes)
// likely: that there is no result (heuristic)
void sub_1409581e0(struct s_1409581e0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140ba1d50_0 *v1;

    if (a3 == 0) {
        v1 = (struct s_140ba1d50_0 *)a1->f0x128_64;
        if (v1 != NULL) {
            sub_140ba1d50(v1);
        }
        a1->f0x128_64 = a2;
    }
    return;
}
