/* sub_141014a10 @ 0x141014a10
 * 592 bytes, 42 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141014a7c sub_141012530
 *   0x141014ad2 sub_141012490
 *   0x141014b22 sub_141012490
 *   0x141014b6f sub_1410123f0
 *   0x141014baf sub_1410123f0
 *   0x141014bd6 sub_140ff0850
 *   0x141014c11 sub_141014810
 *   0x141014c1e sub_141016660
 *   0x141014c38 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141014c40 sub_1410149c0
 * structure: 20 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141014a10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141014a10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141014a10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141014a10_1) == 56, "");

struct s_141014a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141014a10_0) == 105, "");

struct s_141014a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141014a10_32) == 17, "");

struct s_141014a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141014a10_33) == 17, "");

struct s_141014a10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141014a10_34) == 17, "");

struct s_141014a10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141014a10_35) == 17, "");

struct s_141014810_1; /* likely: accessed elsewhere (types.h) */

// 0x141014a10 sub_141014a10 (592 bytes)
// likely: that there is no result (heuristic)
void sub_141014a10(struct s_141014a10_0 *a1, struct s_141014a10_1 *a2)
{
    uint64_t v1, v2, v3, v14, v15, v16;
    struct s_141014a10_32 *v4, *v13;
    uint32_t v5, v8;
    void *v6, *v17, *v19;
    struct s_141014a10_33 *v7;
    struct s_141014a10_34 *v9;
    uint8_t v10, v12;
    struct s_141014a10_35 *v11;
    struct s_141014810_1 *v18;

    v1 = a2->f0x8_64;
    if (v1 == 0) {
        if (a2->f0x10_32 == 0 && a2->f0x18_32 == 0) {
            if (a2->f0x20_8 == 255 && a2->f0x28_8 == 255 && a2->f0x30_64 == 0) {
                v2 = a1->f0x68_8 == 0 ? 0 : (uint64_t)a1 + 96;
                v3 = 0;
                goto L_b34;
            }
        }
    }
    v3 = a1->f0x68_8 == 0 ? 0 : (uint64_t)a1 + 96;
    v4 = (struct s_141014a10_32 *)sub_141012530((void *)a1 + 112, v1);
    if (v4 == NULL) {
        return;
    }
    v5 = a2->f0x10_32;
    if (v5 == 0 && a2->f0x18_32 == 0) {
        if (a2->f0x20_8 == 255 && a2->f0x28_8 == 255 && a2->f0x30_64 == 0) {
            v6 = (void *)v4 + 8;
            v2 = v4->f0x10_8 == 0 ? 0 : (uint64_t)v6;
            goto L_b34;
        }
    }
    v3 = v4->f0x10_8 != 0 ? (uint64_t)v4 + 8 : v3;
    v7 = (struct s_141014a10_33 *)sub_141012490((void *)v4 + 24, v5);
    if (v7 == NULL) {
        v2 = 0;
    } else {
        v8 = a2->f0x18_32;
        if (v8 == 0) {
            if (a2->f0x20_8 == 255 && a2->f0x28_8 == 255 && a2->f0x30_64 == 0) {
                v2 = v7->f0x10_8 == 0 ? 0 : (uint64_t)v7 + 8;
                goto L_b34;
            }
        }
        v3 = v7->f0x10_8 != 0 ? (uint64_t)v7 + 8 : v3;
        v9 = (struct s_141014a10_34 *)sub_141012490((void *)v7 + 24, v8);
        if (v9 == NULL) {
            v2 = 0;
        } else {
            v10 = a2->f0x20_8;
            if (v10 != 255 || a2->f0x28_8 != v10 || a2->f0x30_64 != 0) {
                v3 = v9->f0x10_8 != 0 ? (uint64_t)v9 + 8 : v3;
                v11 = (struct s_141014a10_35 *)sub_1410123f0((void *)v9 + 24, v10);
                if (v11 == NULL) {
                    v2 = 0;
                } else {
                    v12 = a2->f0x28_8;
                    if (v12 != 255 || a2->f0x30_64 != 0) {
                        v3 = v11->f0x10_8 != 0 ? (uint64_t)v11 + 8 : v3;
                        v13 = (struct s_141014a10_32 *)sub_1410123f0((void *)v11 + 24, v12);
                        if (v13 == NULL) {
                            v2 = 0;
                        } else {
                            v14 = a2->f0x30_64;
                            v15 = (uint64_t)v13 + 8;
                            if (v14 == 0) {
                                v2 = v13->f0x10_8 == 0 ? 0 : v15;
                            } else {
                                v3 = v13->f0x10_8 != 0 ? v15 : v3;
                                v16 = sub_140ff0850((void *)v13 + 24, v14);
                                v2 = v16 == 0 ? 0 : v16 + 8;
                            }
                        }
                    } else {
                        v2 = v11->f0x10_8 == 0 ? 0 : (uint64_t)v11 + 8;
                    }
                }
            } else {
                v2 = v9->f0x10_8 == 0 ? 0 : (uint64_t)v9 + 8;
            }
        }
    }
L_b34:
    if (v2 == 0) {
        return;
    }
    v17 = *(ptr_u *)v2;
    if (v17 == NULL) {
        return;
    }
    if (v3 == 0) {
        v18 = (void *)a1 + 24;
    } else {
        v19 = *(ptr_u *)v3;
        if (v19 != NULL) {
            v18 = v19 + 72;
        } else {
            v18 = (void *)a1 + 24;
        }
    }
    sub_141014810(v17 + 72, v18);
    if ((uint8_t)sub_141016660((void *)a1 + 88, (void *)a2 + 8) == 0) {
        return;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_1410149c0(a2);
    return;
}
