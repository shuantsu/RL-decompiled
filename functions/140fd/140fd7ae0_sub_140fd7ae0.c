/* sub_140fd7ae0 @ 0x140fd7ae0
 * 434 bytes, 35 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd7b27 sub_140ffc0c0
 *   0x140fd7b35 sub_140ffc320
 *   0x140fd7b3d sub_140ffc220
 *   0x140fd7bb8 sub_140ffc1b0
 *   0x140fd7bc9 sub_140ffaf60
 *   0x140fd7bd6 sub_140ffa700
 *   0x140fd7be3 sub_1410497a0
 *   0x140fd7bfa sub_140ffbf60
 *   0x140fd7c04 sub_140ffd590
 *   0x140fd7c3d memmove (import)
 *   0x140fd7c58 sub_140fd4cb0
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425185b8 g_1425185b8 read 8
 *   0x1425185c0 g_1425185c0 read|write 4
 * interface:
 *   signature: void sub_140fd7ae0()  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd7ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140fd7ae0_33 * */
    uint64_t f0xe0_64; /* struct s_140ffaf60_1 * */
    uint8_t _pad_0xe8[8];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[84];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7ae0_32) == 332, "");

struct s_140fd7ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd7ae0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7ae0_33) == 32, "");

struct s_140fd7ae0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[764];
    uint8_t f0x2fc_8;
    uint8_t _pad_0x2fd[123];
    uint32_t f0x378_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7ae0_34) == 892, "");

struct s_140ffaf60_1; /* likely: accessed elsewhere (types.h) */

// 0x140fd7ae0 sub_140fd7ae0 (434 bytes)
// likely: that there is no result (heuristic)
void sub_140fd7ae0(void)
{
    void *v1;
    struct s_140fd7ae0_32 *v2;
    uint32_t v3, v5, v10, v12, v14;
    struct s_140fd7ae0_33 *v4;
    struct s_140fd7ae0_34 *v6;
    uint8_t v7, v8, v9;
    struct s_140ffaf60_1 *v11;
    uint64_t v13;

    v1 = *(ptr_u *)&g_1425185b8;
    if ((uint64_t)v1 == (uint64_t)v1 + ((uint64_t)*(uint32_u *)&g_1425185c0 << 3)) {
        return;
    }
    do {
        v2 = *(ptr_u *)v1;
        v3 = v2->f0x148_32;
        if (v3 != 44) {
            if (v3 == 46) {
                sub_140ffc320(v2);
            } else {
                sub_140ffc0c0(v2);
            }
        }
        sub_14104b5a0(v2);
        v4 = (struct s_140fd7ae0_33 *)v2->f0xd8_64;
        v5 = v2->f0xf0_32;
        v6 = (struct s_140fd7ae0_34 *)v4->f0x18_64;
        if (v5 == 2) {
            v7 = 1;
        } else {
            v8 = v6->f0x2fc_8;
            if ((v8 & 0x10) == 0) {
                v7 = 0;
            } else if (v6->f0x378_32 == -1) {
                v7 = 1;
            } else if ((v8 & 4) != 0) {
                v7 = 1;
            } else {
                v7 = 0;
            }
        }
        if ((v6->f0x2fc_8 & 0x40) == 0 || v5 != 1) {
            v9 = 0;
        } else {
            v9 = v5;
        }
        v10 = v2->f0x148_32;
        if (v10 != 17) {
            if (v10 == 2) {
                sub_140ffd590(v2);
            } else if (v7 != 0) {
                sub_140ffd590(v2);
            } else if (v9 != 0) {
                sub_140ffbf60(v2);
            }
        } else if (v7 != 0) {
            sub_140ffd590(v2);
        } else {
            v11 = (struct s_140ffaf60_1 *)v2->f0xe0_64;
            if (v11 == NULL) {
                sub_140ffd590(v2);
            } else {
                v2->f0xe0_64 = 0;
                sub_140ffc1b0(v2, 0) /* likely */;
                if ((uint32_t)sub_140ffaf60(v2, v11, 1, 0) != 1) {
                    sub_140ffd590(v2);
                } else if ((uint32_t)sub_140ffa700(v2) != 1) {
                    sub_140ffd590(v2);
                } else {
                    sub_1410497a0(v11);
                }
            }
        }
        if (v2->f0xf0_32 != 2) {
            v1 = v1 + 8;
        } else {
            v12 = *(uint32_u *)&g_1425185c0;
            v13 = *(uint64_u *)&g_1425185b8 + ((uint64_t)(v12 - 1) << 3);
            if ((uint64_t)v1 >= v13) {
                v14 = v12;
            } else {
                memmove(v1, v1 + 8, (uint32_t)(v13 - (uint64_t)v1) & 0xfffffff8) /* likely */;
                v14 = *(uint32_u *)&g_1425185c0;
            }
            *(uint32_u *)&g_1425185c0 = v14 - 1;
            sub_140fd4cb0(v2, 0) /* likely */;
        }
    } while ((uint64_t)v1 != *(uint64_u *)&g_1425185b8 + ((uint64_t)*(uint32_u *)&g_1425185c0 << 3));
    return;
}
