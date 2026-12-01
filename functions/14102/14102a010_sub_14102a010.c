/* sub_14102a010 @ 0x14102a010
 * 202 bytes, 16 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102a042 sub_14104f7d0
 *   0x14102a077 sub_1410295f0
 *   0x14102a0c8 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14102a010(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102a010_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[272];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[340];
    uint64_t f0x270_64;
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[40];
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[78];
    uint8_t f0x2fa_8;
    uint8_t _pad_0x2fb[1];
    uint8_t f0x2fc_8;
    uint8_t f0x2fd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a010_0) == 766, "");

// 0x14102a010 sub_14102a010 (202 bytes)
// likely: that there is no result (heuristic)
void sub_14102a010(struct s_14102a010_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4;
    void *v2;
    bool v3;
    uint8_t v5;

    if ((a1->f0x2fc_8 & 0x40) != 0) {
        v1 = 0;
        VCALL(a1, 0)(a1, 0, v1) /* likely */;
        return;
    }
    v2 = (void *)a1->f0x278_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_14104f7d0(v2) != 0) {
            v1 = 0;
            VCALL(a1, 0)(a1, 0, v1) /* likely */;
            return;
        }
    }
    a1->f0x2fc_8 = a1->f0x2fc_8 | 0x20;
    if (*(uint32_u *)a2 != 0) {
        sub_1410295f0(a1, 1, 0x2000000, *(uint64_u *)a2);
        v3 = a1->f0x270_64 == 0;
        v4 = __clobbered_r8;
    } else {
        v3 = a1->f0x270_64 == 0;
        if (v3) {
            v4 = a3;
        } else {
            sub_1410295f0(a1, 1, 0x2000000, *(uint64_u *)a2);
            v3 = a1->f0x270_64 == 0;
            v4 = __clobbered_r8;
        }
    }
    if (!v3) {
        return;
    }
    if ((a1->f0x2fa_8 & 0x78) == 0) {
        v1 = (v4 & 0xffffffffffffff00) | 1;
        VCALL(a1, 0)(a1, 0, v1) /* likely */;
        return;
    }
    if ((uint8_t)a3 == 0) {
        return;
    }
    a1->f0x2a8_32 = 0;
    a1->f0x118_32 = 0;
    v5 = a1->f0x2fd_8;
    if ((v5 & 1) == 0) {
        a1->f0x2fd_8 = (v5 & 0xf1) | 1;
    }
    v1 = 0;
    VCALL(a1, 0)(a1, 0, v1) /* likely */;
    return;
}
