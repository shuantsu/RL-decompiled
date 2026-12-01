/* sub_140e9f280 @ 0x140e9f280
 * 322 bytes, 19 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9f30b char std::ctype<char>::tolower(char) const (import)
 *   0x140e9f31c char std::ctype<char>::tolower(char) const (import)
 * structure: 7 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141ef1220 g_141ef1220 read|addr|indexed 8
 *   0x141ef1230 g_141ef1230 read|addr|indexed 4
 *   0x141ef1234 g_141ef1234 read|addr|indexed 2
 * interface:
 *   signature: i16@rax sub_140e9f280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9f280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9f280_0) == 16, "");

// 0x140e9f280 sub_140e9f280 (322 bytes)
// likely: the result (heuristic)
int16_t sub_140e9f280(struct s_140e9f280_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v2, v6, v7;
    void *v3, *v4;
    uint8_t v5;
    uint16_t v8;

    v1 = 0;
    v2 = 0;
    for (;;) {
        if ((uint64_t)a3 - (uint64_t)a2 != *(uint32_u *)(g_141ef1230 + v1)) goto continue_b14;
        v3 = *(ptr_u *)(g_141ef1220 + v1);
        if (a2 != a3) {
            v4 = a2;
            for (;;) {
                v5 = *(uint8_t *)v3;
                v6 = std__ctype_char__tolower_char_const(a1->f0x8_64, *(uint8_t *)v4) /* likely */;
                if ((uint8_t)v6 != (uint8_t)std__ctype_char__tolower_char_const(a1->f0x8_64, v5) /* likely */) break;
                v4 = v4 + 1;
                if (v4 == a3) goto L_b7;
                v3 = v3 + 1;
            }
            goto continue_b14;
        }
    L_b7:
        v7 = (uint64_t)(uint32_t)v2 * 24;
        if (*(uint64_u *)(g_141ef1220 + v7) == 0) {
            v8 = 0;
        } else {
            v8 = *(uint16_u *)(g_141ef1234 + v7);
        }
        if (a4 != 0 && ((uint8_t)v8 & 3) != 0) {
            v8 = v8 | 3;
        }
        return v8;
    continue_b14:
        v2 = (uint32_t)v2 + 1;
        v1 = v2 * 24;
        if (*(uint64_u *)(g_141ef1220 + v1) == 0) goto L_b7;
    }
}
