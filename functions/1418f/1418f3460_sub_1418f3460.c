/* sub_1418f3460 @ 0x1418f3460
 * 549 bytes, 39 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f349a sub_1418f1260
 *   0x1418f352a sub_1418f3380
 *   0x1418f35c4 (indirect)
 *   0x1418f362d sub_14177bfe0
 *   0x1418f3668 sub_1418f3460
 * structure: 24 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: void sub_1418f3460(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f3460_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418f1260_0 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_1418f3460_32 * */
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1418f3460_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3460_1) == 72, "");

struct s_1418f1260_0; /* likely: accessed elsewhere (types.h) */

struct s_1418f3460_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3460_32) == 16, "");

struct s_1418f3460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_1418f3460_33 * */
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3460_33) == 62, "");

struct s_1418f3460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3460_34) == 32, "");

struct s_1418f3460_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3460_35) == 24, "");

struct s_1418f3460_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f3460_36) == 24, "");

// 0x1418f3460 sub_1418f3460 (549 bytes)
// likely: that there is no result (heuristic)
void sub_1418f3460(uint32_t a1, struct s_1418f3460_1 *a2)
{
    uint64_t v1, v2, v4, v17, v20;
    float v3, v5, v6, v10;
    void *v7, *v8, *v9;
    struct s_1418f3460_33 *v11, *v12;
    struct s_1418f3460_34 *v13;
    uint16_t v14;
    struct s_1418f3460_35 *v15;
    uint32_t v16, v21;
    struct s_1418f3460_36 *v18;
    struct s_1418f3460_32 *v19;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = a1;
    v1 = a1;
    if (a1 >= a2->f0xc_32) {
        return;
    }
    v2 = (v1 << 4) + a2->f0x10_64;
    if (*(uint32_u *)v2 == 0) {
        return;
    }
    sub_1418f1260(a2->f0x0_64, a1, &local_28);
    v3 = as_f32(local_20);
    v4 = a2->f0x8_32;
    if (!(v3 >= a2->f0x20_f32)) {
        return;
    }
    v5 = as_f32(local_28);
    if (!(a2->f0x2c_f32 >= v5)) {
        return;
    }
    v6 = as_f32(local_1c);
    v7 = (void *)a2 + (v4 << 2);
    v8 = v7 + 32;
    if (!(v6 >= *(float_u *)v8)) {
        return;
    }
    v9 = v7 + 44;
    v10 = as_f32(local_24);
    if (!(*(float_u *)v9 >= v10)) {
        return;
    }
    if (!(a2->f0x20_f32 > v5)) {
        if (!(*(float_u *)v8 > v10)) {
            if (a2->f0x2c_f32 >= v3) {
                if (*(float_u *)v9 >= v6) {
                    sub_1418f3380(a1, a2->f0xc_32, a2->f0x10_64, a2->f0x18_64, a2->f0x38_32);
                    return;
                }
            }
        }
    }
    v11 = *(ptr_u *)(v2 + 8);
    if (v11 != NULL) {
        do {
            v12 = (struct s_1418f3460_33 *)v11->f0x20_64;
            shadow_2 = (uint64_t)v12;
            if ((a2->f0x38_32 & v11->f0x38_32) == 0) {
                v11 = v12;
                continue;
            }
            v13 = (struct s_1418f3460_34 *)a2->f0x40_64;
            v14 = v11->f0x3c_16;
            v15 = (void *)v13 + 8;
            shadow_1 = (uint64_t)v15;
            if (v14 != 0xffff) {
                v16 = v11->f0x10_32;
                if (((uint8_t)v16 & 2) == 0) {
                    v11->f0x10_32 = v16 | 2;
                    v17 = *(uint64_u *)&g_14255b968;
                    if (v17 != 0) {
                        ((fn_t)v17)(v11->f0x8_64, v13->f0x18_64 + (uint64_t)v14 * 24) /* likely */;
                        v15 = (struct s_1418f3460_35 *)shadow_1;
                    }
                }
                v18 = (struct s_1418f3460_36 *)(v15->f0x10_64 + (uint64_t)v11->f0x3c_16 * 24);
            } else {
                v18 = NULL;
            }
            if (v18->f0x0_f32 > a2->f0x2c_f32) {
                v11 = v12;
                continue;
            }
            if (a2->f0x20_f32 > v18->f0xc_f32) {
                v11 = v12;
                continue;
            }
            if (v18->f0x4_f32 > a2->f0x30_f32) {
                v11 = v12;
                continue;
            }
            if (a2->f0x24_f32 > v18->f0x10_f32) {
                v11 = v12;
                continue;
            }
            if (v18->f0x8_f32 > a2->f0x34_f32) {
                v11 = v12;
                continue;
            }
            if (a2->f0x28_f32 > v18->f0x14_f32) {
                v11 = v12;
                continue;
            }
            v19 = (struct s_1418f3460_32 *)a2->f0x18_64;
            if (v19->f0x4_32 == v19->f0x0_32) {
                sub_14177bfe0(v19, 1);
            }
            *(ptr_u *)(v19->f0x8_64 + ((uint64_t)v19->f0x4_32 << 3)) = v11;
            v19->f0x4_32 = v19->f0x4_32 + 1;
            v11 = (struct s_1418f3460_33 *)shadow_2;
        } while (v11 != NULL);
        v1 = shadow_0;
    }
    v20 = 1;
    do {
        sub_1418f3460((uint32_t)((uint32_t)(v1 << 2) + v20), a2) /* likely */;
        v21 = (uint32_t)v20 + 1;
        v20 = v21;
    } while (v21 < 5);
    return;
}
