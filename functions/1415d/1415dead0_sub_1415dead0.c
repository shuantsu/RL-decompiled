/* sub_1415dead0 @ 0x1415dead0
 * 799 bytes, 52 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415deaed sub_141645b20
 *   0x1415deb05 sub_1415b0870
 *   0x1415deb16 sub_14157ac90
 *   0x1415deb26 sub_1415b17a0
 *   0x1415deb49 sub_141543270
 *   0x1415deb51 sub_1415dc4b0
 *   0x1415deb89 sub_14164f090
 *   0x1415deba1 sub_1415b0870
 *   0x1415debb2 sub_14157ac90
 *   0x1415debc2 sub_1415b17a0
 *   0x1415debe5 sub_141543270
 *   0x1415debed sub_1415dc3d0
 *   0x1415ded07 sub_141613380
 *   0x1415ded12 sub_14165b0e0
 *   0x1415ded22 sub_1413c5580
 *   0x1415ded40 (indirect)
 *   0x1415ded71 sub_1413c4fb0
 *   0x1415ded86 sub_1413c5580
 *   0x1415dede8 sub_1413c50e0
 * structure: 27 ifs, 0 switches, 6 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142041678 "AS3 Net Socket: Attempting to read from closed socket"
 *   0x142041700 "AS3 Net Socket: Failed to read Bytes"
 * globals:
 *   0x1423a5bf0 g_1423a5bf0 read|addr|indexed 8
 *   0x1423a5c48 g_1423a5c48 read|addr|indexed 8
 *   0x1423a5c70 g_1423a5c70 read|addr|indexed 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415dead0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415dead0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415dead0_34 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* struct s_141645b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dead0_0) == 96, "");

struct s_141645b20_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415dead0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dead0_32) == 36, "");

struct s_1415dead0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dead0_33) == 36, "");

struct s_1415dead0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415dead0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dead0_34) == 136, "");

struct s_1415dead0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415dead0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dead0_35) == 24, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415dead0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dead0_36) == 28, "");

struct s_1415dead0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dead0_37) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415dead0 sub_1415dead0 (799 bytes)
// likely: that there is no result (heuristic)
void sub_1415dead0(struct s_1415dead0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    struct s_1415dead0_32 *v1;
    uint32_t v2, v11, v31, v33, v35, v36, v38;
    struct s_141645b20_0 *v3;
    uint64_t v4, v7, v14, v16, v18, v22, v25, v27, v39;
    struct s_1415dead0_35 *v5;
    void *v6, *v8, *v13, *v17, *v19, *v23, *v26, *v28, *v40;
    uint8_t v9, v10, v20, v21, v29, v30;
    struct s_1413c4fb0_0 *v12, *v24;
    struct s_1415dead0_36 *v15, *v32, *v34;
    struct s_1415dead0_33 *v37;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((uint8_t)sub_141645b20(a1->f0x58_64) == 0) {
        sub_1415b0870(a1, &shadow_0, "AS3 Net Socket: Attempting to read from closed socket");
        sub_14157ac90(shadow_0 + 80, a1);
        sub_1415b17a0(a1, shadow_0, 0);
        v1 = (struct s_1415dead0_32 *)shadow_0;
        if (v1 != NULL && ((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        }
        sub_1415dc4b0(a1);
        return;
    }
    v3 = (struct s_141645b20_0 *)a1->f0x58_64;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    if ((uint8_t)sub_14164f090(v3, &local_38, a3) != 0) {
        v4 = *(uint64_u *)g_1423a5bf0;
        v5 = *(ptr_u *)(a1->f0x28_64 + 128);
        v6 = *(ptr_u *)*(uint64_u *)a4;
        v7 = 0;
        while (v4 != 0) {
            v8 = v6;
            do {
                v9 = *(uint8_t *)v8;
                v10 = *(uint8_t *)(v8 + (v4 - (uint64_t)v6));
                if (v9 != v10) break;
                v8 = v8 + 1;
            } while (v10 != 0);
            if (v9 != v10) goto continue_1415dec4b;
            v11 = local_30;
            v12 = *(ptr_u *)(v5->f0x10_64 + 504);
            v13 = (void *)local_38;
            v14 = a3 < v11 ? a3 : v11;
            v15 = (struct s_1415dead0_36 *)sub_1413c4fb0(v12, v13, v14);
            goto L_b40;
        continue_1415dec4b:
            v7 = (uint32_t)v7 + 1;
            v4 = *(uint64_u *)(g_1423a5bf0 + (v7 << 3));
        }
        v16 = *(uint64_u *)g_1423a5c48;
        v17 = *(ptr_u *)*(uint64_u *)a4;
        v18 = 0;
        while (v16 != 0) {
            v19 = v17;
            do {
                v20 = *(uint8_t *)v19;
                v21 = *(uint8_t *)(v19 + (v16 - (uint64_t)v17));
                if (v20 != v21) break;
                v19 = v19 + 1;
            } while (v21 != 0);
            if (v20 != v21) goto continue_1415dec9b;
            v22 = local_30;
            v23 = (void *)local_38;
            if (v22 >= 3 && *(uint8_t *)v23 == 239 && *(uint8_t *)(v23 + 1) == 187 && *(uint8_t *)(v23 + 2) == 191) {
                v22 = v22 - 3;
            }
            v24 = *(ptr_u *)(v5->f0x10_64 + 504);
            v15 = (struct s_1415dead0_36 *)sub_1413c4fb0(v24, v23, v22);
            goto L_b40;
        continue_1415dec9b:
            v18 = (uint32_t)v18 + 1;
            v16 = *(uint64_u *)(g_1423a5c48 + (v18 << 3));
        }
        v25 = *(uint64_u *)g_1423a5c70;
        v26 = *(ptr_u *)*(uint64_u *)a4;
        v27 = 0;
        while (v25 != 0) {
            v28 = v26;
            do {
                v29 = *(uint8_t *)v28;
                v30 = *(uint8_t *)(v28 + (v25 - (uint64_t)v26));
                if (v29 != v30) break;
                v28 = v28 + 1;
            } while (v30 != 0);
            if (v29 == v30) {
                v31 = local_30;
                v15 = (struct s_1415dead0_36 *)sub_1413c50e0(*(uint64_u *)(v5->f0x10_64 + 504), local_38, a3 < v31 ? a3 : v31);
                goto L_b40;
            }
            v27 = (uint32_t)v27 + 1;
            v25 = *(uint64_u *)(g_1423a5c70 + (v27 << 3));
        }
        sub_14165b0e0(v5, sub_141613380(local_48, 1508, v5));
        v32 = (struct s_1415dead0_36 *)local_40;
        v33 = v32->f0x18_32;
        v32->f0x18_32 = v33 - 1;
        if (v33 != 1) goto L_b35;
        sub_1413c5580(v32);
        goto L_b35;
    L_b40:
        v15->f0x18_32 = v15->f0x18_32 + 2;
        v34 = *(ptr_u *)a2;
        v35 = v34->f0x18_32;
        v34->f0x18_32 = v35 - 1;
        if (v35 == 1) {
            sub_1413c5580(v34);
        }
        *(ptr_u *)a2 = v15;
        v36 = v15->f0x18_32;
        v15->f0x18_32 = v36 - 1;
        if (v36 == 1) {
            sub_1413c5580(v15);
        }
    } else {
        sub_1415b0870(a1, &shadow_0, "AS3 Net Socket: Failed to read Bytes");
        sub_14157ac90(shadow_0 + 80, a1);
        sub_1415b17a0(a1, shadow_0, 0);
        v37 = (struct s_1415dead0_33 *)shadow_0;
        if (v37 == NULL) {
            sub_1415dc3d0(a1);
        } else if (((uint8_t)(uint64_t)v37 & 1) != 0) {
            sub_1415dc3d0(a1);
        } else {
            v38 = v37->f0x20_32;
            if ((v38 & 0x3fffff) == 0) {
                sub_1415dc3d0(a1);
            } else {
                v37->f0x20_32 = v38 - 1;
                sub_141543270(v37);
                sub_1415dc3d0(a1);
            }
        }
    }
L_b35:
    v39 = local_38;
    if (v39 != 0) {
        v40 = *(ptr_u *)&g_14251f348;
        VCALL(v40, 12)(v40, v39) /* likely */;
    }
    return;
}
