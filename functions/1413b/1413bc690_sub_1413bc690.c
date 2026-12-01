/* sub_1413bc690 @ 0x1413bc690
 * 143 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bc6ee (indirect)
 *   0x1413bc700 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200ffb8 "_Images"
 * interface:
 *   signature: i64@rax sub_1413bc690(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bc690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc690_0) == 72, "");

// 0x1413bc690 sub_1413bc690 (143 bytes)
// likely: the result (heuristic)
uint64_t sub_1413bc690(struct s_1413bc690_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    if (a1->f0x40_64 != 0) {
        return a1->f0x40_64;
    }
    v1 = (void *)a1->f0x38_64;
    local_10 = 0;
    local_48 = 4;
    local_40 = 32;
    local_38 = 4096;
    local_30 = 0;
    local_28 = 0xffffffffffffffff;
    local_20 = 0;
    local_18 = 5;
    v2 = VCALL(v1, 4)(v1, "_Images", &local_48) /* likely */;
    v3 = (void *)a1->f0x40_64;
    if (v3 != NULL) {
        VCALL(v3, 8)(v3) /* likely */;
    }
    a1->f0x40_64 = v2;
    return v2;
}
