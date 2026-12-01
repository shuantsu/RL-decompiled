/* sub_1418f2ae0 @ 0x1418f2ae0
 * 567 bytes, 26 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f2b1a sub_1418f0fa0
 *   0x1418f2b20 sub_141747170
 *   0x1418f2b2e (indirect)
 *   0x1418f2b4d sub_141747170
 *   0x1418f2b61 (indirect)
 *   0x1418f2be8 sub_14178c850
 *   0x1418f2c5d (indirect)
 *   0x1418f2c74 sub_14179ebc0
 *   0x1418f2cc2 sub_1418f0e70
 *   0x1418f2ce9 sub_1418f1960
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: i64@rax sub_1418f2ae0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a10b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x18_64, f0x20_64, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x40_64, f0x44_32, f0x48_32, f0x4c_32, f0x50_64 */

struct s_1418f2ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f2ae0_32) == 56, "");

struct s_1418f2ae0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f2ae0_33) == 12, "");

struct s_1418f2ae0_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418f2ae0_34) == 62, "");

struct s_14179ebc0_1; /* likely: accessed elsewhere (types.h) */

// 0x1418f2ae0 sub_1418f2ae0 (567 bytes)
// likely: the result (heuristic)
uint64_t sub_1418f2ae0(struct class_1420a10b0 *a1)
{
    uint64_t rax; // = rax at entry
    struct s_1418f2ae0_32 *v1, *v7;
    void *v2, *v5, *v6;
    uint32_t v3, v12, v15;
    bool v4;
    struct s_1418f2ae0_33 *v8;
    uint64_t v9, v13, v16, v17;
    struct s_1418f2ae0_34 *v10, *v18;
    uint16_t v11;
    struct s_14179ebc0_1 *v14;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[24];
    uint8_t local_38[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_88 = 0xfffffffffffffffe;
    v1 = (struct s_1418f2ae0_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        sub_1418f0fa0(v1);
        v2 = (void *)sub_141747170();
        rax = VCALL(v2, 3)(v2, v1) /* likely */;
        a1->f0x50_64 = 0;
    }
    v3 = a1->f0xc_32 + a1->f0x8_32;
    v4 = v3 == 0;
    if (v4) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v5 = (void *)a1->f0x20_64;
    shadow_0 = (uint64_t)v5;
    v6 = (void *)sub_141747170();
    v7 = (struct s_1418f2ae0_32 *)VCALL(v6, 0)(v6, 56, 1) /* likely */;
    shadow_1 = (uint64_t)v7;
    if (v7 != NULL) {
        v7->f0x10_64 = 0;
        v7->f0x18_32 = 0;
        v7->f0x24_64 = 0;
        v7->f0x30_64 = 0;
    }
    a1->f0x50_64 = (uint64_t)v7;
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    if (a1->f0x3c_f32 >= a1->f0x30_f32) {
        if (a1->f0x40_f32 >= a1->f0x34_f32 && a1->f0x44_f32 >= a1->f0x38_f32) {
            *(uint128_u *)local_60 = *(uint128_u *)&a1->f0x30_32;
            *(uint64_u *)&local_60[16] = a1->f0x40_64;
            goto L_b21;
        }
    }
    local_80 = 0xff7fffff;
    local_7c = 0xff7fffff;
    local_78 = 0xff7fffff;
    v8 = (struct s_1418f2ae0_33 *)sub_14178c850(&local_80, &local_70);
    *(uint64_u *)local_60 = v8->f0x0_64;
    *(uint32_u *)&local_60[8] = v8->f0x8_32;
    *(uint64_u *)&local_60[12] = 0xff7fffffff7fffff;
    *(uint32_u *)&local_60[20] = local_78;
    if (!v4) {
        v9 = v3;
        do {
            v10 = *(ptr_u *)v5;
            v11 = v10->f0x3c_16;
            if (v11 != 0xffff) {
                v12 = v10->f0x10_32;
                if (((uint8_t)v12 & 2) == 0) {
                    v10->f0x10_32 = v12 | 2;
                    v13 = *(uint64_u *)&g_14255b968;
                    if (v13 != 0) {
                        ((fn_t)v13)(v10->f0x8_64, a1->f0x18_64 + (uint64_t)v11 * 24) /* likely */;
                    }
                }
                v14 = (struct s_14179ebc0_1 *)(a1->f0x18_64 + (uint64_t)v10->f0x3c_16 * 24);
            } else {
                v14 = NULL;
            }
            sub_14179ebc0(local_60, v14);
            v5 = v5 + 8;
            v9 = v9 - 1;
        } while (v9 != 0);
        v5 = (void *)shadow_0;
    }
L_b21:
    local_70 = *(uint32_u *)local_60;
    v15 = a1->f0x48_32;
    v16 = (uint64_t)local_38 + ((uint64_t)v15 << 2);
    local_6c = *(uint32_u *)(v16 - 40);
    local_68 = *(uint32_u *)&local_60[12];
    local_64 = *(uint32_u *)(v16 - 28);
    rax = sub_1418f0e70(a1->f0x50_64, a1->f0x4c_32, &local_70, v15);
    if (!v4) {
        v17 = v3;
        do {
            v18 = *(ptr_u *)v5;
            v18->f0x18_64 = 0;
            v18->f0x20_64 = 0;
            v18->f0x28_64 = 0;
            rax = sub_1418f1960(a1->f0x50_64, *(uint64_u *)v5, 0);
            v5 = v5 + 8;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    return (rax & 0xffffffffffffff00) | 1;
}
