/* sub_1410092e0 @ 0x1410092e0
 * 336 bytes, 38 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141009406 sub_1410273c0
 *   0x14100940d sub_1410278b0
 * structure: 20 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518990 g_142518990 addr
 * interface:
 *   signature: void sub_1410092e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410092e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[1];
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410092e0_0) == 20, "");

struct s_1410092e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[521];
    uint8_t f0x209_8;
    uint8_t _pad_0x20a[134];
    uint64_t f0x290_64; /* struct s_1410092e0_33 * */
    uint8_t _pad_0x298[99];
    uint8_t f0x2fb_8;
    uint8_t _pad_0x2fc[1];
    uint8_t f0x2fd_8;
    uint8_t f0x2fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410092e0_32) == 767, "");

struct s_1410092e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1410092e0_34 * */
    uint8_t _pad_0x40[32];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410092e0_33) == 97, "");

struct s_1410092e0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64; /* struct s_1410092e0_34 * */
            uint8_t _pad_0x20[392];
            uint8_t f0x1a8_8;
            uint8_t _pad_0x1a9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[424];
            uint32_t f0x1a8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410092e0_34) == 428, "");

// 0x1410092e0 sub_1410092e0 (336 bytes)
// likely: that there is no result (heuristic)
void sub_1410092e0(struct s_1410092e0_0 *a1)
{
    uint64_t r8; // = r8 at entry
    uint16_t v1;
    uint32_t v2, v5, v10;
    void *v3, *v4;
    struct s_1410092e0_32 *v6, *v12;
    struct s_1410092e0_33 *v7;
    struct s_1410092e0_34 *v8;
    uint8_t v9, v13;
    bool v11;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x8_32;
    if (v2 <= v1) {
        return;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = v3 + ((uint64_t)v2 << 3);
    if (v3 == v4) {
        return;
    }
    v5 = 0;
    for (;;) {
        if (v5 >= v1) break;
        v6 = *(ptr_u *)v3;
        if ((v6->f0x2fe_8 & 2) != 0) goto continue_b25;
        if ((v6->f0x2fd_8 & 1) != 0 || (v6->f0x209_8 & 3) != 0) goto continue_b25;
        v7 = (struct s_1410092e0_33 *)v6->f0x290_64;
        if (v7 != NULL) {
            v8 = (struct s_1410092e0_34 *)v7->f0x38_64;
            r8 = (r8 & 0xffffffffffffff00) | 1;
            v9 = 1;
            while (v8 != NULL) {
                if (v9 != 0) {
                    v10 = v8->f0x1a8_32;
                    if (((uint8_t)(v10 >> 1) & 1) == 0) {
                        v9 = 0;
                    } else {
                        v9 = 1;
                    }
                }
                if ((uint8_t)r8 == 0 || (v8->f0x1a8_8 & 1) == 0) {
                    r8 = (r8 & 0xffffffffffffff00) | 0;
                } else {
                    r8 = (r8 & 0xffffffffffffff00) | 1;
                }
                v8 = (struct s_1410092e0_34 *)v8->f0x18_64;
            }
            if ((v7->f0x60_8 & 2) == 0) {
                v11 = (uint8_t)r8 == 0;
            } else {
                if ((uint8_t)r8 == 0) {
                    v5 = v5 + 1;
                    goto continue_b25;
                }
                v11 = v9 == 0;
            }
            if (v11) {
                v5 = v5 + 1;
                goto continue_b25;
            }
        }
        if ((v6->f0x2fb_8 & 0x78) == 0) {
            v5 = v5 + 1;
        }
    continue_b25:
        v3 = v3 + 8;
        if (v3 == v4) {
            return;
        }
    }
    do {
        v12 = *(ptr_u *)v3;
        if ((v12->f0x2fd_8 & 1) != 0 || (v12->f0x2fe_8 & 2) != 0) goto continue_b33;
        v13 = (uint32_t)((void *)a1 == &g_142518990) + 1;
        if (a1->f0x13_8 == 0) {
            sub_1410278b0(v12, v13);
        } else {
            sub_1410273c0(v12, v13);
        }
    continue_b33:
        v3 = v3 + 8;
    } while (v3 != v4);
    return;
}
