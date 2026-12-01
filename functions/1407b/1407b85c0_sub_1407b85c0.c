/* sub_1407b85c0 @ 0x1407b85c0
 * 877 bytes, 24 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b8618 sub_14032f580
 *   0x1407b8645 sub_14032f580
 *   0x1407b8672 sub_14032f580
 *   0x1407b869f sub_14032f580
 *   0x1407b86cc sub_14032f580
 *   0x1407b86f9 sub_14032f580
 *   0x1407b8726 sub_14032f580
 *   0x1407b8753 sub_14032f580
 *   0x1407b8780 sub_14032f580
 *   0x1407b87b8 sub_1405b7a40
 *   0x1407b87c4 sub_1405bb5d0
 *   0x1407b87e2 sub_1403c3700
 *   0x1407b8801 sub_1403378d0
 *   0x1407b8818 (indirect)
 *   0x1407b883f sub_140324c10
 *   0x1407b88ed (indirect)
 * tail calls:
 *   sub_1407e4bf0
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f7e20 g_1424f7e20 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fe100 g_1424fe100 read|arg 8
 *   0x1424fe138 g_1424fe138 addr
 *   0x1424fe140 g_1424fe140 read 8
 *   0x1424fe148 g_1424fe148 read 8
 *   0x1424fe180 g_1424fe180 read 8
 *   0x1424fe188 g_1424fe188 read 8
 *   0x1424fe190 g_1424fe190 read 8
 *   0x1424fe198 g_1424fe198 read 8
 *   0x1424fe1a0 g_1424fe1a0 read 8
 *   0x1424fe1a8 g_1424fe1a8 read 8
 *   0x1424fe1b0 g_1424fe1b0 read 8
 *   0x1424fe1b8 g_1424fe1b8 read 8
 *   0x1424fe1c0 g_1424fe1c0 read 8
 *   (1 more)
 * interface:
 *   signature: void sub_1407b85c0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct class_141ca1700; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32, f0x88_64, f0x90_32, f0x94_32 */

struct s_1407b85c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2024];
    uint64_t f0x7e8_64; /* pointer */
    uint32_t f0x7f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b85c0_32) == 2036, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407b85c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b85c0_33) == 24, "");

