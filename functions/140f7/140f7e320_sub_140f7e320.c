/* sub_140f7e320 @ 0x140f7e320
 * 128 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7e365 sub_14038f5c0
 * tail calls:
 *   memcpy
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f7e320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f7e320_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7e320_1) == 20, "");

struct s_140f7e320_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7e320_0) == 20, "");

// 0x140f7e320 sub_140f7e320 (128 bytes)
// likely: that there is no result (heuristic)
void sub_140f7e320(struct s_140f7e320_0 *a1, struct s_140f7e320_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_32 = a2->f0x10_32;
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        a1->f0x0_64 = 0;
        return;
    }
    v2 = v1 * 3;
    v3 = sub_14038f5c0(mulhi_u64(v2, 4) != 0 ? 0xffffffffffffffff : v2 << 2) /* likely */;
    v4 = (int32_t)a1->f0x8_32;
    a1->f0x0_64 = v3;
    memcpy(v3, a2->f0x0_64, v4 * 12) /* likely */; return;
}
