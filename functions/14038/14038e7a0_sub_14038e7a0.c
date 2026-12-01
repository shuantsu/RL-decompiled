/* sub_14038e7a0 @ 0x14038e7a0
 * 377 bytes, 29 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038e7c6 lstrlenW (import)
 *   0x14038e7e7 sub_140324960
 * structure: 14 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14038e7a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038e7a0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[125];
    uint64_t f0x80_64; /* struct s_14038e7a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038e7a0_0) == 136, "");

// 0x14038e7a0 sub_14038e7a0 (377 bytes)
// likely: the result (heuristic)
struct s_14038e7a0_0 *sub_14038e7a0(struct s_14038e7a0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_14038e7a0_0 *v3, *v6;
    int32_t v5;
    uint16_t v7;
    uint8_t v8;

    if (a2 == NULL) {
        a1->f0x80_64 = 0;
        return a1;
    }
    v1 = lstrlenW(a2) /* likely */;
    v2 = (v1 << 2) + 4;
    if (v2 < 129) {
        v3 = a1;
    } else {
        v3 = (struct s_14038e7a0_0 *)sub_140324960(v2, 8) /* likely */;
    }
    v4 = v1;
    v5 = v2;
    v6 = v3;
    while (v4 != 0) {
        v7 = *(uint16_u *)a2;
        if (v7 == 0) break;
        if (v5 == 0) goto continue_b26;
        if ((uint32_t)((uint64_t)v7 - 0xfffe) >= 2) {
            if (v7 > 0xdbff) {
                if (v7 == 0xdc00 || v7 == 0xdf80 || v7 == 0xdfff) goto L_14038e8ca;
            } else {
                if (v7 == 0xdbff || v7 == 0xd800 || v7 == 0xdb7f || v7 == 0xdb80) goto L_14038e8ca;
                if (v7 < 128) {
                    v8 = v7;
                    goto L_b25;
                }
                if (v7 <= 2047) {
                    if (v5 > 1) {
                        v6->f0x0_8 = (uint8_t)(v7 >> 6) | 0xc0;
                        v6->f0x1_8 = ((uint8_t)v7 & 0x3f) | 0x80;
                        v5 = v5 - 2;
                        v6 = (void *)v6 + 2;
                        goto continue_b26;
                    }
                    v5 = 0;
                    goto continue_b26;
                }
            }
            if (v5 > 2) {
                v6->f0x0_8 = (uint8_t)((uint32_t)v7 >> 12) | 0xe0;
                v6->f0x2_8 = ((uint8_t)v7 & 0x3f) | 0x80;
                v6->f0x1_8 = ((uint8_t)(v7 >> 6) & 0x3f) | 0x80;
                v5 = v5 - 3;
                v6 = (void *)v6 + 3;
                goto continue_b26;
            }
            v5 = 0;
            goto continue_b26;
        }
    L_14038e8ca:
        v8 = 63;
    L_b25:
        v6->f0x0_8 = v8;
        v5 = v5 - 1;
        v6 = (void *)v6 + 1;
    continue_b26:
        a2 = a2 + 2;
        v4 = v4 - 1;
    }
    v6->f0x0_8 = 0;
    a1->f0x80_64 = (uint64_t)v3;
    return a1;
}
