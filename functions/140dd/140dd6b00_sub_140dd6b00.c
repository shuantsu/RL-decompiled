/* sub_140dd6b00 @ 0x140dd6b00
 * 465 bytes, 31 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd6b3f sub_1403963c0
 *   0x140dd6b52 sub_1417096b8
 *   0x140dd6c9b sub_140324820
 *   0x140dd6cb4 sub_140324820
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e46520 u"Can't free resource '%s' as it was allocated in permanent po..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_140dd6b00(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd6b00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140dd6b00_32 * */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[28];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[56];
            uint64_t f0x68_64;
            uint8_t _pad_0x70[4];
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd6b00_0) == 144, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd6b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64; /* pointer */
    uint8_t _pad_0x3c0[24];
    uint64_t f0x3d8_64;
    uint8_t _pad_0x3e0[8];
    uint32_t f0x3e8_32;
    uint32_t f0x3ec_32;
    uint8_t _pad_0x3f0[8];
    uint64_t f0x3f8_64;
    uint32_t f0x400_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd6b00_32) == 1028, "");

// 0x140dd6b00 sub_140dd6b00 (465 bytes)
// likely: that there is no result (heuristic)
void sub_140dd6b00(struct s_140dd6b00_0 *a1)
{
    uint64_t v1, v5, v6, v7, v12, v15, v16, v20, v23, v24, v26, v27;
    int32_t v2, v4, v11, v14, v19;
    struct s_140dd6b00_32 *v3;
    void *v8, *v10, *v17;
    uint32_t v9, v13, v18, v21, v22, v25;

    if (a1->f0x88_32 != 0) {
        if (a1->f0x80_32 == 0) {
            v1 = (uint64_t)&g_141a682c0;
        } else {
            v1 = a1->f0x78_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Can't free resource '%s' as it was allocated in permanent pool.", v1) /* likely */;
    }
    if (a1->f0x68_64 != 0) {
        sub_14038f780();
    }
    v2 = a1->f0x74_32;
    if (v2 != 0) {
        v3 = (struct s_140dd6b00_32 *)a1->f0x0_64;
        v4 = v3->f0x400_32;
        if (v4 != 0) {
            v5 = v3->f0x3f8_64;
            v6 = (v5 == 0 ? (uint64_t)v3 + 1008 : 0) | v5;
            v7 = (int64_t)v4 - 1;
            v8 = (void *)(v6 + ((v2 & v7) << 2));
            v9 = *(uint32_u *)v8;
            if (v9 != -1) {
                v10 = (void *)v3->f0x3b8_64;
                v11 = v9;
                for (;;) {
                    v12 = (int64_t)v11 * 24;
                    if (*(uint32_u *)(v10 + v12) == (uint32_t)v2) break;
                    v8 = v10 + 16 + v12;
                    v13 = *(uint32_u *)v8;
                    if (v13 == -1) goto L_b22;
                    v11 = v13;
                }
                v14 = *(uint32_u *)v8;
                v15 = (int64_t)v14 * 24;
                v16 = v15 + (uint64_t)v10;
                v17 = (void *)(v6 + ((*(int32_u *)(v16 + 20) & v7) << 2));
                v18 = *(uint32_u *)v17;
                v19 = v18;
                while (v19 != -1) {
                    if (v19 == v14) {
                        *(uint32_u *)v17 = *(uint32_u *)(v16 + 16);
                        break;
                    }
                    v20 = v19;
                    v17 = v10 + ((v20 + ((v20 + 1) << 1)) << 3);
                    v21 = *(uint32_u *)v17;
                    v19 = v21;
                }
                if ((int32_t)v3->f0x3ec_32 < 1) {
                    v22 = 0xffffffff;
                } else {
                    v22 = v3->f0x3e8_32;
                }
                *(uint32_u *)(v15 + v3->f0x3b8_64) = v22;
                v3->f0x3e8_32 = v14;
                v3->f0x3ec_32 = v3->f0x3ec_32 + 1;
                v23 = v3->f0x3d8_64;
                v24 = ((v23 == 0 ? (uint64_t)v3 + 968 : 0) | v23) + ((int64_t)(v14 / 32) << 2);
                *(uint32_u *)v24 = *(uint32_u *)v24 & ~((uint32_t)1 << ((uint8_t)v14 & 0x1f));
            }
        }
    L_b22:
        v25 = a1->f0x8_32;
        if (v25 == 1 || (v25 == 2 && a1->f0x8c_32 != 0)) {
            v26 = a1->f0x28_64;
            if (v26 != 0) {
                sub_140324820(v26) /* likely */;
            }
        }
    }
    a1->f0x80_64 = 0;
    v27 = a1->f0x78_64;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        a1->f0x78_64 = 0;
    }
    return;
}
