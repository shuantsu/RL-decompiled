/* sub_140ff18e0 @ 0x140ff18e0
 * 216 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff1929 sub_141027620
 *   0x140ff1949 sub_14102a990
 *   0x140ff1977 sub_14102bb00
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ff18e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff18e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[28];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[96];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[4];
    uint8_t f0x9d_8;
    uint8_t _pad_0x9e[594];
    uint8_t f0x2f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff18e0_1) == 753, "");

struct s_140ff18e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff18e0_0) == 8, "");

// 0x140ff18e0 sub_140ff18e0 (216 bytes)
// likely: the result (heuristic)
uint64_t sub_140ff18e0(struct s_140ff18e0_0 *a1, struct s_140ff18e0_1 *a2)
{
    uint8_t v1, v6;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x98_8;
    if (v1 != 0 && v1 == 144 && a2->f0x9d_8 != 0) {
        v2 = a2->f0x34_32;
        v3 = a2->f0x10_64;
        shadow_1 = a2->f0x2f0_8 & 1;
        v4 = sub_141027620(a2);
        v5 = sub_14102a990(a1, (void *)a2 + 152, (uint32_t)v4, &shadow_1, v3, v2);
        if ((uint32_t)v5 != 1) {
            return v5;
        }
        v6 = shadow_1;
        a2->f0x2f0_8 = a2->f0x2f0_8 & 0xfe;
        a2->f0x2f0_8 = a2->f0x2f0_8 | (v6 & 1);
    }
    v5 = sub_14102bb00(a1, a2);
    if ((uint32_t)v5 == 3) {
        return 1;
    }
    if ((uint32_t)v5 != 1) {
        return v5;
    }
    return VCALL(a1, 77)(a1, a2) /* likely */;
}
