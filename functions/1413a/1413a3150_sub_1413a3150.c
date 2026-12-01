/* sub_1413a3150 @ 0x1413a3150
 * 495 bytes, 23 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a318c memset (import)
 *   0x1413a31af (indirect)
 *   0x1413a31e1 (indirect)
 *   0x1413a323d (indirect)
 *   0x1413a3251 sub_1413a5090
 *   0x1413a326a sub_1413a5090
 *   0x1413a327e sub_1414462e0
 *   0x1413a3297 sub_1414465b0
 *   0x1413a32b6 (indirect)
 *   0x1413a32f5 (indirect)
 *   0x1413a3300 sub_141445880
 *   0x1413a3315 (indirect)
 *   0x1413a331f __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200ee70 g_14200ee70 addr|stored
 * interface:
 *   signature: void sub_1413a3150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a3150_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3150_1) == 16, "");

struct s_1413a3150_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_141445880_0 * */
    uint8_t _pad_0x58[88];
    uint64_t f0xb0_64; /* struct s_1413a3150_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3150_0) == 184, "");

struct s_1413a3150_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3150_32) == 8, "");

struct s_1413a3150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1413a3150_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3150_33) == 336, "");

struct s_1413a3150_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[147];
    uint8_t f0x93_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3150_34) == 148, "");

struct s_1413a3150_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3150_35) == 48, "");

struct s_1413a5090_1; /* likely: accessed elsewhere (types.h) */

struct s_141445880_0; /* likely: accessed elsewhere (types.h) */

struct class_14200ee70; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_64 */

// 0x1413a3150 sub_1413a3150 (495 bytes)
// likely: that there is no result (heuristic)
void sub_1413a3150(struct s_1413a3150_0 *a1, struct s_1413a3150_1 *a2, uint64_t a3)
{
    struct s_1413a3150_32 *v1;
    uint32_t v2, v3, v4, v5, v14, v15, v16;
    struct s_1413a3150_33 *v6;
    struct s_1413a3150_35 *v7;
    struct s_1413a3150_34 *v8;
    struct s_1413a5090_1 *v9;
    struct s_1413a5090_1 *v10;
    struct s_141445880_0 *v11;
    struct class_14200ee70 *v12;
    void *v13, *v17;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    memset(a3, 0, 4096) /* likely */;
    if (a2 == NULL) {
        v1 = (struct s_1413a3150_32 *)VCALL(a1, 5)(a1, local_70) /* likely */;
        v2 = 0;
        v3 = 0;
        v4 = v1->f0x0_32;
        v5 = v1->f0x4_32;
    } else {
        v2 = a2->f0x0_32;
        v3 = a2->f0x4_32;
        v4 = a2->f0x8_32;
        v5 = a2->f0xc_32;
    }
    local_88 = v2;
    local_68 = (uint64_t)&g_14200ea30;
    local_84 = v3;
    local_80 = v4;
    local_7c = v5;
    if (a1 != NULL) {
        VCALL(a1, 1)(a1) /* likely */;
    }
    local_60 = (uint64_t)a1;
    local_68 = (uint64_t)&g_14200ee70;
    v6 = (struct s_1413a3150_33 *)a1->f0xb0_64;
    local_58 = v2;
    local_54 = v3;
    local_50 = v4;
    local_4c = v5;
    local_48 = a3;
    if (v6 == NULL) {
        v7 = (struct s_1413a3150_35 *)&g_14200ee70;
    } else {
        v8 = (struct s_1413a3150_34 *)v6->f0x148_64;
        if (v8 == NULL) {
            v7 = (struct s_1413a3150_35 *)&g_14200ee70;
        } else {
            v8->f0x93_8 = 1;
            v7 = (struct s_1413a3150_35 *)local_68;
        }
    }
    local_98 = 0;
    local_90 = 0;
    if ((uint32_t)((fn_t)v7->f0x28_64)(&local_68, &local_98, v7) /* likely */ != 0) {
        v9 = (struct s_1413a5090_1 *)local_98;
        if (v9 != NULL) {
            if ((uint8_t)sub_1413a5090(a1, v9) == 0) goto L_b20;
        }
        v10 = (struct s_1413a5090_1 *)local_90;
        if (v10 != NULL) {
            if ((uint8_t)sub_1413a5090(a1, v10) == 0) goto L_b20;
        }
    }
    if ((uint8_t)sub_1414462e0(&local_68, a1) == 0) {
        v11 = (struct s_141445880_0 *)a1->f0x50_64;
        v12 = (struct class_14200ee70 *)sub_1414465b0(v11, 40, (void *)v11 + 136) /* likely */;
        if (v12 != NULL) {
            v12->vt = (void *)&g_14200ea30;
            v13 = (void *)local_60;
            if (v13 != NULL) {
                VCALL(v13, 1)(v13) /* likely */;
                v13 = (void *)local_60;
            }
            v12->f0x8_64 = (uint64_t)v13;
            v12->vt = (void *)&g_14200ee70;
            v14 = local_4c;
            v15 = local_50;
            v16 = local_54;
            v12->f0x10_32 = local_58;
            v12->f0x14_32 = v16;
            v12->f0x18_32 = v15;
            v12->f0x1c_32 = v14;
            v12->f0x20_64 = local_48;
        }
        if (((uint8_t)VCALL(&local_68, 3)(&local_68) /* likely */ & 0x10) != 0) {
            sub_141445880(a1->f0x50_64);
        }
    }
L_b20:
    v17 = (void *)local_60;
    local_68 = (uint64_t)&g_14200ea30;
    if (v17 != NULL) {
        VCALL(v17, 2)(v17) /* likely */;
    }
    return;
}
