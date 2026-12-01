/* sub_140c1f8a0 @ 0x140c1f8a0
 * 568 bytes, 31 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1f8d4 sub_140324c10
 *   0x140c1f8fc sub_1403a7030
 *   0x140c1f93f sub_1402d7bd0
 *   0x140c1f960 sub_140324c10
 *   0x140c1f992 sub_1403a7030
 *   0x140c1f9cf sub_1402d7bd0
 *   0x140c1f9f0 sub_140324c10
 *   0x140c1fa22 sub_1403a7030
 *   0x140c1fa51 sub_1402e5da0
 *   0x140c1fa6e sub_1403a7030
 *   0x140c1faa1 sub_1402e5da0
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d836d8 u"PlaylistsRanked"
 *   0x141d836f8 u"PlaylistsUnranked"
 *   0x141d83720 u"PlaylistsRecMode"
 *   0x141d83748 u"PlaylistsPrivate"
 * interface:
 *   signature: i8@rax sub_140c1f8a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c1f8a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c1f8a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1f8a0_2) == 16, "");

struct s_140c1f8a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1f8a0_0) == 252, "");

// 0x140c1f8a0 sub_140c1f8a0 (568 bytes)
// likely: the result (heuristic)
int8_t sub_140c1f8a0(struct s_140c1f8a0_0 *a1, uint64_t a2, struct s_140c1f8a0_2 *a3)
{
    uint64_t v1, v6, v12, v13, v15, v21, v22;
    int32_t v2, v3, v4, v5, v7, v8, v9, v11, v14, v16, v17, v18, v20, v23;
    void *v10, *v19;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    a3->f0x8_32 = 0;
    if (a3->f0xc_32 != 0) {
        a3->f0xc_32 = 0;
        v1 = a3->f0x0_64;
        if (v1 != 0) {
            a3->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    if ((uint32_t)sub_1403a7030(&shadow_1, u"PlaylistsRanked") == 0) {
        if ((uint32_t)sub_1403a7030(&shadow_1, u"PlaylistsUnranked") == 0) {
            if ((uint32_t)sub_1403a7030(&shadow_1, u"PlaylistsRecMode") == 0) {
                if ((uint32_t)sub_1403a7030(&shadow_1, u"PlaylistsPrivate") != 0) {
                    if ((int32_t)a1->f0xf8_32 >= 1) {
                        v2 = 0;
                        do {
                            sub_1402e5da0(a3, a1->f0xf0_64 + ((int64_t)v2 << 3));
                            v3 = v2 + 1;
                            v2 = v3;
                        } while (v2 < (int32_t)a1->f0xf8_32);
                    }
                }
            } else if ((int32_t)a1->f0xe8_32 >= 1) {
                v4 = 0;
                do {
                    sub_1402e5da0(a3, a1->f0xe0_64 + ((int64_t)v4 << 3));
                    v5 = v4 + 1;
                    v4 = v5;
                } while (v4 < (int32_t)a1->f0xe8_32);
            }
        } else {
            if ((int32_t)a1->f0xd8_32 < 1) {
                return (int32_t)a3->f0x8_32 > 0;
            }
            v6 = 0;
            v7 = 0;
            do {
                v8 = a3->f0x8_32;
                v9 = a3->f0xc_32;
                v10 = (void *)a1->f0xd0_64;
                v11 = v8 + 1;
                a3->f0x8_32 = v11;
                if (v11 <= v9) goto continue_b19;
                v12 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v9, 8);
                a3->f0xc_32 = v12;
                v13 = a3->f0x0_64;
                if (v13 != 0 || (int32_t)v12 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
                }
            continue_b19:
                v14 = v7 + 1;
                *(uint64_u *)(a3->f0x0_64 + ((int64_t)v8 << 3)) = *(uint64_u *)(v10 + v6);
                v6 = v6 + 8;
                v7 = v14;
            } while (v7 < (int32_t)a1->f0xd8_32);
        }
    } else {
        if ((int32_t)a1->f0xc8_32 < 1) {
            return (int32_t)a3->f0x8_32 > 0;
        }
        v15 = 0;
        v16 = 0;
        do {
            v17 = a3->f0x8_32;
            v18 = a3->f0xc_32;
            v19 = (void *)a1->f0xc0_64;
            v20 = v17 + 1;
            a3->f0x8_32 = v20;
            if (v20 <= v18) goto continue_b10;
            v21 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v18, 8);
            a3->f0xc_32 = v21;
            v22 = a3->f0x0_64;
            if (v22 != 0 || (int32_t)v21 >= 1) {
                a3->f0x0_64 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
            }
        continue_b10:
            v23 = v16 + 1;
            *(uint64_u *)(a3->f0x0_64 + ((int64_t)v17 << 3)) = *(uint64_u *)(v19 + v15);
            v15 = v15 + 8;
            v16 = v23;
        } while (v16 < (int32_t)a1->f0xc8_32);
    }
    return (int32_t)a3->f0x8_32 > 0;
}
