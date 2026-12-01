/* sub_140e9e3e0 @ 0x140e9e3e0
 * 261 bytes, 22 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9e43d char std::ctype<char>::tolower(char) const (import)
 *   0x140e9e44e char std::ctype<char>::tolower(char) const (import)
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e9e3e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9e3e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9e3e0_32) == 16, "");

// 0x140e9e3e0 sub_140e9e3e0 (261 bytes)
// likely: the result (heuristic)
void *sub_140e9e3e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    struct s_140e9e3e0_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v8, *v10, *v11, *v12;
    bool v4, v9;
    uint8_t v6;
    uint64_t v7;

    v1 = (struct s_140e9e3e0_32 *)a5;
    v2 = a6;
    if ((v2 >> 8) & 1) {
        if (a1 == a2) {
            v3 = a1;
            v4 = a3 == a4;
            v5 = v3;
            a1 = v4 ? v5 : a1;
            return a1;
        }
        v5 = a1;
        do {
            v4 = a3 == a4;
            if (v4) {
                a1 = v4 ? v5 : a1;
                return a1;
            }
            v6 = *(uint8_t *)a3;
            a3 = a3 + 1;
            v3 = v5 + 1;
            v7 = std__ctype_char__tolower_char_const(v1->f0x8_64, *(uint8_t *)v5) /* likely */;
            if ((uint8_t)v7 != (uint8_t)std__ctype_char__tolower_char_const(v1->f0x8_64, v6) /* likely */) {
                return a1;
            }
            v5 = v3;
        } while (v5 != a2);
        v4 = a3 == a4;
        v5 = v3;
        a1 = v4 ? v5 : a1;
        return a1;
    }
    if ((v2 >> 11) & 1) {
        if (a1 == a2) {
            v8 = a1;
            v9 = a3 == a4;
            v10 = v8;
            a1 = v9 ? v10 : a1;
            return a1;
        }
        v10 = a1;
        do {
            v9 = a3 == a4;
            if (v9) {
                a1 = v9 ? v10 : a1;
                return a1;
            }
            v11 = a3 + 1;
            v8 = v10 + 1;
            if (*(uint8_t *)v10 != *(uint8_t *)a3) {
                return a1;
            }
            a3 = v11;
            v10 = v8;
        } while (v10 != a2);
        a3 = v11;
    } else if (a1 == a2) {
        v8 = a1;
    } else {
        v10 = a1;
        for (;;) {
            v9 = a3 == a4;
            if (v9) {
                a1 = v9 ? v10 : a1;
                return a1;
            }
            v12 = a3 + 1;
            v8 = v10 + 1;
            if (*(uint8_t *)v10 != *(uint8_t *)a3) {
                return a1;
            }
            if (v8 != a2) {
                a3 = v12;
                v10 = v8;
            } else {
                a3 = v12;
                break;
            }
        }
    }
    v9 = a3 == a4;
    v10 = v8;
    a1 = v9 ? v10 : a1;
    return a1;
}
