/* sub_141202ec0 @ 0x141202ec0
 * 88 bytes, 12 blocks, 27 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141202ec0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141202ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[7];
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141202ec0_0) == 229, "");

// 0x141202ec0 sub_141202ec0 (88 bytes)
// likely: the result (heuristic)
int32_t sub_141202ec0(struct s_141202ec0_0 *a1)
{
    uint32_t v1, v2;
    bool v3;

    v1 = a1->f0xd8_32;
    v2 = v1 & 2;
    if (v2 != 0 && (a1->f0xdc_8 & 4) == 0) {
        return 0;
    }
    if (((uint8_t)v1 & 1) == 0) {
        if ((v1 & 0x2040) == 8256 || v2 != 0) {
            return 1;
        }
        if (((uint8_t)v1 & 8) == 0) {
            return 0;
        }
        if ((a1->f0xe4_8 & 7) == 0) {
            return 0;
        }
        v3 = (a1->f0xe4_8 & 4) == 0;
    } else {
        v3 = ((v1 >> 4) & 1) == 0;
    }
    if (!v3) {
        return 1;
    }
    return 0;
}
