/* sub_1413eed90 @ 0x1413eed90
 * 58 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413eeda8 sub_14135f680
 *   0x1413eedb6 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413eed90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011e80; /* likely: a class, its layout is in types.h */

struct s_1413eed90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct class_3857 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eed90_0) == 112, "");

// 0x1413eed90 sub_1413eed90 (58 bytes)
// likely: that there is no result (heuristic)
void sub_1413eed90(struct s_1413eed90_0 *a1, struct class_142011e80 *a2)
{
    struct class_142011e80 *v1;

    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    v1 = (struct class_142011e80 *)a1->f0x68_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    a1->f0x68_64 = (uint64_t)a2;
    return;
}
