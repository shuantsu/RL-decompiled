/* sub_14038e920 @ 0x14038e920
 * 381 bytes, 28 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038e960 sub_140324960
 * structure: 14 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14038e920(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038e920_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[125];
    uint64_t f0x80_64; /* struct s_14038e920_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038e920_0) == 136, "");

// 0x14038e920 sub_14038e920 (381 bytes)
// likely: the result (heuristic)
struct s_14038e920_0 *sub_14038e920(struct s_14038e920_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3;
    struct s_14038e920_0 *v2, *v5;
    int32_t v4;
    uint16_t v6;
    uint8_t v7;

    if (a2 == NULL) {
        a1->f0x80_64 = 0;
        return a1;
    }
    v1 = (a3 << 2) + 4;
    if (v1 < 129) {
        v2 = a1;
    } else {
        v2 = (struct s_14038e920_0 *)sub_140324960(v1, 8) /* likely */;
    }
    v3 = a3;
    v4 = v1;
    v5 = v2;
    while (v3 != 0) {
        v6 = *(uint16_u *)a2;
        if (v6 == 0) break;
        if (v4 == 0) goto continue_b25;
        if ((uint32_t)((uint64_t)v6 - 0xfffe) >= 2) {
            if (v6 > 0xdbff) {
                if (v6 == 0xdc00 || v6 == 0xdf80 || v6 == 0xdfff) goto L_14038ea49;
            } else {
                if (v6 == 0xdbff || v6 == 0xd800 || v6 == 0xdb7f || v6 == 0xdb80) goto L_14038ea49;
                if (v6 < 128) {
                    v7 = v6;
                    goto L_b24;
                }
                if (v6 <= 2047) {
                    if (v4 > 1) {
                        v5->f0x0_8 = (uint8_t)(v6 >> 6) | 0xc0;
                        v5->f0x1_8 = ((uint8_t)v6 & 0x3f) | 0x80;
                        v4 = v4 - 2;
                        v5 = (void *)v5 + 2;
                        goto continue_b25;
                    }
                    v4 = 0;
                    goto continue_b25;
                }
            }
            if (v4 > 2) {
                v5->f0x0_8 = (uint8_t)((uint32_t)v6 >> 12) | 0xe0;
                v5->f0x2_8 = ((uint8_t)v6 & 0x3f) | 0x80;
                v5->f0x1_8 = ((uint8_t)(v6 >> 6) & 0x3f) | 0x80;
                v4 = v4 - 3;
                v5 = (void *)v5 + 3;
                goto continue_b25;
            }
            v4 = 0;
            goto continue_b25;
        }
    L_14038ea49:
        v7 = 63;
    L_b24:
        v5->f0x0_8 = v7;
        v4 = v4 - 1;
        v5 = (void *)v5 + 1;
    continue_b25:
        a2 = a2 + 2;
        v3 = v3 - 1;
    }
    v5->f0x0_8 = 0;
    a1->f0x80_64 = (uint64_t)v2;
    return a1;
}
