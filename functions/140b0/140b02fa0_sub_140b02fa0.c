/* sub_140b02fa0 @ 0x140b02fa0
 * 528 bytes, 36 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b02ff6 (indirect)
 *   0x140b03063 (indirect)
 *   0x140b03087 sub_14094d1d0
 *   0x140b0309a sub_14094d1d0
 *   0x140b030ae sub_140874230
 *   0x140b030db sub_140324c10
 *   0x140b0310f sub_140324c10
 *   0x140b03148 (indirect)
 *   0x140b0318b sub_140324c10
 * structure: 21 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fc0a4 g_1422fc0a4 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140b02fa0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b02fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint64_t f0x290_64;
    uint32_t f0x298_32;
    uint32_t f0x29c_32;
    uint64_t f0x2a0_64;
    uint32_t f0x2a8_32;
    uint32_t f0x2ac_32;
    uint8_t _pad_0x2b0[32];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02fa0_0) == 724, "");

struct s_140b02fa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02fa0_32) == 24, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b02fa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1936];
    uint64_t f0x790_64; /* struct s_140874230_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02fa0_33) == 1944, "");

struct s_140874230_0; /* likely: accessed elsewhere (types.h) */

// 0x140b02fa0 sub_140b02fa0 (528 bytes)
// likely: that there is no result (heuristic)
void sub_140b02fa0(struct s_140b02fa0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v4, v6, v7, v9, v11, v17, v19;
    uint64_t v3, v8, v14, v15, v16, v20;
    struct s_140b02fa0_32 *v5;
    void *v10, *v18;
    struct s_14094d1d0_0 *v12;
    struct s_140874230_0 *v13;

    v1 = a1->f0x288_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + a1->f0x280_64);
            if (v5 == NULL) goto continue_b7;
            VCALL(v5, 38)(v5) /* likely */;
            if (*(uint32_u *)&g_1422fc0a4 == 0 && *(uint32_u *)&g_1423c1728 != 0 && a2 == 0) {
                v5->f0x8_64 = 0;
                v5->f0x10_64 = 0;
            }
        continue_b7:
            v6 = a1->f0x288_32;
            v7 = v4 + 1;
            v3 = v3 + 8;
            v4 = v7;
        } while (v4 < v6);
        v2 = v6;
    }
    a1->f0x2d0_32 = a1->f0x2d0_32 & 0xffffff7f;
    if (*(uint32_u *)&g_1423c1728 != 0) {
        if (a2 == 0) {
            if (v2 < 1) {
                return;
            }
            v8 = 0;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v8 + a1->f0x280_64);
                if (v10 != NULL) {
                    VCALL(v10, 15)(v10) /* likely */;
                }
                v11 = v9 + 1;
                v8 = v8 + 8;
                v9 = v11;
            } while (v9 < (int32_t)a1->f0x288_32);
            return;
        }
        v12 = *(ptr_u *)&g_1424ffc98;
        if (v12 != NULL) {
            if (sub_14094d1d0(v12, 0) != 0) {
                v13 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1936);
                if (v13 != NULL) {
                    sub_140874230(v13, a1);
                }
            }
        }
    }
    a1->f0x298_32 = 0;
    if (a1->f0x29c_32 != 0) {
        a1->f0x29c_32 = 0;
        v14 = a1->f0x290_64;
        if (v14 != 0) {
            a1->f0x290_64 = sub_140324c10(v14, 0, 8) /* likely */;
        }
    }
    a1->f0x2a8_32 = 0;
    if (a1->f0x2ac_32 != 0) {
        a1->f0x2ac_32 = 0;
        v15 = a1->f0x2a0_64;
        if (v15 != 0) {
            a1->f0x2a0_64 = sub_140324c10(v15, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x288_32 >= 1) {
        v16 = 0;
        v17 = 0;
        do {
            v18 = *(ptr_u *)(v16 + a1->f0x280_64);
            if (v18 != NULL) {
                VCALL(v18, 0)(v18, 1) /* likely */;
                *(uint64_u *)(v16 + a1->f0x280_64) = 0;
            }
            v19 = v17 + 1;
            v16 = v16 + 8;
            v17 = v19;
        } while (v17 < (int32_t)a1->f0x288_32);
    }
    a1->f0x288_32 = 0;
    if (a1->f0x28c_32 == 0) {
        return;
    }
    a1->f0x28c_32 = 0;
    v20 = a1->f0x280_64;
    if (v20 == 0) {
        return;
    }
    a1->f0x280_64 = sub_140324c10(v20, 0, 8) /* likely */;
    return;
}
