/* sub_14102d950 @ 0x14102d950
 * 459 bytes, 35 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102da3b void AK::MemoryMgr::Free(int, void*)
 *   0x14102da51 sub_141027130
 *   0x14102da5b sub_140fd5300
 *   0x14102dad0 void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   sub_14102dd80
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518a64 g_142518a64 read|write 1
 *   0x142518a78 g_142518a78 read|write 8
 *   0x142518a80 g_142518a80 read|write 8
 *   0x142518a88 g_142518a88 read|write 8
 *   0x142518a90 g_142518a90 read 8
 *   0x142518a98 g_142518a98 read 4
 *   0x142518a9c g_142518a9c read|write 4
 * interface:
 *   signature: void sub_14102d950()  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102d950_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14102d950_32 * */
    uint64_t f0x8_64; /* struct s_14102d950_33 * */
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102d950_32) == 24, "");

struct s_14102d950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[100];
    uint8_t f0x2fc_8;
    uint8_t _pad_0x2fd[123];
    uint32_t f0x378_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102d950_33) == 892, "");

// 0x14102d950 sub_14102d950 (459 bytes)
// likely: that there is no result (heuristic)
void sub_14102d950(void)
{
    struct s_14102d950_32 *v1, *v2, *v6, *v9;
    struct s_14102d950_33 *v3;
    uint32_t v4;
    uint8_t v5;
    uint64_t v7, v8, v10;

    if (*(uint8_t *)&g_142518a64 == 0) {
        sub_14102dd80(); return;
    }
    v1 = *(ptr_u *)&g_142518a78;
    if (v1 == NULL) {
        *(uint8_t *)&g_142518a64 = 0;
        sub_14102dd80(); return;
    }
    v2 = NULL;
    do {
        v3 = (struct s_14102d950_33 *)v1->f0x8_64;
        if (v3->f0x290_64 == 0) {
            v4 = v1->f0x14_32 & 0xff;
            if (v4 == 0 || v4 == 1) {
                v5 = v3->f0x2fc_8;
                if ((v5 & 0x10) != 0) {
                    if (v3->f0x378_32 == -1 || (v5 & 4) != 0) {
                        v6 = (struct s_14102d950_32 *)v1->f0x0_64;
                        if ((uint64_t)v1 != *(uint64_u *)&g_142518a78) {
                            v2->f0x0_64 = (uint64_t)v6;
                        } else {
                            *(ptr_u *)&g_142518a78 = v6;
                        }
                        if ((uint64_t)v1 == *(uint64_u *)&g_142518a80) {
                            *(ptr_u *)&g_142518a80 = v2;
                        }
                        v7 = *(uint64_u *)&g_142518a90;
                        if ((uint64_t)v1 < v7 || (uint64_t)v1 >= v7 + (uint64_t)*(uint32_u *)&g_142518a98 * 24) {
                            AK__MemoryMgr__Free(5) /* likely */;
                        } else {
                            v1->f0x0_64 = *(uint64_u *)&g_142518a88;
                            *(ptr_u *)&g_142518a88 = v1;
                        }
                        *(uint32_u *)&g_142518a9c = *(uint32_u *)&g_142518a9c - 1;
                        sub_141027130(v3, 1);
                        v1 = v6;
                        continue;
                    }
                }
                v8 = sub_140fd5300((void *)v1 + 8);
                v9 = (struct s_14102d950_32 *)v1->f0x0_64;
                if ((uint32_t)v8 == 1) {
                    v2 = v1;
                    v1 = v9;
                    continue;
                }
                if ((uint64_t)v1 != *(uint64_u *)&g_142518a78) {
                    v2->f0x0_64 = (uint64_t)v9;
                } else {
                    *(ptr_u *)&g_142518a78 = v9;
                }
                if ((uint64_t)v1 == *(uint64_u *)&g_142518a80) {
                    *(ptr_u *)&g_142518a80 = v2;
                }
                v10 = *(uint64_u *)&g_142518a90;
                if ((uint64_t)v1 < v10 || (uint64_t)v1 >= v10 + (uint64_t)*(uint32_u *)&g_142518a98 * 24) {
                    AK__MemoryMgr__Free(5) /* likely */;
                    *(uint32_u *)&g_142518a9c = *(uint32_u *)&g_142518a9c - 1;
                    v1 = v9;
                    continue;
                }
                v1->f0x0_64 = *(uint64_u *)&g_142518a88;
                *(uint32_u *)&g_142518a9c = *(uint32_u *)&g_142518a9c - 1;
                *(ptr_u *)&g_142518a88 = v1;
                v1 = v9;
                continue;
            }
        }
        v2 = v1;
        v1 = (struct s_14102d950_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    *(uint8_t *)&g_142518a64 = 0;
    sub_14102dd80(); return;
}
