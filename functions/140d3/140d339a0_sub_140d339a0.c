/* sub_140d339a0 @ 0x140d339a0
 * 830 bytes, 28 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d339bb sub_1403ada40
 *   0x140d339d6 sub_14058f990
 *   0x140d339e2 sub_140593970
 *   0x140d339fa sub_1403bd850
 *   0x140d33a11 (indirect)
 *   0x140d33a3b (indirect)
 *   0x140d33a5d sub_140396550
 *   0x140d33a9b sub_140324c10
 *   0x140d33abe (indirect)
 *   0x140d33ae0 sub_140396550
 *   0x140d33afb sub_1403a6150
 *   0x140d33b16 sub_14058f990
 *   0x140d33b22 sub_140593970
 *   0x140d33b2e sub_1403ada40
 *   0x140d33b5a sub_1403b9410
 *   0x140d33ba1 sub_140591930
 *   0x140d33bb5 sub_14033cb60
 *   0x140d33bef memset (import)
 *   0x140d33c7b sub_1403488b0
 *   0x140d33c86 (indirect)
 *   0x140d33ca9 sub_140396550
 *   0x140d33cbc sub_140324820
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e101a0 u"Unexpected GetImageSize failure for Steam image %d ('%s')"
 *   0x141e10220 u"Unexpected GetImageRGBA failure for Steam image %d ('%s')"
 *   0x141e102b0 u"Failed to lock texture for Steam image %d ('%s')"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dc548 g_1422dc548 read 4
 *   0x1422dc554 g_1422dc554 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f7a50 g_1424f7a50 read|write 8
 *   0x14250dd28 g_14250dd28 read 8
 * interface:
 *   signature: i64@rax sub_140d339a0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d339a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d339a0_32) == 8, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140d339a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[124];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[1];
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[1];
    uint8_t f0xe4_8;
    uint8_t _pad_0xe5[107];
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d339a0_33) == 344, "");

struct s_14033cb60_0; /* likely: accessed elsewhere (types.h) */

// 0x140d339a0 sub_140d339a0 (830 bytes)
// likely: the result (heuristic)
uint64_t sub_140d339a0(uint32_t a1, void *a2)
{
    uint64_t v1, v5, v7, v9, v12, v17;
    void *v2, *v3, *v4, *v8, *v19;
    int32_t v6;
    struct s_1403b9410_0 *v10;
    struct s_1403b9410_1 *v11;
    uint32_t v13, v14, v15, v16, v18, v20, v21, v22, v23;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_1403ada40();
    v2 = *(ptr_u *)&g_1424f7a50;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
        sub_140593970();
        v2 = *(ptr_u *)&g_1424f7a50;
    }
    v3 = (void *)sub_1403bd850(v2, v1, a2, 1);
    if (v3 != NULL) {
        if ((uint32_t)VCALL(v3, 14)(v3) /* likely */ == 0) {
            return (uint64_t)v3;
        }
    }
    v4 = *(ptr_u *)&g_14250dd28;
    v5 = a1;
    if ((uint8_t)VCALL(v4, 5)(v4, v5, &shadow_2, &shadow_3) /* likely */ == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Unexpected GetImageSize failure for Steam image %d ('%s')", v5, a2) /* likely */;
        return 0;
    }
    v6 = (shadow_2 * shadow_3) << 2;
    local_40 = 0;
    local_38 = v6;
    local_34 = v6;
    if (v6 < 1) {
        v7 = 0;
    } else {
        v7 = sub_140324c10(0, (uint32_t)v6, 8) /* likely */;
        local_40 = v7;
    }
    v8 = *(ptr_u *)&g_14250dd28;
    if ((uint8_t)VCALL(v8, 6)(v8, v5, v7, (uint32_t)v6) /* likely */ != 0) {
        v9 = *(uint64_u *)sub_1403a6150(local_48, a2, 1);
        v10 = *(ptr_u *)&g_1424f7a50;
        if (v10 == NULL) {
            *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
            sub_140593970();
            v10 = *(ptr_u *)&g_1424f7a50;
        }
        v11 = (struct s_1403b9410_1 *)sub_1403ada40();
        v3 = (void *)sub_1403b9410(v10, v11, v9, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        *(uint8_t *)(v3 + 224) = 0;
        *(uint8_t *)(v3 + 228) = 13;
        *(uint32_u *)(v3 + 96) = (*(uint32_u *)(v3 + 96) & 0xffffff7e) | 0x4118;
        *(uint8_t *)(v3 + 226) = 16;
        sub_140591930(v3, shadow_2, shadow_3, 2);
        v12 = sub_14033cb60(*(uint64_u *)*(uint64_u *)(v3 + 336), 2);
        if (v12 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Failed to lock texture for Steam image %d ('%s')", v5, a2) /* likely */;
            v3 = NULL;
        } else {
            v13 = shadow_2 / *(uint32_u *)&g_1422dc548 * *(uint32_u *)&g_1422dc554;
            memset(v12, 0, v13 * shadow_3) /* likely */;
            v14 = shadow_3;
            if (v14 != 0) {
                v15 = shadow_2;
                v16 = 0;
                v17 = v7;
                v18 = v14;
                do {
                    if (v15 == 0) goto continue_b20;
                    v19 = (void *)((uint64_t)(v16 * v13) + 2 + v12);
                    v20 = 0;
                    do {
                        *(uint8_t *)(v19 - 2) = *(uint8_t *)(v17 + 2);
                        *(uint8_t *)(v19 - 1) = *(uint8_t *)(v17 + 1);
                        *(uint8_t *)v19 = *(uint8_t *)v17;
                        *(uint8_t *)(v19 + 1) = *(uint8_t *)(v17 + 3);
                        v17 = v17 + 4;
                        v21 = v20 + 1;
                        v22 = shadow_2;
                        v19 = v19 + 4;
                        v20 = v21;
                    } while (v20 < v22);
                    v18 = shadow_3;
                    v15 = v22;
                continue_b20:
                    v23 = v16 + 1;
                    v16 = v23;
                } while (v16 < v18);
            }
            sub_1403488b0(*(uint64_u *)*(uint64_u *)(v3 + 336));
            VCALL(v3, 82)(v3) /* likely */;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Unexpected GetImageRGBA failure for Steam image %d ('%s')", v5, a2) /* likely */;
        v3 = NULL;
    }
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return (uint64_t)v3;
}
