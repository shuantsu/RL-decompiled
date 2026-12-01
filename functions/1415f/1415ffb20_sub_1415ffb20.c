/* sub_1415ffb20 @ 0x1415ffb20
 * 168 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ffb74 sub_141441920
 *   0x1415ffb88 memset (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415ffb20(i64 a0@rcx, i64 a1@rdx (unused), i16 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ffb20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ffb20_0) == 96, "");

// 0x1415ffb20 sub_1415ffb20 (168 bytes)
// likely: that there is no result (heuristic)
void sub_1415ffb20(struct s_1415ffb20_0 *a1, uint64_t a2, uint64_t a3)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a3;
    if (((uint8_t)a1->f0x40_32 & 0x18) != 8) {
        v1 = ((uint16_t)a3 << 8) | ((uint16_t)a3 >> 8);
    }
    v2 = a1->f0x58_64;
    v3 = a1->f0x44_32 + 2;
    if (v3 < v2) {
        if (v3 >= a1->f0x48_32) {
            a1->f0x48_32 = v3;
        }
    } else {
        if (v3 > v2) {
            sub_141441920((void *)a1 + 80, v3);
            memset(a1->f0x50_64 + v2, 0, v3 - v2) /* likely */;
        }
        a1->f0x48_32 = v3;
        if (a1->f0x44_32 > v3) {
            a1->f0x44_32 = v3;
        }
    }
    *(uint16_u *)(a1->f0x44_32 + a1->f0x50_64) = v1;
    a1->f0x44_32 = a1->f0x44_32 + 2;
    return;
}
