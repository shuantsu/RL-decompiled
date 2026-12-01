/* sub_1413ae340 @ 0x1413ae340
 * 103 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ae374 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413ae340(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ae340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[31];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ae340_0) == 56, "");

// 0x1413ae340 sub_1413ae340 (103 bytes)
// likely: that there is no result (heuristic)
void sub_1413ae340(struct s_1413ae340_0 *a1)
{
    void *v1;
    uint128_t v2, v3;
    uint8_t local_28[16];
    uint32_t local_18;
    uint64_t local_10;

    if (a1->f0x10_8 == 0) {
        v1 = (void *)a1->f0x30_64;
        local_18 = 0;
        local_10 = 0;
        if (v1 != NULL) {
            VCALL(v1, 2)(v1, local_28, (void *)a1 + 24, &local_18) /* likely */;
            v2 = *(uint128_u *)local_28;
            a1->f0x10_8 = 1;
            *(uint128_u *)((void *)a1 + 56) = v2;
            return;
        }
        *(uint64_u *)local_28 = 0;
        *(uint64_u *)&local_28[8] = 0;
        v3 = *(uint128_u *)local_28;
        a1->f0x10_8 = 1;
        *(uint128_u *)((void *)a1 + 56) = v3;
    }
    return;
}
