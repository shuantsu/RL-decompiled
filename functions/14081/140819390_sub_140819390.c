/* sub_140819390 @ 0x140819390
 * 712 bytes, 37 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408193d1 (indirect)
 *   0x14081941d (indirect)
 *   0x140819442 sub_1405017c0
 *   0x14081944e sub_140505ab0
 *   0x140819489 sub_140506a70
 *   0x140819504 (indirect)
 *   0x140819585 memmove (import)
 *   0x1408195a2 sub_1402d7bd0
 *   0x1408195d1 sub_140324c10
 *   0x1408195ec (indirect)
 *   0x140819610 (indirect)
 * structure: 20 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f5df8 g_1424f5df8 read|write 8
 * interface:
 *   signature: void sub_140819390(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x438_64, f0x4c8_64, f0x4d0_32, f0x4d4_32 */

struct s_140819390_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140819390_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819390_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140819390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140819390_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140819390_33) == 136, "");

// 0x140819390 sub_140819390 (712 bytes)
// likely: that there is no result (heuristic)
void sub_140819390(struct class_141c20438 *a1, float a2)
{
    void *v1, *v3, *v5, *v16, *v17, *v18, *v25;
    uint32_t v2;
    struct s_140819390_32 *v4;
    struct s_140819390_33 *v6;
    int32_t v7, v8, v10, v21, v24, v26;
    uint64_t v9, v11, v12, v14, v22, v23;
    float v13, v15, v19, v20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x438_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)a1->f0x4d0_32 < 1) {
        return;
    }
    if ((int32_t)VCALL(v1, 137)(v1) /* likely */ < 1) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = (void *)a1->f0x438_64;
        v4 = (struct s_140819390_32 *)VCALL(v3, 168)(v3, v2) /* likely */;
        if (v4 == NULL) goto continue_b32;
        v5 = *(ptr_u *)&g_1424f5df8;
        if (v5 == NULL) {
            *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
            sub_140505ab0();
            v5 = *(ptr_u *)&g_1424f5df8;
            if (v5 == NULL) goto L_b12;
        }
        v6 = (struct s_140819390_33 *)v4->f0x50_64;
        if (v6 == NULL) goto continue_b32;
        while (v6 != v5) {
            v6 = (struct s_140819390_33 *)v6->f0x80_64;
            if (v6 == NULL) goto continue_b32;
        }
    L_b12:
        if ((uint32_t)sub_140506a70(v4) == 0) goto continue_b32;
        v7 = a1->f0x4d0_32;
        v8 = v7 - 1;
        if (v8 < 0) goto continue_b32;
        v9 = (int64_t)v8 * 20;
        v10 = v8;
        v11 = (int64_t)v7 * 20;
        do {
            v12 = v9 + a1->f0x4c8_64 + 16;
            v13 = *(float_u *)v12;
            if (v13 > 0.0f) {
                if (v13 >= a2) {
                    *(float_u *)v12 = v13 - a2;
                    goto continue_b31;
                }
                *(uint32_u *)v12 = 0;
            }
            v14 = *(uint64_u *)(v9 + a1->f0x4c8_64);
            if ((uint32_t)VCALL(v4, 84)(v4, v14, &shadow_0) /* likely */ != 0) {
                v15 = as_f32(shadow_0);
            } else {
                shadow_0 = 0;
                v15 = 0.0f;
            }
            v16 = (void *)a1->f0x4c8_64;
            v17 = v16 + v9;
            v18 = v17 + 12;
            v19 = *(float_u *)v18;
            v20 = *(float_u *)(v17 + 8);
            if (!(v19 >= a2)) {
                shadow_0 = as_u32(v20);
                v21 = ~v10 + a1->f0x4d0_32;
                if (v21 != 0) {
                    memmove(v17, v16 + v11, (int64_t)v21 * 20, v16) /* likely */;
                }
                a1->f0x4d0_32 = a1->f0x4d0_32 - 1;
                v22 = sub_1402d7bd0(a1->f0x4d0_32, a1->f0x4d4_32, 20);
                if ((uint32_t)v22 != a1->f0x4d4_32) {
                    a1->f0x4d4_32 = v22;
                    v23 = a1->f0x4c8_64;
                    if (v23 != 0 || (int32_t)v22 >= 1) {
                        a1->f0x4c8_64 = sub_140324c10(v23, (uint32_t)(v22 * 5) << 2, 8) /* likely */;
                    }
                }
            } else {
                shadow_0 = as_u32(v15 + (v20 - v15) / v19 * a2);
                *(float_u *)v18 = *(float_u *)v18 - a2;
            }
            VCALL(v4, 129)(v4, v14, shadow_0) /* likely */;
        continue_b31:
            v24 = v10 - 1;
            v9 = v9 - 20;
            v10 = v24;
            v11 = v11 - 20;
        } while (v10 > -1);
    continue_b32:
        v25 = (void *)a1->f0x438_64;
        v26 = v2 + 1;
        if (v26 < (int32_t)VCALL(v25, 137)(v25) /* likely */) {
            v2 = v26;
        } else {
            break;
        }
    }
    return;
}
