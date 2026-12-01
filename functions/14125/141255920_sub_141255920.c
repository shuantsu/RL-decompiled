/* sub_141255920 @ 0x141255920
 * 640 bytes, 40 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125593f __chkstk
 *   0x14125596f sub_141215d50
 *   0x141255981 sub_141215d50
 *   0x141255993 sub_141215d50
 *   0x1412559a5 sub_141215d50
 *   0x1412559bc sub_141215d50
 *   0x1412559fc sub_1412a2eb0
 *   0x141255a18 sub_1412a2e80
 *   0x141255a3e sub_141215c00
 *   0x141255a4e sub_1412a2f50
 *   0x141255a5a sub_14122e040
 *   0x141255a8a sub_141215c00
 *   0x141255aaa sub_1411f8750
 *   0x141255abe sub_1412a2f70
 *   0x141255ac8 sub_1412a2ee0
 *   0x141255b03 sub_141215c00
 *   0x141255b17 sub_1411f8750
 *   0x141255b27 sub_1412a2f70
 *   0x141255b31 sub_1412a2ef0
 *   0x141255b49 sub_141215650
 *   0x141255b59 sub_1412a2f10
 *   0x141255b70 sub_1411f87a0
 *   0x141255b78 sub_1411f87a0
 * structure: 22 ifs, 0 switches, 0 loops, 7 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5aa10 "properties"
 *   0x141f84b00 "mgf1-digest"
 *   0x141f84b70 "saltlen"
 *   0x141f8d4c0 "mgf"
 * interface:
 *   signature: i32@rax sub_141255920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1412a2eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141255920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141255920_32) == 24, "");

struct s_141255920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141255920_33) == 24, "");

struct s_141255920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141255920_34) == 24, "");

struct s_141255920_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141255920_35) == 24, "");

struct s_1411f3bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

// 0x141255920 sub_141255920 (640 bytes)
// likely: the result (heuristic)
int32_t sub_141255920(struct s_1412a2eb0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_141255920_32 *v1;
    struct s_141255920_33 *v2;
    struct s_141255920_34 *v3;
    struct s_141255920_35 *v4;
    uint64_t v5, v6, v9, v11, v13, v14, v16, v17;
    struct s_1411f3bf0_0 *v7;
    struct s_1411f3bf0_0 *v8;
    uint32_t v10, v12, v15;
    struct s_141215670_0 *v18;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    __chkstk();
    shadow_0 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141255920_32 *)sub_141215d50(a3, "properties");
    v2 = (struct s_141255920_33 *)sub_141215d50(a3, "digest");
    v3 = (struct s_141255920_34 *)sub_141215d50(a3, "mgf");
    v4 = (struct s_141255920_35 *)sub_141215d50(a3, "mgf1-digest");
    v5 = sub_141215d50(shadow_2, "saltlen");
    local_40 = v5;
    if (v1 == NULL || v1->f0x8_32 != 4) {
        v6 = 0;
    } else {
        v6 = v1->f0x10_64;
    }
    if (*(uint32_u *)a2 == 0) {
        if (v2 == NULL && v3 == NULL && v4 == NULL && v5 == 0) {
            v7 = NULL;
            v8 = NULL;
            shadow_0 = 1;
            goto L_b37;
        }
        if ((uint32_t)sub_1412a2eb0(a1) == 0) {
            return 0;
        }
        *(uint32_u *)a2 = 1;
    }
    if (v3 != NULL) {
        v9 = sub_1412a2e80(0);
        v10 = v3->f0x8_32;
        local_48 = 0;
        if (v10 != 4) {
            if ((uint32_t)sub_141215c00(v3, &local_48) == 0) {
                return 0;
            }
        } else {
            local_48 = v3->f0x10_64;
        }
        sub_1412a2f50((uint32_t)v9);
        if ((uint32_t)sub_14122e040() != 0) {
            return 0;
        }
    }
    if (v2 == NULL) {
        v11 = shadow_3;
        v7 = NULL;
    } else {
        v12 = v2->f0x8_32;
        local_50 = 0;
        if (v12 != 4) {
            if ((uint32_t)sub_141215c00(v3, &local_50) == 0) {
                v7 = NULL;
                v8 = NULL;
                goto L_b37;
            }
            v13 = local_50;
        } else {
            v13 = v2->f0x10_64;
            local_50 = v13;
        }
        v11 = shadow_3;
        v7 = (struct s_1411f3bf0_0 *)sub_1411f8750(v11, v13, v6);
        if (v7 == NULL) {
            v8 = NULL;
            goto L_b37;
        }
        v14 = sub_1412a2f70(v7);
        if ((uint32_t)sub_1412a2ee0(a1, (uint32_t)v14) == 0) {
            v8 = NULL;
            goto L_b37;
        }
    }
    if (v4 == NULL) {
        v8 = NULL;
    } else {
        v15 = v4->f0x8_32;
        local_48 = 0;
        if (v15 != 4) {
            if ((uint32_t)sub_141215c00(v3, &local_48) == 0) {
                v8 = NULL;
                goto L_b37;
            }
            v16 = local_48;
        } else {
            v16 = v4->f0x10_64;
            local_48 = v16;
        }
        v8 = (struct s_1411f3bf0_0 *)sub_1411f8750(v11, v16, v6);
        if (v8 == NULL) goto L_b37;
        v17 = sub_1412a2f70(v8);
        if ((uint32_t)sub_1412a2ef0(a1, (uint32_t)v17) == 0) goto L_b37;
    }
    v18 = (struct s_141215670_0 *)local_40;
    if (v18 == NULL) {
        shadow_0 = 1;
    } else if ((uint32_t)sub_141215650(v18, &local_58) != 0) {
        if ((uint32_t)sub_1412a2f10(a1, local_58) != 0) {
            shadow_0 = 1;
        }
    }
L_b37:
    sub_1411f87a0(v7);
    sub_1411f87a0(v8);
    return shadow_0;
}
