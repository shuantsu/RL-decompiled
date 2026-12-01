/* sub_1405d8590 @ 0x1405d8590
 * 110 bytes, 10 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d85a2 (indirect)
 *   0x1405d85ed (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405d8590(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d8590_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[124];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[11];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d8590_0) == 264, "");

// 0x1405d8590 sub_1405d8590 (110 bytes)
// likely: that there is no result (heuristic)
void sub_1405d8590(struct s_1405d8590_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint64_t v4;

    VCALL(a1, 187)(a1) /* likely */;
    v1 = a1->f0x104_32;
    if (((uint8_t)v1 & 1) == 0) {
        return;
    }
    if (a2 != 0) {
        v2 = v1;
    } else {
        v3 = v1 & 0xfffffffe;
        a1->f0x104_32 = v3;
        v2 = v3;
    }
    if ((a1->f0x78_32 != 0 || (v2 & 2) != 0) && (a1->f0xf8_8 & 0x10) == 0) {
        v4 = a1->f0x10_64;
        if (!((v4 >> 61) & 1) && (v4 & 0x600) == 0) {
            VCALL(a1, 191)(a1, a2) /* likely */;
        }
    }
    return;
}