// 0x1407b85c0 sub_1407b85c0 (877 bytes)
// likely: that there is no result (heuristic)
void sub_1407b85c0(struct class_141ca1700 *a1)
{
    void *rdx; // = rdx at entry
    struct s_1407b85c0_32 *v1;
    void *v2, *v5, *v12;
    struct class_141b5e8a8 *v3;
    struct s_1407b85c0_33 *v4;
    uint64_t v6, v7, v9, v10, v13;
    int32_t v8, v15, v17;
    uint32_t v11, v14, v16;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (*(uint32_u *)&g_1424fe23c == 0) {
        local_38 = *(uint64_u *)&g_1424fe180;
        *(uint32_u *)&g_1424fe23c = 1;
        local_30 = (uint64_t)sub_1407c4c70;
        sub_14032f580(&g_1424fe100, shadow_0, &local_38, 0);
        local_38 = *(uint64_u *)&g_1424fe1a8;
        local_30 = (uint64_t)sub_1407c4ed0;
        sub_14032f580(&g_1424fe100, shadow_0, &local_38, 0);
        local_38 = *(uint64_u *)&g_1424fe1b0;
        local_30 = (uint64_t)sub_1407c4d00;
        sub_14032f580(&g_1424fe100, shadow_0, &local_38, 0);
        local_38 = *(uint64_u *)&g_1424fe1b8;
        local_30 = (uint64_t)sub_1407c4aa0;
        sub_14032f580(&g_1424fe100, shadow_0, &local_38, 0);
        local_38 = *(uint64_u *)&g_1424fe190;
        local_30 = (uint64_t)sub_1407c4b50;
        sub_14032f580(&g_1424fe100, shadow_0, &local_38, 0);
        local_38 = *(uint64_u *)&g_1424fe198;
        local_30 = (uint64_t)sub_1407c4be0;
        sub_14032f580(&g_1424fe100, shadow_0, &local_38, 0);
        local_38 = *(uint64_u *)&g_1424fe1c0;
        local_30 = (uint64_t)sub_1407c4e40;
        sub_14032f580(&g_1424fe100, shadow_0, &local_38, 0);
        local_38 = *(uint64_u *)&g_1424fe188;
        local_30 = (uint64_t)sub_1407c4a10;
        sub_14032f580(&g_1424fe100, shadow_0, &local_38, 0);
        local_38 = *(uint64_u *)&g_1424fe1a0;
        local_30 = (uint64_t)sub_1407c4db0;
        sub_14032f580(&g_1424fe100, shadow_0, &local_38, 0);
        v1 = *(ptr_u *)&g_1424fb810;
        if (v1->f0x7f0_32 == 0) {
            v2 = (void *)&g_141a682c0;
        } else {
            v2 = (void *)v1->f0x7e8_64;
        }
        v3 = *(ptr_u *)&g_1424f7e20;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424f7e20 = sub_1405b7a40(u"Engine");
            sub_1405bb5d0();
            v3 = *(ptr_u *)&g_1424f7e20;
        }
        v4 = (struct s_1407b85c0_33 *)sub_1403c3700(v3, 0, v2, 0, 0, 0);
        if (v4 == NULL || (v4->f0x10_64 & 0x400000000000000) == 0) {
            rdx = (void *)__clobbered_rdx;
        } else {
            v5 = (void *)sub_1403378d0(v4, 0);
            if (v5 == NULL) {
                rdx = (void *)__clobbered_rdx;
            } else {
                VCALL(v5, 270)(v5) /* likely */;
                rdx = (void *)__clobbered_rdx;
            }
        }
    }
    a1->f0x90_32 = 0;
    if (a1->f0x94_32 != 0) {
        a1->f0x94_32 = 0;
        v6 = a1->f0x88_64;
        if (v6 != 0) {
            a1->f0x88_64 = sub_140324c10(v6, 0, 8) /* likely */;
            rdx = (void *)__clobbered_rdx;
        }
    }
    if ((int32_t)a1->f0x80_32 < 1) {
        sub_1407e4bf0(a1); return;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = a1->f0x78_64 + v7;
        v10 = *(uint64_u *)(v9 + 8);
        v11 = *(uint64_u *)&g_1424fe148;
        if (v11 == 0) {
            v12 = NULL;
        } else {
            v13 = *(uint64_u *)&g_1424fe140;
            rdx = (void *)(uint64_t)((int32_t)(v11 - 1) & (int64_t)(int32_t)v10);
            v14 = *(uint32_u *)(((v13 == 0 ? (uint64_t)&g_1424fe138 : 0) | v13) + ((uint64_t)rdx << 2));
            if (v14 == -1) {
                v12 = NULL;
            } else {
                rdx = *(ptr_u *)&g_1424fe100;
                v15 = v14;
                for (;;) {
                    v12 = rdx + (int64_t)v15 * 24;
                    if (*(uint64_u *)v12 == v10) break;
                    v16 = *(uint32_u *)(v12 + 16);
                    if (v16 == -1) {
                        v12 = NULL;
                        break;
                    }
                    v15 = v16;
                }
            }
        }
        *(uint32_u *)v9 = (uint32_t)((fn_t)*(uint64_u *)(v12 == NULL ? 0 : (uint64_t)v12 + 8))((void *)a1 + 136, rdx, v10) /* likely */;
        v17 = v8 + 1;
        v7 = v7 + 16;
        rdx = (void *)__clobbered_rdx;
        v8 = v17;
    } while (v8 < (int32_t)a1->f0x80_32);
    sub_1407e4bf0(a1); return;
}
