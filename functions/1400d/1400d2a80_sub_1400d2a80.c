/* sub_1400d2a80 @ 0x1400d2a80
 * 226 bytes, 7 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d2ac3 memcpy (import)
 *   0x1400d2ade (indirect)
 *   0x1400d2aeb sub_140090220
 *   0x1400d2aff memcpy (import)
 *   0x1400d2b11 memcpy (import)
 *   0x1400d2b20 memcpy (import)
 *   0x1400d2b3b (indirect)
 *   0x1400d2b4c sub_140090710
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400d2a80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d2a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1400d2a80_32 * */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[56];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d2a80_0) == 112, "");

struct s_1400d2a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d2a80_32) == 16, "");

// 0x1400d2a80 sub_1400d2a80 (226 bytes)
// likely: that there is no result (heuristic)
void sub_1400d2a80(struct s_1400d2a80_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v5, v7;
    bool v3;
    void *v4, *v6, *v8;

    v1 = a5;
    v2 = a1->f0x20_32;
    v3 = v2 < v1;
    if (v3) {
        v4 = a4 + v2;
        v1 = v1 - v2;
    } else {
        v4 = a4;
        a4 = (void *)a1->f0x28_64;
    }
    memcpy(a1->f0x68_64, a4, v2) /* likely */;
    v5 = a1->f0x68_64;
    v6 = (void *)(a1->f0x8_64 + 8);
    VCALL(v6, 4)(v6, v5, 0) /* likely */;
    sub_140090220(a1->f0x68_64, v4, v1);
    if (v3) {
        memcpy(a2 + v2, a1->f0x68_64, v1) /* likely */;
        memcpy(a1->f0x68_64, v4, v1) /* likely */;
        v7 = a1->f0x68_64;
        v8 = (void *)(a1->f0x8_64 + 8);
        VCALL(v8, 4)(v8, v7, 0) /* likely */;
        sub_140090710(a2, a1->f0x68_64, a1->f0x28_64, v2);
    } else {
        memcpy(a2, a1->f0x68_64, v1) /* likely */;
    }
    return;
}
