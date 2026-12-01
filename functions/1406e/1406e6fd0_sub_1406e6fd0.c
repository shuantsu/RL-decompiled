/* sub_1406e6fd0 @ 0x1406e6fd0
 * 125 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e6fdb sub_1405cb2f0
 *   0x1406e6fec sub_1405ca510
 *   0x1406e6ffd (indirect)
 *   0x1406e7024 (indirect)
 *   0x1406e7038 sub_1405c8ff0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406e6fd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406e6fd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[616];
    uint64_t f0x270_64; /* pointer */
    uint8_t _pad_0x278[136];
    uint32_t f0x300_32;
    uint8_t _pad_0x304[28];
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e6fd0_0) == 804, "");

// 0x1406e6fd0 sub_1406e6fd0 (125 bytes)
// likely: that there is no result (heuristic)
void sub_1406e6fd0(struct s_1406e6fd0_0 *a1)
{
    void *v1;
    uint8_t local_18[16];

    sub_1405cb2f0(a1, 0);
    a1->f0x300_32 = a1->f0x300_32 & 0xfffffffe;
    sub_1405ca510(a1, 0);
    v1 = (void *)a1->f0x270_64;
    VCALL(v1, 155)(v1, 0) /* likely */;
    VCALL(a1, 120)(a1, 9, 0, local_18, 0, 0x3f800000) /* likely */;
    sub_1405c8ff0(a1, 1, 0, 0);
    a1->f0x320_32 = 0;
    return;
}
