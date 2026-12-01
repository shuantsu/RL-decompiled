/* sub_140f795c0 @ 0x140f795c0
 * 400 bytes, 34 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f795cd sub_140f79400
 *   0x140f79659 sub_140f7b860
 *   0x140f79665 sub_140f79400
 *   0x140f7969d char std::ctype<char>::tolower(char) const (import)
 *   0x140f796b2 char std::ctype<char>::tolower(char) const (import)
 *   0x140f796cc sub_140f78260
 *   0x140f796e0 sub_140f77ee0
 *   0x140f796e8 sub_140f79400
 *   0x140f79714 sub_140f77ee0
 *   0x140f7971f sub_140f77ee0
 *   0x140f7973c sub_140f7a730
 *   0x140f7974a sub_140f7a730
 * structure: 17 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f795c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f78680_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_140f795c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad_0x18[80];
            uint64_t f0x68_64; /* struct s_140f795c0_32 * */
            uint32_t f0x70_32;
            uint8_t f0x74_8;
            uint8_t _pad_0x75[7];
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint32_t f0x74_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f795c0_0) == 132, "");

struct s_140f795c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f795c0_32) == 16, "");

// 0x140f795c0 sub_140f795c0 (400 bytes)
// likely: that there is no result (heuristic)
void sub_140f795c0(struct s_140f795c0_0 *a1)
{
    uint32_t v1, v2, v11, v14;
    bool v3;
    void *v4, *v5, *v6;
    uint8_t v7, v8, v9, v10, v13;
    uint64_t v12;

    v1 = (uint32_t)sub_140f79400(a1);
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 != 1;
        if (!v3 && a1->f0x74_32 == 0 && (a1->f0x80_32 & 0x100000) == 0) {
            sub_140f7a730(a1, 2) /* likely */;
            __trap("bp");
        }
        if (a1->f0x7c_32 == 45) {
            v4 = (void *)a1->f0x10_64;
            v5 = (void *)a1->f0x0_64;
            if (v5 != v4) {
                if (*(uint8_t *)v5 == 92) {
                    v6 = v5 + 1;
                    if (v6 != v4) {
                        v7 = a1->f0x80_32;
                        if ((v7 & 8) == 0) {
                            v8 = *(uint8_t *)v6;
                            if (v8 == 40 || v8 == 41) goto L_140f7964f;
                        }
                        if ((v7 & 0x10) != 0) goto L_b16;
                        v9 = *(uint8_t *)v6;
                        if (v9 != 123 && v9 != 125) goto L_b16;
                    L_140f7964f:
                        v5 = v6;
                    }
                }
            L_b16:
                a1->f0x0_64 = (uint64_t)v5 + 1;
            }
            sub_140f7b860(a1);
            v10 = a1->f0x74_8;
            v11 = (uint32_t)sub_140f79400(a1);
            if (v11 == 0) {
                if (v2 != 2) {
                    sub_140f77ee0((void *)a1 + 64, v10);
                }
                sub_140f77ee0((void *)a1 + 64, 45);
                return;
            }
            if (v2 == 2 || v11 == 2) {
                sub_140f7a730(a1, 8) /* likely */;
                __trap("bp");
            }
            v12 = a1->f0x74_8;
            if ((a1->f0x70_32 & 0x100) == 0) {
                v13 = v10;
            } else {
                v13 = (uint8_t)std__ctype_char__tolower_char_const(*(uint64_u *)(a1->f0x68_64 + 8), v10) /* likely */;
                v12 = (uint8_t)std__ctype_char__tolower_char_const(*(uint64_u *)(a1->f0x68_64 + 8), v12) /* likely */;
            }
            if ((uint8_t)v12 >= v13) {
                sub_140f78260((void *)a1 + 64, v13, (uint8_t)v12);
                goto continue_b26;
            }
            sub_140f7a730(a1, 8) /* likely */;
            __trap("bp");
        }
        if (!v3) {
            sub_140f77ee0((void *)a1 + 64, a1->f0x74_8);
        }
    continue_b26:
        v14 = (uint32_t)sub_140f79400(a1);
        v2 = v14;
    } while (v2 != 0);
    return;
}
