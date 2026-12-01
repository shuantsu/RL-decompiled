/* sub_1403bdaa0 @ 0x1403bdaa0
 * 438 bytes, 30 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bce00
 * calls:
 *   0x1403bdb29 sub_1403adf90
 *   0x1403bdb9f sub_1403ad810
 *   0x1403bdbe0 _wcsicmp (import)
 *   0x1403bdc0c sub_140324820
 * structure: 16 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142471ea0 g_142471ea0 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_1403bdaa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403bdaa0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403bdaa0_2) == 12, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403bdaa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1403bdaa0_32 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* struct s_1403bdaa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403bdaa0_32) == 88, "");

struct s_1403bdaa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403bdaa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403bdaa0_33) == 136, "");

// 0x1403bdaa0 sub_1403bdaa0 (438 bytes)
// likely: the result (heuristic)
uint64_t sub_1403bdaa0(struct class_141b5e8a8 *a1, uint64_t a2, struct s_1403bdaa0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbp; // = rbp at entry
    struct s_1403bdaa0_32 *v1;
    uint64_t v2, v4, v9, v10;
    uint32_t v3, v6, v7, v8;
    struct s_1403bdaa0_33 *v5;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = *(ptr_u *)(g_142471ea0 + ((uint64_t)((uint32_t)((a2 >> 32) ^ a2) & 0x7fff) << 3));
    if (v1 == NULL) {
        return 0;
    }
    v2 = a5;
    v3 = 0;
    do {
        if (v1->f0x38_32 == -1) {
            sub_1403adf90(&local_48, u"<uninitialized>", 0, 1, 1);
            v4 = local_48;
        } else {
            v4 = v1->f0x48_64;
        }
        if (v4 != a2) {
            rbp = (rbp & 0xffffffffffffff00) | 0;
        } else if ((v1->f0x10_64 & v2) != 0) {
            rbp = (rbp & 0xffffffffffffff00) | 0;
        } else {
            if (a1 != NULL) {
                if (a4 == 0) {
                    v5 = (struct s_1403bdaa0_33 *)v1->f0x50_64;
                    if (v5 == NULL) {
                        v6 = 0;
                    } else {
                        while ((void *)v5 != a1) {
                            v5 = (struct s_1403bdaa0_33 *)v5->f0x80_64;
                            if (v5 == NULL) {
                                v6 = 0;
                                goto L_b14;
                            }
                        }
                        v6 = 1;
                    }
                } else {
                    v6 = v1->f0x50_64 == (uint64_t)a1;
                }
            L_b14:
                if (v6 == 0) {
                    rbp = (rbp & 0xffffffffffffff00) | 0;
                    goto L_b22;
                }
            }
            local_40 = 0;
            *(uint64_u *)local_38 = 0;
            v7 = v3 | 4;
            shadow_1 = v7;
            sub_1403ad810(v1, 0, &local_40);
            v8 = v7 & 0xfffffffb;
            shadow_1 = v8 | 2;
            v3 = v8 | 3;
            if (a3->f0x8_32 == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = a3->f0x0_64;
            }
            if ((uint32_t)_wcsicmp(*(uint32_u *)local_38 != 0 ? local_40 : (uint64_t)&g_141a682c0, v9) /* likely */ != 0) {
                rbp = (rbp & 0xffffffffffffff00) | 0;
            } else {
                rbp = (rbp & 0xffffffffffffff00) | 1;
            }
        }
    L_b22:
        if (((uint8_t)v3 & 1) != 0) {
            v3 = v3 & 0xfffffffe;
            *(uint64_u *)local_38 = 0;
            v10 = local_40;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                local_40 = 0;
            }
        }
        if ((uint8_t)rbp != 0) {
            return (uint64_t)v1;
        }
        v1 = (struct s_1403bdaa0_32 *)v1->f0x8_64;
    } while (v1 != NULL);
    return 0;
}
