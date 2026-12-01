/* sub_140865af0 @ 0x140865af0
 * 659 bytes, 35 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140865b7c sub_1403a6150
 *   0x140865be0 sub_14038f5c0
 *   0x140865c4e class_141b5e8a8::class_141b5e8a8
 *   0x140865c5b sub_1406ce4c0
 *   0x140865c6a sub_1406ce6c0
 *   0x140865c78 sub_14033a060
 *   0x140865ce2 sub_1402d7bd0
 *   0x140865d04 sub_140324c10
 *   0x140865d1d sub_140865af0
 * structure: 20 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141caf24a u"SeqVar_External"
 * globals:
 *   0x1424ff040 g_1424ff040 read|write 8
 * interface:
 *   signature: void sub_140865af0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140865af0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140865af0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[44];
    uint64_t f0x68_64; /* struct s_140865af0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865af0_1) == 112, "");

struct s_140865af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865af0_0) == 24, "");

struct s_140865af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865af0_32) == 284, "");

struct s_140865af0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865af0_33) == 8, "");

struct s_140865af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140865af0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865af0_34) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

struct s_140865af0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140865af0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865af0_35) == 136, "");

// 0x140865af0 sub_140865af0 (659 bytes)
// likely: that there is no result (heuristic)
void sub_140865af0(struct s_140865af0_0 *a1, struct s_140865af0_1 *a2)
{
    struct s_140865af0_32 *v1;
    uint64_t v2, v8, v12, v21, v22;
    void *v3, *v5, *v7, *v16;
    int32_t v4, v9, v15, v17, v18, v19, v20, v23, v24;
    struct s_140865af0_33 *v6;
    struct s_140865af0_34 *v10;
    struct class_141b5e8a8 *v11;
    struct s_14033a060_1 *v13;
    struct s_140865af0_35 *v14;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (a2 == NULL) {
        return;
    }
    shadow_1 = (uint64_t)a2;
    v1 = (struct s_140865af0_32 *)a2->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    shadow_2 = 0;
    if ((int32_t)v1->f0x118_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = *(ptr_u *)&g_1424ff040;
    v4 = 0;
    do {
        v5 = (void *)v1->f0x110_64;
        if (a2->f0x38_32 == -1) {
            v6 = (struct s_140865af0_33 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
            v3 = *(ptr_u *)&g_1424ff040;
            v4 = shadow_2;
        } else {
            v6 = (void *)a2 + 72;
        }
        if (*(uint64_u *)(v5 + v2 + 40) != v6->f0x0_64) goto continue_b32;
        v7 = (void *)v1->f0x110_64;
        if (*(int32_u *)(v7 + v2 + 16) < 1) goto continue_b32;
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v8 + *(uint64_u *)(v7 + v2 + 8));
            if (v10 == NULL) goto continue_b30;
            if (v3 == NULL) {
                v11 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                if (v11 != NULL) {
                    v11 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v11, 0, 248, 0, 0, u"SeqVar_External", u"Engine", u"Engine", 0x408408400004000, class_141cd0ff8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile, v11) /* likely */;
                }
                *(ptr_u *)&g_1424ff040 = v11;
                v12 = sub_1406ce4c0();
                v13 = *(ptr_u *)&g_1424ff040;
                sub_14033a060(sub_1406ce6c0(), v13, v12);
                v3 = *(ptr_u *)&g_1424ff040;
                if (v3 == NULL) {
                    sub_140865af0(a1, v10) /* likely */;
                    v3 = *(ptr_u *)&g_1424ff040;
                    goto continue_b30;
                }
            }
            v14 = (struct s_140865af0_35 *)v10->f0x50_64;
            while (v14 != NULL) {
                if (v14 != v3) goto continue_140865ca5;
                sub_140865af0(a1, v10) /* likely */;
                v3 = *(ptr_u *)&g_1424ff040;
                goto continue_b30;
            continue_140865ca5:
                v14 = (struct s_140865af0_35 *)v14->f0x80_64;
            }
            v15 = a1->f0x10_32;
            if (v15 >= 1) {
                v16 = (void *)a1->f0x8_64;
                v17 = 0;
                do {
                    if (*(uint64_u *)v16 == (uint64_t)v10) goto continue_b30;
                    v18 = v17 + 1;
                    v16 = v16 + 8;
                    v17 = v18;
                } while (v17 < v15);
            }
            v19 = v15 + 1;
            a1->f0x10_32 = v19;
            v20 = a1->f0x14_32;
            if (v19 <= v20) {
                *(ptr_u *)(a1->f0x8_64 + ((int64_t)v15 << 3)) = v10;
            } else {
                v21 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 8);
                a1->f0x14_32 = v21;
                v22 = a1->f0x8_64;
                if (v22 != 0 || (int32_t)v21 >= 1) {
                    a1->f0x8_64 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
                    *(ptr_u *)(a1->f0x8_64 + ((int64_t)v15 << 3)) = v10;
                } else {
                    *(ptr_u *)(a1->f0x8_64 + ((int64_t)v15 << 3)) = v10;
                }
            }
            v3 = *(ptr_u *)&g_1424ff040;
        continue_b30:
            v23 = v9 + 1;
            v7 = (void *)v1->f0x110_64;
            v8 = v8 + 8;
            v9 = v23;
        } while (v9 < *(int32_u *)(v7 + v2 + 16));
        v4 = shadow_2;
    continue_b32:
        v24 = v4 + 1;
        shadow_2 = v24;
        a2 = (struct s_140865af0_1 *)shadow_1;
        v2 = v2 + 88;
        v4 = v24;
    } while (v4 < (int32_t)v1->f0x118_32);
    return;
}
