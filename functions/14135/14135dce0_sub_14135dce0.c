/* sub_14135dce0 @ 0x14135dce0
 * 149 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135dcf9 sub_14135ddc0
 *   0x14135dd0b (indirect)
 *   0x14135dd12 class_142008360::~class_142008360
 *   0x14135dd60 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14135dce0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135dce0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14135dce0_32 * */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* struct s_14135ddc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135dce0_0) == 56, "");

struct s_14135ddc0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135dce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135dce0_32) == 16, "");

// 0x14135dce0 sub_14135dce0 (149 bytes)
// likely: that there is no result (heuristic)
void sub_14135dce0(struct s_14135dce0_0 *a1)
{
    struct s_14135ddc0_0 *v1;
    void *v2, *v8;
    struct s_14135dce0_32 *v3;
    uint64_t v4, v5, v6, v7;

    v1 = (struct s_14135ddc0_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_14135ddc0(v1);
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    class_142008360__dtor((struct class_142008360 *)((uint64_t)a1 + 8));
    v3 = (struct s_14135dce0_32 *)a1->f0x0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = 0;
    v5 = v3->f0x8_64 + 1;
    do {
        v6 = v4 + a1->f0x0_64 + 16;
        if (*(uint64_u *)v6 != -2) {
            *(uint64_u *)v6 = 0xfffffffffffffffe;
        }
        v4 = v4 + 24;
        v5 = v5 - 1;
    } while (v5 != 0);
    v7 = a1->f0x0_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v7) /* likely */;
    }
    a1->f0x0_64 = 0;
    return;
}
