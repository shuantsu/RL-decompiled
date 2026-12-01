/* sub_141460a80 @ 0x141460a80
 * 153 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141460aca sub_1413cc0b0
 *   0x141460ae8 (indirect)
 *   0x141460af6 sub_1413c5580
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141460a80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141460a80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460a80_0) == 16, "");

struct s_141460a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460a80_32) == 107, "");

struct s_141460a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141460a80_33) == 36, "");

// 0x141460a80 sub_141460a80 (153 bytes)
// likely: that there is no result (heuristic)
void sub_141460a80(struct s_141460a80_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_141460a80_32 *v3;
    struct s_141460a80_33 *v4;
    uint32_t v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v2 + a1->f0x0_64);
        if (v3->f0x6a_8 >> 7 == 0) goto continue_b7;
        sub_1413cc0b0(v3, &shadow_0);
        v4 = (struct s_141460a80_33 *)shadow_0;
        if (v4->f0x20_32 != 0) {
            VCALL(a2, 1)(a2, &shadow_0, v3) /* likely */;
            v4 = (struct s_141460a80_33 *)shadow_0;
        }
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413c5580(v4);
        }
    continue_b7:
        v2 = v2 + 16;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
