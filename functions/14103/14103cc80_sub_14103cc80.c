/* sub_14103cc80 @ 0x14103cc80
 * 980 bytes, 39 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103ccab sub_141037150
 *   0x14103ccee sub_1410370d0
 *   0x14103cd07 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14103cd1f class_141f1dac0::class_141f1dac0
 *   0x14103cd34 sub_14100e7e0
 *   0x14103cd42 sub_140fe0f90
 *   0x14103cd5a sub_14100e7e0
 *   0x14103cd68 sub_140fe0f10
 *   0x14103cdcc sub_14100f460
 *   0x14103cde4 (indirect)
 *   0x14103ce27 (indirect)
 *   0x14103ce49 (indirect)
 *   0x14103ce53 sub_14100fc90
 *   0x14103ce64 sub_1410374a0
 *   0x14103ce7a sub_1410370d0
 *   0x14103ce8e sub_1410370d0
 *   0x14103ceb8 sub_14103c690
 *   0x14103ced1 sub_14103fff0
 *   0x14103ced9 sub_1410370d0
 *   0x14103cefa sub_14103f140
 *   0x14103cf07 sub_14103fff0
 *   0x14103cf14 sub_1410370d0
 *   0x14103cf35 sub_141033300
 *   0x14103cf50 sub_14103f140
 *   0x14103cf81 sub_141009450
 *   0x14103cfea sub_14105c970
 *   0x14103cff9 sub_1410370d0
 *   0x14103d024 sub_14105c970
 *   0x14103d033 sub_1410370d0
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 *   0x142517c20 g_142517c20 read 8
 * interface:
 *   signature: i32@rax sub_14103cc80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14103cc80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14103cc80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3479 * */
    uint8_t _pad_0x10[88];
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64; /* struct s_14100cc20_2 * */
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[27];
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[132];
    uint16_t f0x140_16;
    uint8_t _pad_0x142[2];
    uint8_t f0x144_8;
    uint8_t _pad_0x145[3];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103cc80_0) == 332, "");

struct s_1410370d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141f1dac0; /* likely: a class, its layout is in types.h; fields used here: f0x154_32, f0x1b8_64, f0x200_64 */

struct s_14100cc20_2; /* likely: accessed elsewhere (types.h) */

struct s_140fe0f90_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe0f10_0; /* likely: accessed elsewhere (types.h) */

struct s_14103cc80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103cc80_32) == 12, "");

struct s_14103f140_16; /* likely: accessed elsewhere (types.h) */

struct s_14103cc80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103cc80_33) == 9, "");

