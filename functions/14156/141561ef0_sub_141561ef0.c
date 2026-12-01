/* sub_141561ef0 @ 0x141561ef0
 * 455 bytes, 28 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141561f22 sub_141578f40
 *   0x141561f38 sub_1413c4da0
 *   0x141561f58 (indirect)
 *   0x141561f69 class_142027670::class_142027670 (2)
 *   0x141561fac sub_1413c5580
 *   0x141561fc1 (indirect)
 *   0x141561fd7 (indirect)
 *   0x14156202a sub_141543270
 *   0x141562046 sub_141577c90
 *   0x141562099 sub_141543270
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029220 g_142029220 stored
 *   0x142029c10 g_142029c10 stored
 * interface:
 *   signature: void sub_141561ef0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141561ef0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141561ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141561ef0_32 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct class_4196 * */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561ef0_0) == 64, "");

struct s_141561ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141561ef0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561ef0_32) == 136, "");

struct s_141561ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141561ef0_34 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561ef0_33) == 64, "");

struct s_141561ef0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561ef0_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct class_142029c10; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_64 */

struct s_141561ef0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561ef0_35) == 28, "");

struct s_141561ef0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561ef0_36) == 36, "");

struct s_141561ef0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561ef0_37) == 36, "");

// 0x141561ef0 sub_141561ef0 (455 bytes)
// likely: that there is no result (heuristic)
void sub_141561ef0(struct s_141561ef0_0 *a1, void *a2)
{
    struct s_141561ef0_32 *v1;
    struct s_141561ef0_34 *v2;
    struct class_142029c10 *v3, *v6, *v8, *v9, *v10;
    struct s_141561ef0_35 *v4;
    void *v5;
    uint32_t v7, v11, v15;
    uint64_t v12;
    struct s_141561ef0_36 *v13;
    struct s_141561ef0_37 *v14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141561ef0_32 *)a1->f0x8_64;
    v2 = *(ptr_u *)(v1->f0x80_64 + 16);
    sub_141578f40(a1, 3);
    v3 = (struct class_142029c10 *)a1->f0x18_64;
    v4 = (struct s_141561ef0_35 *)sub_1413c4da0(v2->f0x1f8_64, a2);
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v5 = *(ptr_u *)(v1->f0x80_64 + 56);
    v6 = (struct class_142029c10 *)VCALL(v5, 10)(v5, 80, 0) /* likely */;
    if (v6 != NULL) {
        class_142027670__ctor_2((struct class_142027670 *)v6, v1);
        v6->vt = (void *)&g_142029220;
        v6->f0x40_64 = (uint64_t)v4;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        v6->f0x48_64 = (uint64_t)v3;
        if (v3 != NULL) {
            v3->f0x20_32 = (v3->f0x20_32 + 1) & 0x8fbfffff;
        }
        v6->vt = (void *)&g_142029c10;
    }
    v7 = v4->f0x18_32;
    v4->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v4);
    }
    v8 = (struct class_142029c10 *)a1->f0x18_64;
    shadow_0 = (uint64_t)v6;
    if (v8 != NULL) {
        if ((uint32_t)v8->vt->vf26_Bytes(v8) /* likely */ == 1) {
            v9 = (struct class_142029c10 *)a1->f0x18_64;
            v9->vt->vf23_DumpTempAllocsToFile(v9) /* likely */;
            goto L_b23;
        }
        v6 = (struct class_142029c10 *)shadow_0;
    }
    if ((void *)&shadow_0 != &a1->f0x18_64) {
        if (v6 != NULL) {
            v6->f0x20_32 = v6->f0x20_32 + 1;
            v6->f0x20_32 = v6->f0x20_32 & 0x8fbfffff;
            v6 = (struct class_142029c10 *)shadow_0;
        }
        v10 = (struct class_142029c10 *)a1->f0x18_64;
        if (v10 != NULL) {
            if (((uint8_t)(uint64_t)v10 & 1) == 0) {
                v11 = v10->f0x20_32;
                if ((v11 & 0x3fffff) != 0) {
                    v10->f0x20_32 = v11 - 1;
                    sub_141543270(v10);
                    v6 = (struct class_142029c10 *)shadow_0;
                }
            } else {
                a1->f0x18_64 = (uint64_t)v10 - 1;
            }
        }
        a1->f0x18_64 = (uint64_t)v6;
    }
    sub_141577c90((void *)a1 + 32, a1->f0x38_64, a1->f0x28_64 + 1);
    v12 = a1->f0x20_64 + ((a1->f0x28_64 - 1) << 3);
    if (v12 != 0) {
        *(uint64_u *)v12 = shadow_0;
        v13 = (struct s_141561ef0_36 *)shadow_0;
        if (v13 == NULL) {
            return;
        }
        v13->f0x20_32 = v13->f0x20_32 + 1;
        v13->f0x20_32 = v13->f0x20_32 & 0x8fbfffff;
    }
L_b23:
    v14 = (struct s_141561ef0_37 *)shadow_0;
    if (v14 == NULL || ((uint8_t)(uint64_t)v14 & 1) != 0) {
        return;
    }
    v15 = v14->f0x20_32;
    if ((v15 & 0x3fffff) == 0) {
        return;
    }
    v14->f0x20_32 = v15 - 1;
    sub_141543270(v14);
    return;
}
