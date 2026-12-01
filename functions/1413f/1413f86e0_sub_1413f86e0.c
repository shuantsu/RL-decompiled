/* sub_1413f86e0 @ 0x1413f86e0
 * 141 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f8707 sub_14135f700
 *   0x1413f8719 (indirect)
 *   0x1413f872e (indirect)
 *   0x1413f873c sub_1413f7a30
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413f86e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f86e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413f86e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f86e0_0) == 48, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f86e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f86e0_32) == 64, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f7a30_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f86e0 sub_1413f86e0 (141 bytes)
// likely: that there is no result (heuristic)
void sub_1413f86e0(struct s_1413f86e0_0 *a1, struct s_14135f680_0 *a2)
{
    struct s_1413f86e0_32 *v1;
    struct s_14135f700_0 *v2;
    void *v3, *v4;
    struct s_1413f7a30_0 *v5;

    v1 = (struct s_1413f86e0_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = (struct s_14135f700_0 *)v1->f0x38_64;
        if (v2 != NULL) {
            sub_14135f700(v2);
        }
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, v1) /* likely */;
    }
    v4 = *(ptr_u *)&g_14251f348;
    v5 = (struct s_1413f7a30_0 *)VCALL(v4, 10)(v4, 2120, 0) /* likely */;
    if (v5 == NULL) {
        a1->f0x28_64 = 0;
        return;
    }
    a1->f0x28_64 = sub_1413f7a30(v5, a2);
    return;
}