// 0x14103cc80 sub_14103cc80 (980 bytes)
// likely: the result (heuristic)
int32_t sub_14103cc80(struct s_14103cc80_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1410370d0_0 *v1;
    bool v2, v26;
    uint64_t v3, v6, v7, v9, v10, v22;
    struct class_141f1dac0 *v4;
    struct class_141f1dac0 *v5, *v8, *v12, *v13, *v16, *v18, *v19, *v32;
    uint8_t v11, v31;
    uint32_t v14, v15, v17, v24, v25, v27, v28, v33, v34, v35;
    void *v20, *v23;
    struct s_14103cc80_32 *v21;
    struct s_14100cc20_2 *v29;
    uint16_t v30;
    uint64_t local_78;
    uint16_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t shadow_0[2]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_1410370d0_0 *)a5;
    a1->f0x68_64 = (uint64_t)a2;
    sub_141037150((void *)a1 + 112, v1);
    v2 = a1->f0x70_64 == 0;
    a1->f0x144_8 = (v2 | (a1->f0x144_8 & 0xfe)) & 0xfd;
    if (!v2) {
        v3 = a1->f0x80_64;
        if (v3 == 0) {
            sub_1410370d0(v1);
            return 2;
        }
        v4 = (struct class_141f1dac0 *)AK__MemoryMgr__Malloc(5, 528) /* likely */;
        if (v4 == NULL) {
            a1->f0x8_64 = 0;
            sub_1410370d0(v1);
            return 52;
        }
        v5 = (struct class_141f1dac0 *)class_141f1dac0__ctor(v4, v3, a1->f0x70_64);
        a1->f0x8_64 = (uint64_t)v5;
        if (v5 == NULL) {
            sub_1410370d0(v1);
            return 52;
        }
        v6 = sub_14100e7e0(v5);
        v7 = sub_140fe0f90(*(uint64_u *)&g_142517c20, (uint32_t)v6);
        a1->f0x98_8 = a1->f0x98_8 & 0xfd;
        v8 = (struct class_141f1dac0 *)a1->f0x8_64;
        a1->f0x98_8 = a1->f0x98_8 | ((uint8_t)v7 << 1);
        v9 = sub_14100e7e0(v8);
        v10 = sub_140fe0f10(*(uint64_u *)&g_142517c20, (uint32_t)v9);
        v11 = a1->f0x98_8;
        v12 = (struct class_141f1dac0 *)a1->f0x8_64;
        a1->f0x98_8 = ((((uint8_t)v10 << 2) ^ v11) & 0x7c) ^ v11;
        v12->f0x200_64 = (uint64_t)a1;
        v13 = (struct class_141f1dac0 *)a1->f0x8_64;
        *(uint8_t *)shadow_0 = 0;
        v14 = (uint32_t)sub_14100f460(v13, -1.0f, 0, 1, shadow_1, 0, shadow_0);
        if (v14 != 1) {
            v15 = v14;
            sub_1410370d0(v1);
            return v15;
        }
        v16 = (struct class_141f1dac0 *)a1->f0x8_64;
        v17 = (uint32_t)v16->vt->vf10(v16) /* likely */;
        if (v17 != 1) {
            v15 = v17;
            sub_1410370d0(v1);
            return v15;
        }
        v18 = (struct class_141f1dac0 *)a1->f0x8_64;
        local_78 = 0;
        local_70 = 0xff00;
        local_60 = 0;
        local_58 = 0;
        local_50 = 0;
        local_4c = 1;
        local_48 = 0;
        v18->vt->vf12(v18, &local_78, 1) /* likely */;
        v19 = (struct class_141f1dac0 *)a1->f0x8_64;
        v20 = (void *)v19->f0x1b8_64;
        VCALL(v20, 39)(v20, &local_78, (void *)v19 + 120, 0, 1) /* likely */;
        sub_14100fc90(a1->f0x8_64);
    }
    v21 = (struct s_14103cc80_32 *)sub_1410374a0((void *)a1 + 112);
    if (v21 == NULL) {
        v22 = 0;
    } else {
        v22 = v21->f0x8_32;
    }
    v23 = (void *)a1 + 168;
    v24 = a1->f0xb4_32;
    v25 = v22 + 1;
    if (v25 > v24) {
        v26 = (uint8_t)sub_14103c690(v23, v25 - v24) != 0;
        if (!v26) {
            sub_14103fff0(v23);
            sub_1410370d0(v1);
            return v26 ? (uint32_t)1 : 52;
        }
    }
    *(uint16_u *)shadow_0 = 511;
    if (sub_14103f140(v23, shadow_0) != 0) {
        if ((uint32_t)v22 != 0) {
            *(uint8_t *)&shadow_0[1] = 0;
            v27 = 0;
            do {
                *(uint8_t *)shadow_0 = *(uint8_t *)(sub_141033300(v21, v27) + 8);
                if (sub_14103f140(v23, shadow_0) == 0) {
                    sub_1410370d0(v1);
                    return 52;
                }
                v28 = v27 + 1;
                v27 = v28;
            } while (v27 < (uint32_t)v22);
        }
        v29 = (struct s_14100cc20_2 *)a1->f0x70_64;
        a1->f0xb8_32 = a3;
        a1->f0x148_32 = 4;
        if (v29 == NULL) {
            v30 = 0;
        } else {
            v30 = (uint16_t)sub_141009450(v29, a1->f0x80_64);
        }
        if ((a1->f0x140_16 != 0) ^ (v30 != 0)) {
            a1->f0x144_8 = a1->f0x144_8 | 2;
        }
        v31 = a1->f0x144_8 & 2;
        a1->f0x140_16 = v30;
        if (v31 != 0) {
            v32 = (struct class_141f1dac0 *)a1->f0x8_64;
            if (v32 != NULL) {
                v32->f0x154_32 = 0x42ca0000;
            }
        }
        v33 = (uint32_t)sub_14105c970((void *)a1 + 264, &g_14238fea0, 2, 16, 8);
        if (v33 == 1) {
            v34 = (uint32_t)sub_14105c970((void *)a1 + 208, &g_14238fea0, 2, 4, 4);
            if (v34 == 1) {
                sub_1410370d0(v1);
                return v34;
            }
            v35 = v34;
        } else {
            v35 = v33;
        }
        sub_1410370d0(v1);
        return v35;
    }
    sub_14103fff0(v23);
    sub_1410370d0(v1);
    return 52;
}
