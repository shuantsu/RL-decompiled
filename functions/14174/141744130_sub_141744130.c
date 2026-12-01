/* sub_141744130 @ 0x141744130
 * 253 bytes, 19 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174418f sub_141744230
 *   0x1417441ab sub_141397690
 *   0x1417441fa sub_141743e50
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200be40 g_14200be40 read|addr|indexed 2
 * interface:
 *   signature: void sub_141744130(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141744130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141744130_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744130_0) == 112, "");

struct s_141744130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141744130_32 * */
    uint8_t _pad_0x38[8];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[39];
    uint64_t f0x68_64; /* struct s_141744130_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744130_32) == 112, "");

struct s_141744130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* struct s_141744130_33 * */
    uint8_t _pad_0x38[8];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744130_33) == 65, "");

// 0x141744130 sub_141744130 (253 bytes)
// likely: that there is no result (heuristic)
void sub_141744130(struct s_141744130_0 *a1)
{
    struct s_141744130_32 *v1;
    struct s_141744130_33 *v2, *v4;
    uint8_t v3;
    uint64_t v5;
    uint16_t v6;
    uint32_t v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141744130_32 *)a1->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    do {
        if (v1->f0x40_8 != 1) goto continue_b16;
        v2 = (struct s_141744130_33 *)v1->f0x68_64;
        if (v2 == NULL) goto continue_b16;
        do {
            v3 = v2->f0x40_8;
            v4 = (struct s_141744130_33 *)v2->f0x30_64;
            if (v3 != 1) {
                if (v3 != 3) goto continue_b15;
                shadow_0 = *(uint64_u *)v2->f0x18_64;
                for (;;) {
                    v5 = sub_141397690(&shadow_0);
                    if ((uint32_t)v5 == 0) {
                        shadow_0 = shadow_0 - 1;
                        sub_141743e50(v1, v2);
                        break;
                    }
                    v6 = *(uint16_u *)(g_14200be40 + ((uint64_t)(uint16_t)v5 >> 8 << 1));
                    if (v6 == 0) break;
                    if (v6 == 1) continue;
                    v7 = (uint16_t)v5;
                    if (!(((uint32_t)*(uint16_u *)(g_14200be40 + ((uint64_t)(((v7 >> 4) & 0xf) + v6) << 1)) >> (v7 & 0xf)) & 1)) break;
                }
            } else {
                sub_141744230(v2);
            }
        continue_b15:
            v2 = v4;
        } while (v2 != NULL);
    continue_b16:
        v1 = (struct s_141744130_32 *)v1->f0x30_64;
    } while (v1 != NULL);
    return;
}
