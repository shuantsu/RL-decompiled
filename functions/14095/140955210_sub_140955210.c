/* sub_140955210 @ 0x140955210
 * 611 bytes, 36 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14095527b GetOutermost
 *   0x140955293 GetOutermost
 *   0x1409552b9 sub_1403a6150
 *   0x1409552e1 sub_1402d7bd0
 *   0x140955309 sub_140324c10
 *   0x140955395 (indirect)
 *   0x1409553e0 sub_140889dc0
 *   0x140955460 sub_140324c10
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424ffdb0 g_1424ffdb0 read|write 8
 *   0x1424ffdb8 g_1424ffdb8 read|write 4
 *   0x1424ffdbc g_1424ffdbc read|write 4
 *   0x1424ffdc0 g_1424ffdc0 read|write 8
 *   0x1424ffdc8 g_1424ffdc8 read|write 4
 *   0x1424ffdcc g_1424ffdcc read|write 4
 * interface:
 *   signature: void sub_140955210()  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140955210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140955210_33 * */
    uint8_t _pad_0x70[92];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955210_32) == 208, "");

struct s_140955210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[116];
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955210_33) == 252, "");

struct s_140955210_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955210_34) == 300, "");

struct s_140955210_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955210_35) == 60, "");

struct s_140955210_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955210_36) == 8, "");

struct s_140955210_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955210_37) == 24, "");

struct s_140955210_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955210_38) == 24, "");

struct s_140889dc0_0; /* likely: accessed elsewhere (types.h) */

// 0x140955210 sub_140955210 (611 bytes)
// likely: that there is no result (heuristic)
void sub_140955210(void)
{
    uint64_t v1, v9, v12, v13, v17, v21, v27;
    int32_t v2, v7, v8, v10, v14, v16, v18, v20, v22, v24, v25;
    struct s_140955210_32 *v3;
    struct s_140955210_33 *v4;
    struct s_140955210_35 *v5;
    struct s_140955210_36 *v6;
    void *v11;
    struct s_140955210_37 *v15;
    struct s_140955210_38 *v19;
    struct s_140889dc0_0 *v23;
    uint32_t v26;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (*(int32_u *)&g_1424ffdb8 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + *(uint64_u *)&g_1424ffdb0);
            v4 = (struct s_140955210_33 *)v3->f0x68_64;
            if (*(uint32_u *)&g_1423b8e00 != 0) {
                if ((*(uint32_u *)(GetOutermost(v4) + 296) & 0x100000) == 0) goto continue_b29;
            }
            v5 = (struct s_140955210_35 *)GetOutermost(v4);
            if (v5->f0x38_32 == -1) {
                v6 = (struct s_140955210_36 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
            } else {
                v6 = (void *)v5 + 72;
            }
            v7 = *(uint32_u *)&g_1424ffdc8;
            v8 = *(uint32_u *)&g_1424ffdcc;
            v9 = v6->f0x0_64;
            v10 = v7 + 1;
            *(uint32_u *)&g_1424ffdc8 = v10;
            if (v10 <= v8) {
                v11 = *(ptr_u *)&g_1424ffdc0;
            } else {
                v12 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v8, 8);
                v11 = *(ptr_u *)&g_1424ffdc0;
                *(uint32_u *)&g_1424ffdcc = v12;
                if (v11 != NULL || (int32_t)v12 >= 1) {
                    v11 = (void *)sub_140324c10(v11, (uint32_t)(v12 << 3), 8) /* likely */;
                    *(ptr_u *)&g_1424ffdc0 = v11;
                }
            }
            *(uint64_u *)(v11 + ((int64_t)v7 << 3)) = v9;
            v4->f0x10_64 = v4->f0x10_64 | 0x2000000000000000;
            if ((int32_t)v4->f0xe8_32 >= 1) {
                v13 = 0;
                v14 = 0;
                do {
                    v15 = *(ptr_u *)(v13 + v4->f0xe0_64);
                    if (v15 != NULL) {
                        v15->f0x10_64 = v15->f0x10_64 | 0x2000000000000000;
                    }
                    v16 = v14 + 1;
                    v13 = v13 + 8;
                    v14 = v16;
                } while (v14 < (int32_t)v4->f0xe8_32);
            }
            if ((int32_t)v4->f0x68_32 >= 1) {
                v17 = 0;
                v18 = 0;
                do {
                    v19 = *(ptr_u *)(v17 + v4->f0x60_64);
                    if (v19 != NULL) {
                        VCALL(v19, 193)(v19, 0) /* likely */;
                        v19->f0x10_64 = v19->f0x10_64 | 0x2000000000000000;
                    }
                    v20 = v18 + 1;
                    v17 = v17 + 8;
                    v18 = v20;
                } while (v18 < (int32_t)v4->f0x68_32);
            }
            if ((int32_t)v4->f0xf8_32 >= 1) {
                v21 = 0;
                v22 = 0;
                do {
                    v23 = *(ptr_u *)(v21 + v4->f0xf0_64);
                    if (v23 != NULL) {
                        sub_140889dc0(v23);
                    }
                    v24 = v22 + 1;
                    v21 = v21 + 8;
                    v22 = v24;
                } while (v22 < (int32_t)v4->f0xf8_32);
            }
            v3->f0xcc_32 = v3->f0xcc_32 & 0xfffffffb;
            v3->f0x68_64 = 0;
        continue_b29:
            v25 = v2 + 1;
            v1 = v1 + 8;
            v2 = v25;
        } while (v2 < *(int32_u *)&g_1424ffdb8);
    }
    v26 = *(uint32_u *)&g_1424ffdbc;
    *(uint32_u *)&g_1424ffdb8 = 0;
    if (v26 != 0) {
        v27 = *(uint64_u *)&g_1424ffdb0;
        *(uint32_u *)&g_1424ffdbc = 0;
        if (v27 != 0) {
            *(uint64_u *)&g_1424ffdb0 = sub_140324c10(v27, 0, 8) /* likely */;
        }
    }
    return;
}
