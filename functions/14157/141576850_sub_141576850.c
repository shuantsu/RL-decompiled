/* sub_141576850 @ 0x141576850
 * 507 bytes, 31 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141576874 sub_141578f40
 *   0x141576899 sub_1413c4da0
 *   0x1415768ae sub_1413c4da0
 *   0x1415768ce (indirect)
 *   0x1415768df class_142027670::class_142027670 (2)
 *   0x141576929 sub_1413c5580
 *   0x141576937 sub_1413c5580
 *   0x14157694c (indirect)
 *   0x141576962 (indirect)
 *   0x1415769b5 sub_141543270
 *   0x1415769d1 sub_141577c90
 *   0x141576a0c sub_1416c2db0
 *   0x141576a2f sub_141543270
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029220 g_142029220 stored
 *   0x142029a58 g_142029a58 stored
 * interface:
 *   signature: void sub_141576850(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141561ef0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141576850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141576850_32 * */
    uint64_t f0x10_64; /* struct s_1416c2db0_0 * */
    uint64_t f0x18_64; /* struct class_4195 * */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576850_0) == 64, "");

struct s_141576850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141576850_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576850_32) == 136, "");

struct class_142029a58; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_64, f0x50_64 */

struct s_141576850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141576850_34 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576850_33) == 64, "");

struct s_141576850_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576850_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141576850_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576850_35) == 28, "");

struct s_141576850_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576850_36) == 28, "");

struct s_141576850_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576850_37) == 36, "");

struct s_1416c2db0_0; /* likely: accessed elsewhere (types.h) */

struct s_141576850_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576850_38) == 36, "");

// 0x141576850 sub_141576850 (507 bytes)
// likely: that there is no result (heuristic)
void sub_141576850(struct s_141576850_0 *a1, void *a2, void *a3)
{
    struct s_141576850_32 *v1;
    struct class_142029a58 *v2, *v7, *v10, *v11, *v12;
    uint64_t v3, v14;
    struct s_141576850_35 *v4;
    struct s_141576850_36 *v5;
    void *v6;
    uint32_t v8, v9, v13, v17;
    struct s_141576850_37 *v15;
    struct s_141576850_38 *v16;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_141578f40(a1, 7);
    v1 = (struct s_141576850_32 *)a1->f0x8_64;
    v2 = (struct class_142029a58 *)a1->f0x18_64;
    v3 = *(uint64_u *)(v1->f0x80_64 + 16) + 504;
    v4 = (struct s_141576850_35 *)sub_1413c4da0(*(uint64_u *)v3, a3);
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v5 = (struct s_141576850_36 *)sub_1413c4da0(*(uint64_u *)v3, a2);
    v5->f0x18_32 = v5->f0x18_32 + 1;
    v6 = *(ptr_u *)(v1->f0x80_64 + 56);
    v7 = (struct class_142029a58 *)VCALL(v6, 10)(v6, 88, 0) /* likely */;
    if (v7 != NULL) {
        class_142027670__ctor_2((struct class_142027670 *)v7, v1);
        v7->vt = (void *)&g_142029220;
        v7->f0x40_64 = (uint64_t)v5;
        v5->f0x18_32 = v5->f0x18_32 + 1;
        v7->f0x48_64 = (uint64_t)v2;
        if (v2 != NULL) {
            v2->f0x20_32 = (v2->f0x20_32 + 1) & 0x8fbfffff;
        }
        v7->vt = (void *)&g_142029a58;
        v7->f0x50_64 = (uint64_t)v4;
        v4->f0x18_32 = v4->f0x18_32 + 1;
    }
    v8 = v5->f0x18_32;
    v5->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v5);
    }
    v9 = v4->f0x18_32;
    v4->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v4);
    }
    v10 = (struct class_142029a58 *)a1->f0x18_64;
    shadow_0 = (uint64_t)v7;
    if (v10 != NULL) {
        if ((uint32_t)v10->vt->vf26_Bytes(v10) /* likely */ == 1) {
            v11 = (struct class_142029a58 *)a1->f0x18_64;
            v11->vt->vf23_DumpTempAllocsToFile(v11) /* likely */;
            goto L_b26;
        }
        v7 = (struct class_142029a58 *)shadow_0;
    }
    if ((void *)&shadow_0 != &a1->f0x18_64) {
        if (v7 != NULL) {
            v7->f0x20_32 = v7->f0x20_32 + 1;
            v7->f0x20_32 = v7->f0x20_32 & 0x8fbfffff;
            v7 = (struct class_142029a58 *)shadow_0;
        }
        v12 = (struct class_142029a58 *)a1->f0x18_64;
        if (v12 != NULL) {
            if (((uint8_t)(uint64_t)v12 & 1) == 0) {
                v13 = v12->f0x20_32;
                if ((v13 & 0x3fffff) != 0) {
                    v12->f0x20_32 = v13 - 1;
                    sub_141543270(v12);
                    v7 = (struct class_142029a58 *)shadow_0;
                }
            } else {
                a1->f0x18_64 = (uint64_t)v12 - 1;
            }
        }
        a1->f0x18_64 = (uint64_t)v7;
    }
    sub_141577c90((void *)a1 + 32, a1->f0x38_64, a1->f0x28_64 + 1);
    v14 = a1->f0x20_64 + ((a1->f0x28_64 - 1) << 3);
    if (v14 != 0) {
        *(uint64_u *)v14 = shadow_0;
        v15 = (struct s_141576850_37 *)shadow_0;
        if (v15 != NULL) {
            v15->f0x20_32 = v15->f0x20_32 + 1;
            v15->f0x20_32 = v15->f0x20_32 & 0x8fbfffff;
        }
    }
    sub_1416c2db0(a1->f0x10_64, 1);
L_b26:
    v16 = (struct s_141576850_38 *)shadow_0;
    if (v16 != NULL && ((uint8_t)(uint64_t)v16 & 1) == 0) {
        v17 = v16->f0x20_32;
        if ((v17 & 0x3fffff) != 0) {
            v16->f0x20_32 = v17 - 1;
            sub_141543270(v16);
        }
    }
    return;
}
