/* sub_1408e42a0 @ 0x1408e42a0
 * 476 bytes, 26 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e42ce (indirect)
 *   0x1408e42f3 sub_1405017c0
 *   0x1408e42ff sub_140505ab0
 *   0x1408e433f sub_1405017c0
 *   0x1408e434b sub_140505ab0
 *   0x1408e43d1 sub_1403963c0
 *   0x1408e43ee sub_140463230
 *   0x1408e4413 sub_1403b9410
 *   0x1408e4437 (indirect)
 *   0x1408e4449 (indirect)
 *   0x1408e4461 (indirect)
 * structure: 16 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cde780 u"UGearMorph_WeightByBoneAngle: WARNING Unable to create Mater..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f5df8 g_1424f5df8 read|write 8
 * interface:
 *   signature: void sub_1408e42a0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2 (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408e42a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint64_t f0x74_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e42a0_1) == 124, "");

struct s_1408e42a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[632];
    uint64_t f0x280_64; /* struct s_1408e42a0_34 * */
    uint8_t _pad_0x288[608];
    uint32_t f0x4e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e42a0_0) == 1260, "");

struct s_1408e42a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408e42a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e42a0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408e42a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408e42a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e42a0_33) == 136, "");

struct s_1408e42a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e42a0_34) == 140, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x1408e42a0 sub_1408e42a0 (476 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1408e42a0(struct s_1408e42a0_0 *a1, struct s_1408e42a0_1 *a2, uint128_t a3)
{
    struct s_1408e42a0_32 *v1;
    void *v2;
    struct s_1408e42a0_33 *v3, *v4;
    struct s_1408e42a0_34 *v5;
    int32_t v6;
    uint64_t v7;

    if (a2->f0x74_64 == 0) {
        return;
    }
    v1 = (struct s_1408e42a0_32 *)VCALL(a1, 168)(a1, a2->f0x70_32) /* likely */;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424f5df8;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
            sub_140505ab0();
            v2 = *(ptr_u *)&g_1424f5df8;
            if (v2 == NULL) goto L_b10;
        }
        v3 = (struct s_1408e42a0_33 *)v1->f0x50_64;
        if (v3 == NULL) goto L_b15;
        while (v3 != v2) {
            v3 = (struct s_1408e42a0_33 *)v3->f0x80_64;
            if (v3 == NULL) goto L_b15;
        }
        if (v2 == NULL) {
        L_b10:
            *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
            sub_140505ab0();
            v2 = *(ptr_u *)&g_1424f5df8;
            if (v2 == NULL) {
                VCALL(v1, 129)(v1, a2->f0x74_64, a3) /* likely */;
                return;
            }
        }
        v4 = (struct s_1408e42a0_33 *)v1->f0x50_64;
        while (v4 != NULL) {
            if (v4 == v2) {
                VCALL(v1, 129)(v1, a2->f0x74_64, a3) /* likely */;
                return;
            }
            v4 = (struct s_1408e42a0_33 *)v4->f0x80_64;
        }
    }
L_b15:
    v5 = (struct s_1408e42a0_34 *)a1->f0x280_64;
    if (v5 != NULL) {
        v6 = a2->f0x70_32;
        if (v6 >= (int32_t)v5->f0x88_32) {
            return;
        }
        if (*(uint64_u *)(v5->f0x80_64 + ((int64_t)v6 << 3)) != 0) {
            if ((a1->f0x4e8_32 & 0x20000) == 0) {
                v7 = *(uint64_u *)&g_1423b8e68;
                v1 = (struct s_1408e42a0_32 *)sub_1403b9410(sub_140463230(), a1, 0, 0, 0, v7, 0, 0);
                VCALL(v1, 127)(v1, *(uint64_u *)(*(uint64_u *)(a1->f0x280_64 + 128) + ((int64_t)(int32_t)a2->f0x70_32 << 3))) /* likely */;
                VCALL(a1, 170)(a1, a2->f0x70_32, v1) /* likely */;
                VCALL(v1, 129)(v1, a2->f0x74_64, a3) /* likely */;
                return;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UGearMorph_WeightByBoneAngle: WARNING Unable to create MaterialInstanceConstant because bDisableFaceFXMaterialInstanceCreation is true!") /* likely */;
        }
    }
    return;
}
