/* sub_140139430 @ 0x140139430
 * 175 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401394f0
 * calls:
 *   0x14013945a sub_1400fcc30
 *   0x1401394c1 (indirect)
 *   0x1401394cc sub_1400fcd20
 *   0x1401394d5 sub_1400feb60
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140139430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140139430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140139430_0) == 32, "");

// 0x140139430 sub_140139430 (175 bytes)
// likely: that there is no result (heuristic)
void sub_140139430(struct s_140139430_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2;
    uint64_t local_98;
    uint8_t local_31;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    sub_1400fcc30(&local_98, a2, 4);
    if (a3 != 0) {
        for (;;) {
            v1 = a3 - 1;
            if (v1 >> 3 >= a1->f0x10_64) {
                v2 = 0;
            } else {
                v2 = *(uint64_u *)(a1->f0x18_64 + (v1 & 0xfffffffffffffff8)) >> (((uint8_t)v1 << 3) & 0x38);
            }
            local_31 = v2;
            VCALL(&local_98, 6)(&local_98, &local_31, 1, 0, 1) /* likely */;
            if (a3 != 1) {
                a3 = v1;
            } else {
                break;
            }
        }
    }
    sub_1400fcd20(&local_98);
    sub_1400feb60(&local_98);
    return;
}
