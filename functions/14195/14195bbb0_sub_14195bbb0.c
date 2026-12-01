/* sub_14195bbb0 @ 0x14195bbb0
 * 111 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01cd0
 * calls:
 *   0x14195bbdd sub_14195bad0
 *   0x14195bc06 class_1420a5ef0::class_1420a5ef0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14195bbb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14198d7b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14195bbb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8848];
    uint64_t f0x2290_64; /* struct class_4776 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bbb0_0) == 8856, "");

struct class_1420a5ef0; /* likely: a class, its layout is in types.h */

// 0x14195bbb0 sub_14195bbb0 (111 bytes)
// likely: the result (heuristic)
void *sub_14195bbb0(struct s_14195bbb0_0 *a1, struct s_14198d7b0_1 *a2)
{
    struct class_1420a5ef0 *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a1->f0x2290_64 == 0) {
        sub_14195bad0((void *)a1 + 8824);
    }
    v1 = (struct class_1420a5ef0 *)a1->f0x2290_64;
    a1->f0x2290_64 = (uint64_t)v1->vt;
    if (v1 != NULL) {
        class_1420a5ef0__ctor(v1, a2);
    }
    return (void *)v1;
}
