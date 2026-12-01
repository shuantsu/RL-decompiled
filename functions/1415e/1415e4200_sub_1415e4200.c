/* sub_1415e4200 @ 0x1415e4200
 * 684 bytes, 28 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e4230 class_14200d360::class_14200d360 (2)
 *   0x1415e423f sub_141374040
 *   0x1415e4258 sub_1413942a0
 *   0x1415e4281 (indirect)
 *   0x1415e42ad (indirect)
 *   0x1415e42ba sub_1415e3630
 *   0x1415e42cd (indirect)
 *   0x1415e42f3 (indirect)
 *   0x1415e432f (indirect)
 *   0x1415e433a class_1420433c0::class_1420433c0
 *   0x1415e4354 sub_141374040
 *   0x1415e4365 sub_1413743d0
 *   0x1415e438e (indirect)
 *   0x1415e43a0 sub_141684470
 *   0x1415e43ce sub_141646230
 *   0x1415e43f0 sub_141543270
 *   0x1415e43fc class_1420086e0::vf4
 *   0x1415e440a sub_14135f700
 *   0x1415e4421 (indirect)
 *   0x1415e443d sub_141613380
 *   0x1415e4448 sub_14165ad30
 *   0x1415e4457 sub_1413c5580
 *   0x1415e4495 sub_14135f700
 *   0x1415e449e class_141dfa7f0::~class_141dfa7f0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415e4200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e4200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415e4200_33 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_141616d00_2 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e4200_0) == 104, "");

struct class_14200d400; /* likely: a class, its layout is in types.h */

struct s_1415e4200_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e4200_32) == 16, "");

struct class_1420433c0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct s_1415e4200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct class_3688 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e4200_33) == 136, "");

struct s_141616d00_2; /* likely: accessed elsewhere (types.h) */

struct class_1420086e0; /* likely: a class, its layout is in types.h */

struct class_142051de0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415e4200_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e4200_34) == 28, "");

// 0x1415e4200 sub_1415e4200 (684 bytes)
// likely: that there is no result (heuristic)
void sub_1415e4200(struct s_1415e4200_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2, *v3, *v5, *v12, *v14, *v17, *v18, *v19, *v21, *v27;
    uint32_t v4, v8, v20, v25;
    struct class_1420086e0 *v6, *v23;
    struct s_1415e4200_34 *v7;
    struct class_14200d400 *v9;
    int32_t v10;
    struct class_14200d400 *v11;
    struct s_1415e4200_32 *v13;
    struct class_1420433c0 *v15;
    struct class_1420433c0 *v16;
    uint8_t v22;
    struct class_142051de0 *v24;
    struct class_1420433c0 *v26;
    struct class_14200d400 *v28;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    *(uint8_t *)a2 = 0;
    class_14200d360__ctor_2((struct class_14200d360 *)local_58);
    sub_141374040(&local_80, *(uint64_u *)*(uint64_u *)a3);
    v1 = sub_1413942a0(local_58, &local_80, 33);
    v2 = (void *)(local_80 & 0xfffffffffffffffc);
    v3 = v2 + 8;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (v4 == 1) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v2) /* likely */;
    }
    if ((uint8_t)v1 == 0) {
        v6 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad30(v6, sub_141613380(local_68, 1500, v6));
        v7 = (struct s_1415e4200_34 *)local_60;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
    } else {
        v9 = (struct class_14200d400 *)local_48;
        v10 = (uint32_t)v9->vt->vf6_Bytes(v9) /* likely */;
        sub_1415e3630((void *)a1 + 96, (int64_t)v10);
        v11 = (struct class_14200d400 *)local_48;
        if ((uint32_t)v11->vt->vf10(v11, a1->f0x60_64, (uint32_t)v10) /* likely */ == (uint32_t)v10) {
            v12 = *(ptr_u *)&g_14251f348;
            v13 = (struct s_1415e4200_32 *)VCALL(v12, 10)(v12, 16, 0) /* likely */;
            if (v13 != NULL) {
                v13->f0x8_64 = a1->f0x60_64;
                v13->f0x0_64 = v10;
            }
            v14 = *(ptr_u *)&g_14251f348;
            shadow_3 = 338;
            v15 = (struct class_1420433c0 *)VCALL(v14, 14)(v14, a1, 368, &shadow_3) /* likely */;
            if (v15 == NULL) {
                v16 = NULL;
            } else {
                v16 = (struct class_1420433c0 *)class_1420433c0__ctor(v15);
            }
            v17 = (void *)shadow_2;
            local_88 = (uint64_t)v16;
            sub_141374040(&local_78, *(uint64_u *)*(uint64_u *)v17);
            sub_1413743d0(local_88 + 24, &local_78);
            v18 = (void *)(local_78 & 0xfffffffffffffffc);
            v19 = v18 + 8;
            v20 = *(uint32_u *)v19;
            *(uint32_u *)v19 = v20 - 1;
            if (v20 == 1) {
                v21 = *(ptr_u *)&g_14251f348;
                VCALL(v21, 12)(v21, v18) /* likely */;
            }
            *(uint32_u *)(local_88 + 16) = v10;
            v22 = (uint8_t)sub_141684470(v13, local_88);
            *(uint8_t *)shadow_1 = v22;
            if (v22 != 0) {
                v23 = *(ptr_u *)(a1->f0x28_64 + 128);
                sub_141646230(v23, &local_70, &local_88, a1->f0x40_64, 0);
                v24 = (struct class_142051de0 *)local_70;
                if (v24 != NULL && ((uint8_t)(uint64_t)v24 & 1) == 0) {
                    v25 = v24->f0x20_32;
                    if ((v25 & 0x3fffff) != 0) {
                        v24->f0x20_32 = v25 - 1;
                        sub_141543270(v24);
                    }
                }
                class_1420086e0__vf4(v23, &local_88) /* likely */;
            }
            v26 = (struct class_1420433c0 *)local_88;
            if (v26 != NULL) {
                sub_14135f700(v26);
            }
            if (v13 != NULL) {
                v27 = *(ptr_u *)&g_14251f348;
                VCALL(v27, 12)(v27, v13) /* likely */;
            }
        }
    }
    v28 = (struct class_14200d400 *)local_48;
    if (v28 != NULL) {
        sub_14135f700(v28);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)local_58);
    return;
}
