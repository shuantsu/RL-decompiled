/* sub_140359620 @ 0x140359620
 * 660 bytes, 28 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035966f (indirect)
 *   0x1403596c1 (indirect)
 *   0x1403596ec (indirect)
 *   0x140359730 sub_140324c10
 *   0x140359753 memcpy (import)
 *   0x140359782 sub_140324c10
 *   0x1403597a5 memcpy (import)
 *   0x1403597b5 sub_1403c4d50
 *   0x1403597d7 sub_1403963c0
 *   0x1403597ec sub_140324820
 *   0x140359805 sub_14036d780
 *   0x140359866 sub_1403d5150
 *   0x140359892 sub_1403b19b0
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b5fdb0 u"Attempt to add a negative number of elements '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read 8
 *   0x1423b0dd8 g_1423b0dd8 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140359620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140359620_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359620_1) == 48, "");

struct s_140359620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140359620_33 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_140359620_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359620_32) == 208, "");

struct s_140359620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359620_33) == 492, "");

struct s_140359620_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359620_34) == 8, "");

struct s_1403b19b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140359620_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140359620_36 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint64_t f0xc8_64; /* struct s_140359620_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359620_35) == 208, "");

struct s_140359620_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359620_36) == 492, "");

struct s_140359620_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140359620_37) == 340, "");

// 0x140359620 sub_140359620 (660 bytes)
// likely: that there is no result (heuristic)
void sub_140359620(uint64_t a1, struct s_140359620_1 *a2, void *a3)
{
    void *v1, *v6, *v8, *v9;
    uint64_t v2, v7, v11, v16, v18, v20;
    struct s_140359620_32 *v3;
    struct s_140359620_34 *v4;
    struct s_1403b19b0_0 *v5;
    int32_t v10, v13, v14, v17, v19;
    struct s_140359620_35 *v12;
    uint32_t v15;
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    v3 = *(ptr_u *)&g_1423b0da0;
    if (v3 == NULL || (*(uint32_u *)(v3->f0x50_64 + 488) & 0x200000) == 0) {
        v3 = NULL;
    }
    v4 = *(ptr_u *)&g_1423b0dd0;
    v5 = *(ptr_u *)&g_1423b0dd8;
    shadow_0 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (v4 == NULL) {
        return;
    }
    v10 = shadow_0;
    if (v10 == 0) {
        return;
    }
    if (v10 > -1) {
        v11 = sub_14036d780(v4, (uint32_t)v10, *(uint32_u *)(v3->f0xc8_64 + 116));
        v12 = (struct s_140359620_35 *)v3->f0xc8_64;
        if (v12 != NULL && (*(uint32_u *)(v12->f0x50_64 + 488) & 0x100000) != 0 && *(uint32_u *)(v12->f0xc8_64 + 336) != 0) {
            v13 = v11;
            while (v13 < (int32_t)(shadow_0 + (uint32_t)v11)) {
                sub_1403d5150(v12, (int32_t)(v13 * *(uint32_u *)(v3->f0xc8_64 + 116)) + v4->f0x0_64) /* likely */;
                v14 = v13 + 1;
                v13 = v14;
            }
        }
        *(uint32_u *)a3 = v11;
        if (v5 != NULL) {
            sub_1403b19b0(v5, v3, 0xffffffff);
        }
    } else {
        if (v3 != NULL) {
            if (v3->f0x38_32 != -1) {
                sub_1403c4d50((void *)v3 + 72, &local_38);
                v15 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v16 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v16;
                v17 = *(uint32_u *)local_30;
                if (v17 == 0) {
                    v15 = v17;
                } else {
                    memcpy(v16, u"<uninitialized>", (int64_t)v17 << 1) /* likely */;
                    v15 = *(uint32_u *)local_30;
                }
            }
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 5;
            *(uint32_u *)&local_30[4] = 5;
            v18 = sub_140324c10(0, 10, 8) /* likely */;
            local_38 = v18;
            v19 = *(uint32_u *)local_30;
            if (v19 == 0) {
                v15 = v19;
            } else {
                memcpy(v18, u"None", (int64_t)v19 << 1) /* likely */;
                v15 = *(uint32_u *)local_30;
            }
        }
        sub_1403963c0(a2, u"Attempt to add a negative number of elements '%s'", v15 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_30 = 0;
        v20 = local_38;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
        }
    }
    return;
}
