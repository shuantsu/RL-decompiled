/* sub_1413b5430 @ 0x1413b5430
 * 51 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b544c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b5430(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b5430_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint8_t _pad_0x28[36];
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint64_t f0x4c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5430_0) == 88, "");

// 0x1413b5430 sub_1413b5430 (51 bytes)
// likely: that there is no result (heuristic)
void sub_1413b5430(struct s_1413b5430_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1->f0x20_64;
    v2 = (uint32_t)VCALL(v1, 14)(v1, a1->f0x54_32 - a1->f0x50_32 + a1->f0x4c_32, 0) /* likely */;
    if (v2 != -1) {
        a1->f0x54_32 = v2;
        a1->f0x4c_64 = 0;
    }
    return;
}
