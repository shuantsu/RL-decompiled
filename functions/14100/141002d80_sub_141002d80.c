/* sub_141002d80 @ 0x141002d80
 * 297 bytes, 29 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141002e7e sub_140ff6030
 *   0x141002e86 sub_141007610
 *   0x141002e96 sub_141002eb0
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518a40 g_142518a40 arg
 * class: class_141f1b9b0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141002d80(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b9b0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_141002d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[152];
    uint16_t f0xb8_16;
    uint16_t f0xba_16;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64; /* struct s_141002d80_33 * */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint16_t f0xd0_16;
    uint16_t f0xd2_16;
    uint16_t f0xd4_16;
    uint8_t _pad_0xd6[2];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002d80_32) == 217, "");

struct s_141002d80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002d80_33) == 12, "");

// 0x141002d80 sub_141002d80 (297 bytes)
// likely: that there is no result (heuristic)
void sub_141002d80(struct class_141f1b9b0 *this, uint8_t a2, struct class_141f1b9b0 *a3)
{
    struct s_141002d80_32 *v1, *v9;
    struct s_141002d80_33 *v2, *v5;
    uint64_t v3, v6, v7, v8;
    uint32_t v4;

    v1 = (struct s_141002d80_32 *)this->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0xd0_16 = v1->f0xd0_16 - 1;
    if (a2 != 0) {
        v1->f0xd2_16 = v1->f0xd2_16 - 1;
    }
    if (a3 != NULL) {
        v2 = (struct s_141002d80_33 *)v1->f0xc0_64;
        v3 = ((uint64_t)v1->f0xc8_32 << 4) + (uint64_t)v2;
        if ((uint64_t)v2 != v3) {
            while (v2->f0x0_64 != (uint64_t)a3) {
                v2 = (void *)v2 + 16;
                if ((uint64_t)v2 == v3) goto L_b19;
            }
            v4 = v2->f0x8_32;
            v2->f0x8_32 = v4 - 1;
            if ((v1->f0xd8_8 & 4) == 0 && v4 == 1) {
                v5 = (struct s_141002d80_33 *)v1->f0xc0_64;
                v6 = ((uint64_t)v1->f0xc8_32 << 4) + (uint64_t)v5;
                if ((uint64_t)v5 != v6) {
                    v7 = v2->f0x0_64;
                    while (v5->f0x0_64 != v7) {
                        v5 = (void *)v5 + 16;
                        if ((uint64_t)v5 == v6) goto L_b19;
                    }
                    v8 = v6 - 16;
                    if ((uint64_t)v5 < v8) {
                        *(uint128_u *)v5 = *(uint128_u *)v8;
                    }
                    v1->f0xc8_32 = v1->f0xc8_32 - 1;
                }
            }
        }
    }
L_b19:
    v9 = (struct s_141002d80_32 *)this->f0x68_64;
    if ((int16_t)v9->f0xd0_16 <= 0 && (int16_t)v9->f0xd4_16 <= 0 && v9->f0xb8_16 == 0 && v9->f0xba_16 == 0 && v9->f0x18_64 == 0 && v9->f0x8_32 == 0) {
        if ((v9->f0xd8_8 & 2) != 0) {
            sub_140ff6030(this);
        }
        sub_141007610(this);
        sub_141002eb0(&g_142518a40, this->f0x68_64);
        this->f0x68_64 = 0;
    }
    return;
}
