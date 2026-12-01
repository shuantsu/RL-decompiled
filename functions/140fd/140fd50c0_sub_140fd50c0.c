/* sub_140fd50c0 @ 0x140fd50c0
 * 445 bytes, 32 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd50da sub_140fd7ae0
 *   0x140fd50ff (indirect)
 *   0x140fd5110 (indirect)
 *   0x140fd5144 sub_140fcfca0
 *   0x140fd51b8 memmove (import)
 *   0x140fd51f4 sub_140fcff30
 *   0x140fd5212 sub_140fd2dc0
 *   0x140fd521a class_141f1d380::class_141f1d380 (2)
 *   0x140fd5227 void AK::MemoryMgr::Free(int, void*)
 *   0x140fd5264 sub_140fa1e80
 * structure: 16 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 *   0x142518500 g_142518500 read 8
 *   0x142518530 g_142518530 read|write 4
 *   0x142518591 g_142518591 write 1
 *   0x142518592 g_142518592 write 1
 *   0x1425185a8 g_1425185a8 read 8
 *   0x1425185b0 g_1425185b0 read|write 4
 * interface:
 *   signature: i64@rax sub_140fd50c0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1e80_0; /* likely: accessed elsewhere (types.h) */

struct s_140fd50c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fd50c0_32 * */
    uint8_t _pad_0x20[592];
    uint64_t f0x270_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd50c0_32) == 632, "");

struct s_140fd50c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd50c0_33) == 140, "");

struct s_140fd50c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[48];
    uint64_t f0x70_64; /* struct s_140fd50c0_35 * */
    uint64_t f0x78_64;
    uint8_t _pad_0x80[200];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[8];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd50c0_34) == 341, "");

struct s_140fd50c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd50c0_35) == 128, "");

struct s_140fd50c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd50c0_36) == 768, "");

// 0x140fd50c0 sub_140fd50c0 (445 bytes)
// likely: the result (heuristic)
struct s_140fa1e80_0 *sub_140fd50c0(uint64_t a1, struct s_140fa1e80_0 *a2)
{
    struct s_140fd50c0_32 *v1;
    void *v2, *v3, *v12, *v14, *v18;
    uint32_t v4, v5, v6, v10, v11, v15;
    int32_t v7, v19;
    uint64_t v8, v9;
    struct s_140fd50c0_34 *v13;
    struct s_140fd50c0_35 *v16;
    struct s_140fd50c0_36 *v17;

    *(uint8_t *)&g_142518592 = 0;
    sub_140fd7ae0();
    v1 = *(ptr_u *)&g_142518500;
    while (v1 != NULL) {
        v2 = (void *)v1->f0x270_64;
        if (v2 == NULL) goto continue_b6;
        if ((uint8_t)VCALL(v2, 9)(v2) /* likely */ == 0) goto continue_b6;
        v3 = (void *)v1->f0x270_64;
        VCALL(v3, 10)(v3) /* likely */;
        v4 = *(uint32_u *)&g_142518530;
        v5 = *(uint32_u *)(*(uint64_u *)&g_142517c30 + 136);
        if (v4 == 0 || v5 - v4 > 8) {
            *(uint32_u *)&g_142518530 = v5;
            goto L_b9;
        }
    continue_b6:
        v1 = (struct s_140fd50c0_32 *)v1->f0x18_64;
    }
L_b9:
    sub_140fcfca0();
    v6 = *(uint32_u *)&g_1425185b0;
    v7 = v6 - 1;
    if (v7 < 0) {
        sub_140fa1e80(a2);
        return a2;
    }
    v8 = (int64_t)v7 << 3;
    v9 = (uint32_t)v7;
    v10 = v6;
    v11 = v6;
    do {
        v12 = *(ptr_u *)&g_1425185a8;
        v13 = *(ptr_u *)(v12 + v8);
        if (v13->f0x148_32 == 1 || v13->f0x20_64 != 0 || (v13->f0x154_8 & 2) != 0) {
            v13->f0x154_8 = v13->f0x154_8 & 0xfd;
            v11 = *(uint32_u *)&g_1425185b0;
        } else {
            v14 = v12 + (v9 << 3);
            if (v10 < v11) {
                memmove(v14, v14 + 8, (uint32_t)(((uint64_t)(v11 - (uint32_t)v9) << 3) - 8)) /* likely */;
                v11 = *(uint32_u *)&g_1425185b0;
            }
            v15 = v11 - 1;
            *(uint32_u *)&g_1425185b0 = v15;
            if (v13 == NULL) {
                v11 = v15;
            } else {
                if (v13->f0x38_64 == 0) {
                    v16 = (struct s_140fd50c0_35 *)v13->f0x70_64;
                    if (v16 == NULL) {
                        if (v13->f0x78_64 == 0) goto L_140fd521a;
                    } else if (v16->f0x78_64 != 0) goto L_140fd521a;
                    v17 = (struct s_140fd50c0_36 *)sub_140fcff30((void *)v13 + 112);
                    if (v17 != NULL) {
                        v18 = (void *)v17->f0x2f8_64;
                        if (v18 == v13 || v18 == NULL) {
                            sub_140fd2dc0(v17);
                        }
                    }
                }
            L_140fd521a:
                class_141f1d380__ctor_2((struct class_141f1d380 *)v13);
                AK__MemoryMgr__Free(5) /* likely */;
                v11 = *(uint32_u *)&g_1425185b0;
            }
            *(uint8_t *)&g_142518591 = 1;
        }
        v19 = (uint32_t)v9 - 1;
        v8 = v8 - 8;
        v9 = (uint32_t)v19;
        v10 = v10 - 1;
    } while (v19 > -1);
    sub_140fa1e80(a2);
    return a2;
}
