/* sub_140afce80 @ 0x140afce80
 * 435 bytes, 29 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afcf4c (indirect)
 *   0x140afcf62 (indirect)
 *   0x140afcf93 (indirect)
 *   0x140afcfad (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140afce80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140afce80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[640];
            uint64_t f0x280_64; /* pointer */
            uint32_t f0x288_32;
            uint8_t _pad_0x28c[68];
            uint8_t f0x2d0_8;
            uint8_t _pad_0x2d1[5];
            uint8_t f0x2d6_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[720];
            uint32_t f0x2d0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afce80_0) == 727, "");

struct s_140afce80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_140afce80_33 * */
    uint8_t _pad_0x28[36];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[215];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afce80_32) == 296, "");

struct s_140afce80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint64_t f0x68_64; /* struct s_140afce80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afce80_33) == 112, "");

struct s_140afce80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afce80_34) == 160, "");

// 0x140afce80 sub_140afce80 (435 bytes)
// likely: the result (heuristic)
int32_t sub_140afce80(struct s_140afce80_0 *a1)
{
    int32_t v1, v5, v14;
    uint64_t v2, v3;
    uint32_t v4, v6, v10;
    struct s_140afce80_32 *v7;
    struct s_140afce80_33 *v8;
    struct s_140afce80_34 *v9;
    void *v11, *v12, *v13;

    if (a1->f0x2d6_8 != 0) {
        return 0;
    }
    v1 = a1->f0x288_32;
    if (v1 < 1) {
        return 1;
    }
    v2 = (uint32_t)v1;
    v3 = 0;
    v4 = 1;
    v5 = 0;
    do {
        v6 = v2;
        v7 = *(ptr_u *)(v3 + a1->f0x280_64);
        if (v7 == NULL) goto continue_b26;
        v8 = (struct s_140afce80_33 *)v7->f0x20_64;
        if (v8 == NULL) goto continue_b26;
        v9 = (struct s_140afce80_34 *)v8->f0x68_64;
        if ((v8->f0x64_8 & 1) == 0) {
            if (v9->f0x9c_32 != 0 || (a1->f0x2d0_8 & 8) != 0) goto continue_b26;
        } else {
            v10 = a1->f0x2d0_32;
            if ((int32_t)v9->f0x9c_32 >= 1) {
                if ((uint8_t)(v10 & 0xc) == 12) {
                    v6 = a1->f0x288_32;
                    v4 = v7->f0x124_32 == 0 ? v4 : 0;
                    goto continue_b26;
                }
                if ((uint32_t)VCALL(v7, 31)(v7, v2, v9) /* likely */ == 0) {
                    v4 = 0;
                } else if ((v7->f0x4c_8 & 2) != 0) {
                    VCALL(v7, 38)(v7) /* likely */;
                    v11 = (void *)a1->f0x280_64;
                    v12 = v11 + ((int64_t)(int32_t)a1->f0x288_32 << 3);
                    while (v11 != v12) {
                        v13 = *(ptr_u *)v11;
                        if (v13 != NULL && v13 != v7) {
                            VCALL(v13, 54)(v13, v7) /* likely */;
                        }
                        v11 = v11 + 8;
                    }
                    VCALL(v7, 0)(v7, 1) /* likely */;
                    *(uint64_u *)(v3 + a1->f0x280_64) = 0;
                    v6 = a1->f0x288_32;
                    goto continue_b26;
                }
                v6 = a1->f0x288_32;
                goto continue_b26;
            }
            if (((uint8_t)v10 & 8) != 0) {
                v4 = v7->f0x124_32 == 0 ? v4 : 0;
                goto continue_b26;
            }
        }
        v4 = 0;
    continue_b26:
        v14 = v5 + 1;
        v2 = v6;
        v3 = v3 + 8;
        v5 = v14;
    } while (v5 < (int32_t)v6);
    return v4;
}
