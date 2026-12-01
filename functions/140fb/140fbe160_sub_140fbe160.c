/* sub_140fbe160 @ 0x140fbe160
 * 114 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbe19d sub_140fbe160
 * tail calls:
 *   sub_140fd9050
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fbe160(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbe160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[112];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[140];
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbe160_0) == 396, "");

// 0x140fbe160 sub_140fbe160 (114 bytes)
// likely: that there is no result (heuristic)
void sub_140fbe160(struct s_140fbe160_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a1->f0x188_32 != a2) {
        a1->f0x188_32 = a2;
        if (a1->f0xf8_32 != 0) {
            v1 = 0;
            do {
                sub_140fbe160(*(uint64_u *)(a1->f0xf0_64 + (v1 << 3)), a2) /* likely */;
                v2 = (uint32_t)v1 + 1;
                v1 = v2;
            } while (v2 < a1->f0xf8_32);
        }
    }
    if (a1->f0x78_64 != 0) {
        return;
    }
    sub_140fd9050(1); return;
}
