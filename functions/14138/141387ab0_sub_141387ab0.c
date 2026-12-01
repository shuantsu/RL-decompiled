/* sub_141387ab0 @ 0x141387ab0
 * 142 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141387adc (indirect)
 *   0x141387b0c class_14200e928::class_14200e928
 *   0x141387b24 sub_14135f700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141387ab0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141387ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17592];
    uint64_t f0x44b8_64; /* struct class_3769 * */
    uint64_t f0x44c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387ab0_0) == 17608, "");

struct class_14200e928; /* likely: a class, its layout is in types.h */

// 0x141387ab0 sub_141387ab0 (142 bytes)
// likely: the result (heuristic)
void *sub_141387ab0(struct s_141387ab0_0 *a1)
{
    struct class_14200e928 *v1, *v5;
    void *v2;
    struct class_14200e928 *v3;
    uint64_t v4;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct class_14200e928 *)a1->f0x44b8_64;
    if (v1 != NULL) {
        return (void *)v1;
    }
    v2 = *(ptr_u *)&g_14251f348;
    v3 = (struct class_14200e928 *)VCALL(v2, 10)(v2, 456, 0) /* likely */;
    if (v3 == NULL) {
        v1 = NULL;
    } else {
        v4 = a1->f0x44c0_64;
        local_28 = 0;
        local_18 = 0;
        v1 = (struct class_14200e928 *)class_14200e928__ctor(v3, (void *)a1 + 0x43a0, v4, &local_28);
    }
    v5 = (struct class_14200e928 *)a1->f0x44b8_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    a1->f0x44b8_64 = (uint64_t)v1;
    return (void *)v1;
}
