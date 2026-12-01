/* sub_141637630 @ 0x141637630
 * 366 bytes, 31 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141637715 (indirect)
 *   0x14163776e sub_141637f50
 *   0x141637781 (indirect)
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142025278 slot 0, class_142025398 slot 0, class_142027670 slot 0, class_142027860 slot 0, class_1420279d0 slot 0, class_142027a88 slot 0, class_142028b08 slot 0, class_142028cf0 slot 0, … (51 in all)
 * vtable slots:
 *   slot 0 of 0x142025278 vtable_142025278 [code]
 *   slot 0 of 0x142025398 vtable_142025398 [code]
 *   slot 0 of 0x142027670 vtable_142027670 [code]
 *   slot 0 of 0x142027860 vtable_142027860 [code]
 *   slot 0 of 0x1420279d0 vtable_1420279d0 [code]
 *   slot 0 of 0x142027a88 vtable_142027a88 [code]
 *   slot 0 of 0x142028b08 vtable_142028b08 [code]
 *   slot 0 of 0x142028cf0 vtable_142028cf0 [code]
 *   slot 0 of 0x142028ed8 vtable_142028ed8 [code]
 *   slot 0 of 0x14202a0e0 vtable_14202a0e0 [code]
 *   slot 0 of 0x14202a188 vtable_14202a188 [code]
 *   slot 0 of 0x14202fe58 vtable_14202fe58 [code]
 *   slot 0 of 0x142030c98 vtable_142030c98 [code]
 *   slot 0 of 0x142030dc0 vtable_142030dc0 [code]
 *   slot 0 of 0x1420315f0 vtable_1420315f0 [code]
 *   slot 0 of 0x14203b058 vtable_14203b058 [code]
 * interface:
 *   signature: void sub_141637630(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051b18; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

struct s_141637630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141637630_32) == 16, "");

struct s_141637630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141637630_33) == 16, "");

struct s_141637f50_0; /* likely: accessed elsewhere (types.h) */

// 0x141637630 sub_141637630 (366 bytes)
// likely: that there is no result (heuristic)
void sub_141637630(struct class_142051b18 *this, void *a2, uint64_t a3)
{
    struct s_141637630_32 *v1;
    uint64_t v2, v4, v7, v9, v17;
    void *v3, *v6, *v13, *v14, *v15, *v18;
    uint128_t v5;
    struct s_141637630_33 *v8, *v16;
    uint32_t v10, v11;
    bool v12;
    struct s_141637f50_0 *v19;
    uint8_t local_18[16];

    v1 = (struct s_141637630_32 *)this->f0x30_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        while (*(uint64_u *)v3 == -2) {
            v4 = v4 + 1;
            if (v4 > v2) break;
            v3 = v3 + 64;
        }
        *(ptr_u *)local_18 = (void *)this + 48;
        *(uint64_u *)&local_18[8] = v4;
        v5 = *(uint128_u *)local_18;
    } else {
        v5 = 0;
    }
    *(uint128_u *)local_18 = v5;
    v6 = *(ptr_u *)local_18;
    v7 = *(uint64_u *)&local_18[8];
    while (v6 != NULL) {
        v8 = *(ptr_u *)v6;
        if (v8 == NULL || (int64_t)v7 > (int64_t)v8->f0x8_64) break;
        v9 = (v7 << 6) + (uint64_t)v8;
        v10 = *(uint32_u *)(v9 + 48);
        v11 = v10 & 0x1f;
        v12 = v11 < 11;
        if (!v12 && ((uint8_t)(v10 >> 9) & 1) == 0 && !v12) {
            if (v11 < 16) {
                v13 = (void *)(v9 + 64);
                if (*(uint64_u *)v13 != 0) {
                    v14 = v11 - 11 < 5 ? v13 : NULL;
                    ((fn_t)a3)(a2, v14) /* likely */;
                }
            } else if (v11 <= 17) {
                v15 = (void *)(v9 + 72);
                if (*(uint64_u *)v15 != 0) {
                    ((fn_t)a3)(a2, v15) /* likely */;
                }
            }
        }
        v16 = *(ptr_u *)v6;
        v17 = v16->f0x8_64;
        if ((int64_t)v7 > (int64_t)v17) continue;
        v7 = v7 + 1;
        if (v7 > v17) continue;
        v18 = (void *)v16 + ((v7 << 6) + 16);
        while (*(uint64_u *)v18 == -2) {
            v7 = v7 + 1;
            if (v7 > v17) break;
            v18 = v18 + 64;
        }
    }
    v19 = (struct s_141637f50_0 *)this->f0x28_64;
    if (v19 != NULL) {
        sub_141637f50(v19, a2, this, a3);
    }
    if (this->f0x28_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 40) /* likely */;
    }
    return;
}
