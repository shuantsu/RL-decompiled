/* sub_140723940 @ 0x140723940
 * 983 bytes, 39 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cc840
 * calls:
 *   0x1407239a6 sub_14038f5c0
 *   0x140723a09 class_141b5e8a8::class_141b5e8a8
 *   0x140723a2f sub_1403ad9a0
 *   0x140723a3b sub_1403ae6f0
 *   0x140723a4e sub_1406c55a0
 *   0x140723a5c sub_14033a060
 *   0x140723abc (indirect)
 *   0x140723ace sub_1408bf5b0
 *   0x140723b1b (indirect)
 *   0x140723b86 sub_1405c8ff0
 *   0x140723c05 sub_140893f50
 *   0x140723c30 (indirect)
 *   0x140723c80 sub_1405c8ff0
 *   0x140723ca9 sub_1408da9c0
 *   0x140723cf7 sub_140893f50
 * structure: 22 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c7dc12 u"InterpTrackInstMove"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fd850 g_1424fd850 read|write 8
 * interface:
 *   signature: void sub_140723940(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c83588; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x88_64, f0x90_8, f0x94_32 */

struct s_140723940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140723940_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723940_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140723940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140723940_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723940_33) == 136, "");

struct s_1408bf5b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140723940_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[45];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[50];
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[820];
    uint64_t f0x438_64; /* struct s_1408da9c0_0 * */
    uint64_t f0x440_64; /* struct s_140723940_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723940_34) == 1096, "");

struct s_140723940_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723940_35) == 177, "");

struct s_1408da9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140723940_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723940_36) == 604, "");

// 0x140723940 sub_140723940 (983 bytes)
// likely: that there is no result (heuristic)
void sub_140723940(struct class_141c83588 *a1, uint32_t a2)
{
    uint32_t v1, v2, v14, v19, v20, v21;
    uint64_t v3, v9;
    void *v4;
    int32_t v5, v11;
    struct s_140723940_32 *v6;
    struct class_141b5e8a8 *v7;
    struct class_141b5e8a8 *v8;
    struct s_140723940_33 *v10;
    struct s_1408bf5b0_0 *v12;
    struct s_140723940_34 *v13;
    struct s_1408da9c0_0 *v15;
    struct s_140723940_36 *v16;
    float v17, v18;
    uint8_t local_88[8];
    uint32_t local_80;
    uint8_t local_78[48];
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if ((int32_t)a1->f0x78_32 < 1) {
        v1 = a2;
        v2 = 0;
    } else {
        v3 = 0;
        v4 = *(ptr_u *)&g_1424fd850;
        v5 = 0;
        v2 = 0;
        do {
            v6 = *(ptr_u *)(v3 + a1->f0x70_64);
            if (v4 == NULL) {
                v7 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                shadow_0 = (uint64_t)v7;
                if (v7 == NULL) {
                    v8 = NULL;
                } else {
                    v8 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v7, 0, 208, 0, 0, u"InterpTrackInstMove", u"Engine", u"Engine", 0x408408400004000, class_141c8c1f0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1424fd850 = v8;
                v9 = *(uint64_u *)&g_142471e78;
                if (v9 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v9 = *(uint64_u *)&g_142471e78;
                    v8 = *(ptr_u *)&g_1424fd850;
                }
                sub_14033a060(sub_1406c55a0(), v8, v9);
                v4 = *(ptr_u *)&g_1424fd850;
                if (v4 == NULL) {
                    v2 = 1;
                    goto continue_b14;
                }
            }
            v10 = (struct s_140723940_33 *)v6->f0x50_64;
            if (v10 == NULL) goto continue_b14;
            while (v10 != v4) {
                v10 = (struct s_140723940_33 *)v10->f0x80_64;
                if (v10 == NULL) goto continue_b14;
            }
            v2 = 1;
        continue_b14:
            v11 = v5 + 1;
            v3 = v3 + 8;
            v5 = v11;
        } while (v5 < (int32_t)a1->f0x78_32);
        v1 = shadow_1;
    }
    v12 = (struct s_1408bf5b0_0 *)a1->vt->vf78(a1) /* likely */;
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_140723940_34 *)sub_1408bf5b0(v12);
    if (v13 == NULL) {
        return;
    }
    if (v1 == 0) {
        if (v2 != 0) {
            if (a1->f0x90_8 == 1) {
                *(float_u *)local_88 = v13->f0x90_f32 + 0.0f;
                *(float_u *)&local_88[4] = v13->f0x94_f32 + 0.0f;
                local_80 = as_u32(v13->f0x98_f32 + 10.0f);
                sub_140893f50(v13, local_88);
            }
            *(uint64_u *)local_88 = 0;
            local_80 = 0x3f800000;
            VCALL(v13, 120)(v13, a1->f0x90_8, 0, local_88) /* likely */;
        }
        if ((*(uint8_t *)(a1->f0x88_64 + 176) & 4) != 0) {
            v13->f0xfc_32 = v13->f0xfc_32 | 0x8000000;
        }
        if ((*(uint8_t *)(a1->f0x88_64 + 176) & 2) != 0) {
            v14 = a1->f0x94_32;
            sub_1405c8ff0(v13, (v14 >> 1) & 1, (v14 >> 2) & 1, v14 & 1);
        }
        if ((*(uint8_t *)(a1->f0x88_64 + 176) & 1) == 0) {
            return;
        }
        v15 = (struct s_1408da9c0_0 *)v13->f0x438_64;
        if (v15 != NULL) {
            sub_1408da9c0(v15, local_78, 0);
            v16 = (struct s_140723940_36 *)v13->f0x440_64;
            v17 = as_f32(local_40);
            if (v16 == NULL) {
                v18 = v17;
            } else {
                v18 = v17 + v16->f0x258_f32;
            }
            *(uint32_u *)local_88 = local_48;
            *(uint32_u *)&local_88[4] = local_44;
            local_80 = as_u32(v18);
            sub_140893f50(v13, local_88);
        }
    } else {
        if (v2 != 0) {
            a1->f0x90_8 = v13->f0xc9_8;
            *(uint64_u *)local_88 = 0;
            local_80 = 0x3f800000;
            VCALL(v13, 120)(v13, 7, 0, local_88) /* likely */;
        }
        if ((*(uint8_t *)(a1->f0x88_64 + 176) & 2) != 0) {
            v19 = a1->f0x94_32;
            v20 = (((v13->f0x100_32 >> 1) ^ v19) & 1) ^ v19;
            a1->f0x94_32 = v20;
            v21 = (((v13->f0xfc_32 >> 25) ^ v20) & 2) ^ v20;
            a1->f0x94_32 = v21;
            a1->f0x94_32 = (((v13->f0xfc_32 >> 27) ^ v21) & 4) ^ v21;
            sub_1405c8ff0(v13, 0, 0, 1);
        }
        if ((*(uint8_t *)(a1->f0x88_64 + 176) & 4) != 0) {
            v13->f0xfc_32 = v13->f0xfc_32 & 0xf7ffffff;
        }
    }
    return;
}
