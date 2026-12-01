/* sub_1403c57e0 @ 0x1403c57e0
 * 184 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c5823 memcpy (import)
 *   0x1403c5852 sub_14038e730
 *   0x1403c586e memcpy (import)
 *   0x1403c5892 sub_14039be60
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403c57e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403c57e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403c57e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c57e0_0) == 32, "");

// 0x1403c57e0 sub_1403c57e0 (184 bytes)
// likely: that there is no result (heuristic)
void sub_1403c57e0(struct s_1403c57e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a3 > 0x7fffffffffffffff) {
        sub_14039be60();
        __trap("bp");
    }
    if (a3 > 15) {
        v1 = a3 | 0xf;
        if (v1 > 0x7fffffffffffffff) {
            v2 = 0x7fffffffffffffff;
        } else {
            v2 = v1 < 22 ? 22 : v1;
        }
        v3 = (void *)sub_14038e730(v2 + 1);
        a1->f0x0_64 = (uint64_t)v3;
        a1->f0x10_64 = a3;
        a1->f0x18_64 = v2;
        memcpy(v3, a2, a3) /* likely */;
        *(uint8_t *)(v3 + a3) = 0;
    } else {
        a1->f0x10_64 = a3;
        a1->f0x18_64 = 15;
        memcpy() /* likely */;
        *(uint8_t *)((void *)a1 + a3) = 0;
    }
    return;
}
