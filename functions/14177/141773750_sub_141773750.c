/* sub_141773750 @ 0x141773750
 * 180 bytes, 3 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fba3b
 * calls:
 *   0x14177377b (indirect)
 *   0x14177378d sub_141773420
 *   0x1417737ce (indirect)
 *   0x1417737eb sub_1417734d0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141773750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141773750_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32888];
    uint64_t f0x8080_64;
    uint64_t f0x8088_64;
    uint32_t f0x8090_32;
    uint8_t _pad_0x8094[28];
    uint64_t f0x80b0_64; /* pointer */
    uint64_t f0x80b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141773750_0) == 32960, "");

// 0x141773750 sub_141773750 (180 bytes)
// likely: that there is no result (heuristic)
void sub_141773750(struct s_141773750_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3;
    uint64_t v2;
    uint32_t v4;

    VCALL(a1, 2)(a1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    v1 = (void *)a1 + 0x80c8;
    sub_141773420(v1);
    a1->f0x8088_64 = a2;
    a1->f0x8080_64 = a3;
    a1->f0x8090_32 = a4;
    if ((uint32_t)((a1->f0x80b8_64 - a1->f0x80b0_64) >> 3) != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x80b0_64 + (v2 << 3));
            VCALL(v3, 0)(v3) /* likely */;
            v4 = (uint32_t)v2 + 1;
            v2 = v4;
        } while (v4 < (uint32_t)((a1->f0x80b8_64 - a1->f0x80b0_64) >> 3));
    }
    sub_1417734d0(v1);
    return;
}
