/* sub_1418eefb0 @ 0x1418eefb0
 * 541 bytes, 25 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418eefea sub_1418edb00
 *   0x1418eeff0 sub_141747170
 *   0x1418eeffe (indirect)
 *   0x1418ef019 sub_141747170
 *   0x1418ef02d (indirect)
 *   0x1418ef0c3 sub_14178c850
 *   0x1418ef13e (indirect)
 *   0x1418ef156 sub_14179ebc0
 *   0x1418ef171 sub_1418ed930
 *   0x1418ef199 sub_1418ede50
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: i64@rax sub_1418eefb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0ed8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x18_64, f0x20_64, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x40_64, f0x44_32, f0x4c_32, f0x50_64 */

struct s_1418eefb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eefb0_32) == 64, "");

struct s_1418eefb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eefb0_33) == 12, "");

struct s_1418eefb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eefb0_34) == 62, "");

struct s_14179ebc0_1; /* likely: accessed elsewhere (types.h) */

// 0x1418eefb0 sub_1418eefb0 (541 bytes)
// likely: the result (heuristic)
uint64_t sub_1418eefb0(struct class_1420a0ed8 *a1)
{
    struct s_1418eefb0_32 *v1, *v8;
    uint64_t v2, v11, v15, v17;
    void *v3, *v6, *v7, *v10;
    uint32_t v4, v14;
    bool v5;
    struct s_1418eefb0_33 *v9;
    struct s_1418eefb0_34 *v12, *v18;
    uint16_t v13;
    struct s_14179ebc0_1 *v16;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[24];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_78 = 0xfffffffffffffffe;
    v1 = (struct s_1418eefb0_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        v2 = (uint64_t)ret_addr;
    } else {
        sub_1418edb00(v1);
        v3 = (void *)sub_141747170();
        v2 = VCALL(v3, 3)(v3, v1) /* likely */;
        a1->f0x50_64 = 0;
    }
    v4 = a1->f0xc_32 + a1->f0x8_32;
    v5 = v4 == 0;
    if (v5) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v6 = (void *)a1->f0x20_64;
    v7 = (void *)sub_141747170();
    v8 = (struct s_1418eefb0_32 *)VCALL(v7, 0)(v7, 64, 1) /* likely */;
    shadow_0 = (uint64_t)v8;
    if (v8 != NULL) {
        v8->f0x1c_64 = 0;
        v8->f0x18_32 = 0;
        v8->f0x24_32 = 0;
        v8->f0x2c_64 = 0;
        v8->f0x38_64 = 0;
    }
    a1->f0x50_64 = (uint64_t)v8;
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    if (a1->f0x3c_f32 >= a1->f0x30_f32) {
        if (a1->f0x40_f32 >= a1->f0x34_f32 && a1->f0x44_f32 >= a1->f0x38_f32) {
            *(uint128_u *)local_50 = *(uint128_u *)&a1->f0x30_32;
            *(uint64_u *)&local_50[16] = a1->f0x40_64;
            goto L_b20;
        }
    }
    local_70 = 0xff7fffff;
    local_6c = 0xff7fffff;
    local_68 = 0xff7fffff;
    v9 = (struct s_1418eefb0_33 *)sub_14178c850(&local_70, local_60);
    *(uint64_u *)local_50 = v9->f0x0_64;
    *(uint32_u *)&local_50[8] = v9->f0x8_32;
    *(uint64_u *)&local_50[12] = 0xff7fffffff7fffff;
    *(uint32_u *)&local_50[20] = local_68;
    if (!v5) {
        v10 = v6;
        v11 = v4;
        do {
            v12 = *(ptr_u *)v10;
            v13 = v12->f0x3c_16;
            if (v13 != 0xffff) {
                v14 = v12->f0x10_32;
                if (((uint8_t)v14 & 2) == 0) {
                    v12->f0x10_32 = v14 | 2;
                    v15 = *(uint64_u *)&g_14255b968;
                    if (v15 != 0) {
                        ((fn_t)v15)(v12->f0x8_64, a1->f0x18_64 + (uint64_t)v13 * 24) /* likely */;
                    }
                }
                v16 = (struct s_14179ebc0_1 *)(a1->f0x18_64 + (uint64_t)v12->f0x3c_16 * 24);
            } else {
                v16 = NULL;
            }
            sub_14179ebc0(local_50, v16);
            v10 = v10 + 8;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
L_b20:
    v2 = sub_1418ed930(a1->f0x50_64, a1->f0x4c_32, local_50);
    if (!v5) {
        v17 = v4;
        do {
            v18 = *(ptr_u *)v6;
            v18->f0x18_64 = 0;
            v18->f0x20_64 = 0;
            v18->f0x28_64 = 0;
            v2 = sub_1418ede50(a1->f0x50_64, *(uint64_u *)v6, 0);
            v6 = v6 + 8;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    return (v2 & 0xffffffffffffff00) | 1;
}
