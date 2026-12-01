/* sub_1417305e0 @ 0x1417305e0
 * 99 bytes, 8 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141730600 (indirect)
 *   0x141730633 sub_14172f710
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab648 g_1423ab648 read 8
 * interface:
 *   signature: void sub_1417305e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417305e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_14172f710_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417305e0_0) == 32, "");

struct s_14172f710_0; /* likely: accessed elsewhere (types.h) */

// 0x1417305e0 sub_1417305e0 (99 bytes)
// likely: that there is no result (heuristic)
void sub_1417305e0(struct s_1417305e0_0 *a1, void *a2)
{
    uint64_t v1, v3;
    void *v2, *v5;
    bool v4;
    struct s_14172f710_0 *v6;

    v1 = *(uint64_u *)&g_1423ab648;
    if (v1 != 0) {
        ((fn_t)v1)((void *)a1 + 16) /* likely */;
    }
    v2 = (void *)a1->f0x10_64;
    for (;;) {
        *(ptr_u *)a2 = v2;
        v3 = a1->f0x10_64;
        v4 = (uint64_t)v2 == v3;
        a1->f0x10_64 = v4 ? (uint64_t)a2 : v3;
        v5 = (void *)(v4 ? (uint64_t)v2 : v3);
        if (v5 != v2) {
            v2 = v5;
        } else {
            break;
        }
    }
    if (v2 == NULL) {
        v6 = (struct s_14172f710_0 *)a1->f0x18_64;
        if ((uint64_t)v6 != 1) {
            sub_14172f710(v6, a1);
        }
    }
    return;
}
