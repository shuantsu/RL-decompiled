/* sub_14134ccd0 @ 0x14134ccd0
 * 306 bytes, 10 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134ccdd __chkstk
 *   0x14134cd8a sub_1412d9f20
 *   0x14134cde5 sub_1412d9f20
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14134ccd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14134ccd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[48];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[60];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134ccd0_0) == 184, "");

// 0x14134ccd0 sub_14134ccd0 (306 bytes)
// likely: the result (heuristic)
int32_t sub_14134ccd0(struct s_14134ccd0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a1->f0x3c_32;
    shadow_0 = a1->f0x70_32;
    v2 = (void *)a1 + 148;
    if (((uint8_t)v1 & 0x40) == 0) {
        if (a4 >= 0x1000000000000000) {
            v3 = a4 >> 60;
            v4 = v3;
            do {
                sub_1412d9f20(a3, a2, 0x8000000000000000, a1->f0xb0_64, v2, &shadow_0, (a1->f0x3c_32 >> 1) & 1, a1->f0x0_64);
                a2 = a2 + 0x1000000000000000;
                a3 = a3 + 0x1000000000000000;
                v4 = v4 - 1;
            } while (v4 != 0);
            a4 = a4 + v3 * 0xf000000000000000;
        }
        if (a4 == 0) {
            a1->f0x70_32 = shadow_0;
            return 1;
        }
        v5 = a1->f0x3c_32;
        a4 = a4 << 3;
    } else {
        v5 = v1;
    }
    sub_1412d9f20(a3, a2, a4, a1->f0xb0_64, v2, &shadow_0, (v5 >> 1) & 1, a1->f0x0_64);
    a1->f0x70_32 = shadow_0;
    return 1;
}
