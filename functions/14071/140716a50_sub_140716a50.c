/* sub_140716a50 @ 0x140716a50
 * 974 bytes, 45 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140716ace sub_1405b61e0
 *   0x140716ada sub_1405ba710
 *   0x140716b41 (indirect)
 *   0x140716b84 sub_140324c10
 *   0x140716ba9 memcpy (import)
 *   0x140716bc9 (indirect)
 *   0x140716be1 (indirect)
 *   0x140716c06 sub_1403a9c70
 *   0x140716c18 (indirect)
 *   0x140716c29 sub_1403c4d50
 *   0x140716c65 sub_140324c10
 *   0x140716c86 memcpy (import)
 *   0x140716c95 sub_1403c4d50
 *   0x140716cc3 sub_140396550
 *   0x140716cda sub_140324820
 *   0x140716cf4 sub_140324820
 *   0x140716d26 sub_14094c290
 *   0x140716daf sub_14073dc20
 *   0x140716de5 sub_1403a9c70
 *   0x140716df6 (indirect)
 * structure: 26 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c7ec20 u"%s has no groups that reference connected Actor '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fbed8 g_1424fbed8 read 8
 *   0x1424fc928 g_1424fc928 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140716a50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140716a50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140716a50_1) == 12, "");

struct class_141c81748; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x224_32, f0x240_64, f0x248_32, f0x250_64, f0x258_64 */

struct s_140716a50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140716a50_33 * */
    uint8_t _pad_0x58[113];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[46];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140716a50_32) == 249, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140716a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140716a50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140716a50_33) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140716a50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[367];
    uint64_t f0x268_64; /* struct class_1224 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140716a50_34) == 624, "");

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

// 0x140716a50 sub_140716a50 (974 bytes)
// likely: that there is no result (heuristic)
void sub_140716a50(struct class_141c81748 *a1, struct s_140716a50_1 *a2)
{
    uint64_t v1, v7, v9, v11, v12, v15, v17, v19, v21, v22, v28;
    int32_t v2, v8, v13, v16, v20, v23;
    void *v3, *v5, *v10;
    struct s_140716a50_32 *v4;
    struct s_140716a50_33 *v6;
    uint32_t v14, v18;
    struct s_140716a50_34 *v24, *v26, *v27;
    struct s_14073dc20_1 *v25;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a2->f0x8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a2->f0x0_64);
            if (v3 == NULL) goto continue_b35;
            v4 = *(ptr_u *)v3;
            if (v4 == NULL) goto continue_b35;
            if (*(uint64_u *)&g_1424f7ea8 == 0) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
            }
            v5 = *(ptr_u *)&g_1424f7ea8;
            if (v5 != NULL) {
                v6 = (struct s_140716a50_33 *)v4->f0x50_64;
                if (v6 == NULL) goto continue_b35;
                while (v6 != v5) {
                    v6 = (struct s_140716a50_33 *)v6->f0x80_64;
                    if (v6 == NULL) goto continue_b35;
                }
            }
            if ((v4->f0xf8_8 & 0x10) == 0) {
                if ((int32_t)a1->f0x248_32 >= 1) {
                    v7 = 0;
                    v8 = 0;
                    do {
                        v9 = v7 << 3;
                        v10 = *(ptr_u *)(a1->f0x240_64 + v9);
                        if ((uint32_t)VCALL(v10, 81)(v10, v4) /* likely */ == 0) goto continue_140716b4b;
                        v11 = *(uint64_u *)(a1->f0x240_64 + v9);
                        if (v11 == 0) break;
                        a1->vt->vf105_DumpTempAllocsToFile(a1, v4) /* likely */;
                        if (v4->f0xc9_8 == 7) {
                            VCALL(v4, 121)(v4, 1.0f) /* likely */;
                        }
                        local_48 = (uint64_t)a1;
                        local_40 = v11;
                        v12 = *(uint64_u *)(v4->f0x0_64 + 536);
                        ((fn_t)v12)(v4, sub_1403a9c70(v4, *(uint64_u *)&g_1424fbed8, 0), &local_48, 0) /* likely */;
                        goto continue_b35;
                    continue_140716b4b:
                        v13 = v8 + 1;
                        v7 = v7 + 1;
                        v8 = v13;
                    } while (v8 < (int32_t)a1->f0x248_32);
                }
            }
            if (v4->f0x38_32 != -1) {
                sub_1403c4d50((void *)v4 + 72, &local_68);
                v14 = *(uint32_u *)local_60;
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 16;
                *(uint32_u *)&local_60[4] = 16;
                v15 = sub_140324c10(0, 32, 8) /* likely */;
                local_68 = v15;
                v16 = *(uint32_u *)local_60;
                if (v16 == 0) {
                    v14 = v16;
                } else {
                    memcpy(v15, u"<uninitialized>", (int64_t)v16 << 1) /* likely */;
                    v14 = *(uint32_u *)local_60;
                }
            }
            v17 = v14 != 0 ? local_68 : (uint64_t)&g_141a682c0;
            if (a1->f0x38_32 != -1) {
                sub_1403c4d50((void *)a1 + 72, &local_58);
                v18 = *(uint32_u *)local_50;
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 16;
                *(uint32_u *)&local_50[4] = 16;
                v19 = sub_140324c10(0, 32, 8) /* likely */;
                local_58 = v19;
                v20 = *(uint32_u *)local_50;
                if (v20 == 0) {
                    v18 = v20;
                } else {
                    memcpy(v19, u"<uninitialized>", (int64_t)v20 << 1) /* likely */;
                    v18 = *(uint32_u *)local_50;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"%s has no groups that reference connected Actor '%s'", v18 != 0 ? local_58 : (uint64_t)&g_141a682c0, v17) /* likely */;
            *(uint64_u *)local_50 = 0;
            v21 = local_58;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                local_58 = 0;
            }
            *(uint64_u *)local_60 = 0;
            v22 = local_68;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                local_68 = 0;
            }
        continue_b35:
            v23 = v2 + 1;
            v1 = v1 + 8;
            v2 = v23;
        } while (v2 < (int32_t)a2->f0x8_32);
    }
    if ((a1->f0x224_32 & 0x800) != 0) {
        return;
    }
    if ((uint32_t)sub_14094c290(*(uint64_u *)&g_1424ffc98) == 3) {
        return;
    }
    v24 = (struct s_140716a50_34 *)a1->f0x258_64;
    if (v24 == NULL || (v24->f0xf8_8 & 0x10) != 0) {
        v25 = (struct s_14073dc20_1 *)a1->f0x250_64;
        if (v25 != NULL) {
            local_68 = 0;
            *(uint32_u *)local_60 = 0;
            local_58 = 0;
            *(uint32_u *)local_50 = 0;
            shadow_0 = 0;
            v26 = (struct s_140716a50_34 *)sub_14073dc20(*(uint64_u *)&g_1424ffc98, v25, shadow_0, &local_58, &local_68, 0, 0, 0, 0, 0, 0, 0);
            a1->f0x258_64 = (uint64_t)v26;
            v26->f0x268_64 = (uint64_t)a1;
        }
    }
    v27 = (struct s_140716a50_34 *)a1->f0x258_64;
    if (v27 != NULL) {
        v28 = *(uint64_u *)(v27->f0x0_64 + 536);
        ((fn_t)v28)(v27, sub_1403a9c70(v27, *(uint64_u *)&g_1424fc928, 0), 0, 0) /* likely */;
    }
    return;
}
