/* sub_1411e4cb0 @ 0x1411e4cb0
 * 398 bytes, 28 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e4ccf __chkstk
 *   0x1411e4d00 sub_1411eccf0
 *   0x1411e4d1c sub_1411e53e0
 *   0x1411e4d2f sub_1411ec790
 *   0x1411e4d3e sub_1411eccb0
 *   0x1411e4d55 sub_1411ec540
 *   0x1411e4d66 sub_1411ec790
 *   0x1411e4db7 (indirect)
 *   0x1411e4dc1 (indirect)
 *   0x1411e4dce sub_1411ec540
 *   0x1411e4dec sub_141236b40
 *   0x1411e4dfe sub_1411e82c0
 * structure: 15 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411e4cb0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e4770_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1411e4cb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411e4cb0_32 * */
    uint8_t _pad_0x8[248];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4cb0_0) == 272, "");

struct s_1411e4cb0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4cb0_3) == 16, "");

struct s_1411e4cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
    uint64_t f0x10_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x18[128];
    uint64_t f0x98_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4cb0_32) == 160, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e4cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4cb0_33) == 16, "");

struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e4cb0 sub_1411e4cb0 (398 bytes)
// likely: the result (heuristic)
int32_t sub_1411e4cb0(struct s_1411e4cb0_0 *a1, uint32_t a2, uint64_t a3, struct s_1411e4cb0_3 *a4)
{
    struct s_1411e4cb0_32 *v1;
    struct s_1411ec790_0 *v2;
    uint64_t v3, v4, v5, v9, v10, v12, v13, v14, v17;
    bool v6;
    uint32_t v7, v16;
    struct s_1411e4cb0_33 *v8;
    void *v11;
    int32_t v15;
    uint32_t local_28;
    uint64_t local_20;

    __chkstk();
    v1 = (struct s_1411e4cb0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    local_28 = 0;
    local_20 = 0;
    if ((uint32_t)sub_1411eccf0(v1->f0x98_64) == 0) {
        return 0;
    }
    v2 = (struct s_1411ec790_0 *)v1->f0x8_64;
    v3 = a2;
    v4 = sub_1411e53e0(v2, a2, a3, 0);
    if ((uint32_t)v4 != -1) {
        v5 = sub_1411ec790(v2, (uint32_t)v4);
    } else {
        v5 = 0;
    }
    sub_1411eccb0(v1->f0x98_64);
    v6 = v5 == 0;
    if (v6 || a2 == 2) {
        if ((int32_t)sub_1411ec540(v1->f0x10_64) >= 1) {
            v7 = 0;
            for (;;) {
                v8 = (struct s_1411e4cb0_33 *)sub_1411ec790(v1->f0x10_64, v7);
                v9 = a1->f0x108_64;
                v10 = a1->f0x100_64;
                if (v8->f0x4_32 != 0) goto continue_b17;
                v11 = (void *)v8->f0x8_64;
                if (v11 == NULL) goto continue_b17;
                v12 = *(uint64_u *)(v11 + 48);
                if (v12 == 0 && *(uint64_u *)(v11 + 80) == v12) goto continue_b17;
                v13 = *(uint64_u *)(v11 + 80);
                if (v13 == 0) {
                    v14 = ((fn_t)v12)(v8, v3, a3, &local_28) /* likely */;
                } else {
                    v14 = ((fn_t)v13)(v8, v3, a3, &local_28, v10, v9) /* likely */;
                }
                if ((uint32_t)v14 != 0) {
                    v5 = (uint64_t)&local_28;
                    goto L_b19;
                }
            continue_b17:
                v15 = v7 + 1;
                if (v15 < (int32_t)sub_1411ec540(v1->f0x10_64)) {
                    v7 = v15;
                } else {
                    break;
                }
            }
        }
        if (v6) {
            return 0;
        }
    }
L_b19:
    v16 = *(uint32_u *)v5;
    if (v16 == 1) {
        v17 = sub_1411e82c0(*(uint64_u *)(v5 + 8));
    } else {
        if (v16 != 2) goto L_1411e4e07;
        v17 = sub_141236b40(*(uint64_u *)(v5 + 8));
    }
    if ((uint32_t)v17 == 0) {
        return 0;
    }
L_1411e4e07:
    a4->f0x0_32 = *(uint32_u *)v5;
    a4->f0x8_64 = *(uint64_u *)(v5 + 8);
    return 1;
}
