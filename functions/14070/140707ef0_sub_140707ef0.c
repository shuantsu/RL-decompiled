/* sub_140707ef0 @ 0x140707ef0
 * 841 bytes, 42 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140707f4e (indirect)
 *   0x140707fa0 sub_14038f5c0
 *   0x140708012 class_141b5e8a8::class_141b5e8a8
 *   0x140708039 sub_1403ad9a0
 *   0x140708045 sub_1403ae6f0
 *   0x140708058 sub_1406c51e0
 *   0x140708066 sub_14033a060
 *   0x1407080da sub_1402d7bd0
 *   0x140708101 sub_140324c10
 *   0x14070815f (indirect)
 *   0x1407081a4 sub_1402d7bd0
 *   0x1407081c6 sub_140324c10
 *   0x1407081ee sub_140324820
 * structure: 21 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c7dbea u"InterpTrackMove"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fd920 g_1424fd920 read|write 8
 * interface:
 *   signature: void sub_140707ef0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406f9c90_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140707ef0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707ef0_1) == 16, "");

struct s_140707ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707ef0_0) == 588, "");

struct s_140707ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140707ef0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707ef0_32) == 104, "");

struct s_140707ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707ef0_33) == 116, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140707ef0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140707ef0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707ef0_34) == 88, "");

struct s_140707ef0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140707ef0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140707ef0_35) == 136, "");

// 0x140707ef0 sub_140707ef0 (841 bytes)
// likely: that there is no result (heuristic)
void sub_140707ef0(struct s_140707ef0_0 *a1, struct s_140707ef0_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v10, v13, v19, v22, v29, v30;
    int32_t v2, v4, v11, v15, v18, v20, v23, v25, v26, v27, v28;
    void *v5, *v7, *v12, *v21, *v24;
    struct s_140707ef0_33 *v6;
    struct class_141b5e8a8 *v8;
    struct class_141b5e8a8 *v9;
    uint32_t v14;
    struct s_140707ef0_34 *v16;
    struct s_140707ef0_35 *v17;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];

    if ((int32_t)a1->f0x248_32 < 1) {
        return;
    }
    local_70 = 0;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a1->f0x240_64 + v1);
        if (VCALL(v5, 78)(v5) /* likely */ == 0) goto continue_b40;
        v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x240_64 + v1) + 96);
        local_78 = (uint64_t)v6;
        local_60 = 0;
        *(uint64_u *)local_58 = 0;
        v7 = *(ptr_u *)&g_1424fd920;
        if (v7 == NULL) {
            v8 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            local_68 = (uint64_t)v8;
            if (v8 == NULL) {
                v9 = NULL;
            } else {
                v9 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v8, 0, 288, 0, 0, u"InterpTrackMove", u"Engine", u"Engine", 0x408408400004000, class_141c86080__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424fd920 = v9;
            v10 = *(uint64_u *)&g_142471e78;
            if (v10 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v10 = *(uint64_u *)&g_142471e78;
                v9 = *(ptr_u *)&g_1424fd920;
            }
            sub_14033a060(sub_1406c51e0(), v9, v10);
            v7 = *(ptr_u *)&g_1424fd920;
        }
        if ((int32_t)v6->f0x70_32 < 1) {
            v11 = 0;
            v12 = NULL;
        } else {
            v13 = 0;
            v11 = 0;
            v14 = 0;
            v12 = NULL;
            v15 = 0;
            do {
                v16 = *(ptr_u *)(v13 + v6->f0x68_64);
                if (v7 != NULL) {
                    v17 = (struct s_140707ef0_35 *)v16->f0x50_64;
                    if (v17 == NULL) goto continue_b23;
                    while (v17 != v7) {
                        v17 = (struct s_140707ef0_35 *)v17->f0x80_64;
                        if (v17 == NULL) goto continue_b23;
                    }
                }
                v18 = v11 + 1;
                *(uint32_u *)local_58 = v18;
                if (v18 > (int32_t)v14) {
                    v19 = sub_1402d7bd0((uint32_t)v18, v14, 8);
                    *(uint32_u *)&local_58[4] = v19;
                    if (v12 != NULL || (int32_t)v19 >= 1) {
                        v12 = (void *)sub_140324c10(v12, (uint32_t)(v19 << 3), 8) /* likely */;
                        local_60 = (uint64_t)v12;
                    }
                    v14 = v19;
                }
                *(ptr_u *)(v12 + ((int64_t)v11 << 3)) = v16;
                v11 = v18;
            continue_b23:
                v20 = v15 + 1;
                v13 = v13 + 8;
                v15 = v20;
            } while (v15 < (int32_t)v6->f0x70_32);
            v1 = v3;
        }
        if (a3 == 0 || v11 >= 1) {
            v21 = *(ptr_u *)(a1->f0x240_64 + v1);
            v22 = VCALL(v21, 78)(v21) /* likely */;
            v23 = a2->f0x8_32;
            if (v23 >= 1) {
                v24 = (void *)a2->f0x0_64;
                v25 = 0;
                do {
                    if (*(uint64_u *)v24 == v22) goto L_b37;
                    v26 = v25 + 1;
                    v24 = v24 + 8;
                    v25 = v26;
                } while (v25 < v23);
            }
            v27 = v23 + 1;
            a2->f0x8_32 = v27;
            v28 = a2->f0xc_32;
            if (v27 > v28) {
                v29 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 8);
                a2->f0xc_32 = v29;
                v30 = a2->f0x0_64;
                if (v30 != 0 || (int32_t)v29 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v30, (uint32_t)(v29 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(a2->f0x0_64 + ((int64_t)v23 << 3)) = v22;
        }
    L_b37:
        *(uint64_u *)local_58 = 0;
        if (v12 != NULL) {
            sub_140324820(v12) /* likely */;
        }
        v2 = v4;
    continue_b40:
        v4 = v2 + 1;
        v1 = v1 + 8;
        local_70 = v1;
        v2 = v4;
        v3 = v1;
    } while (v2 < (int32_t)a1->f0x248_32);
    return;
}
