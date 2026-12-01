/* sub_140e68820 @ 0x140e68820
 * 847 bytes, 39 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6887e sub_140e71780
 *   0x140e68943 sub_1403a9c70
 *   0x140e68956 (indirect)
 *   0x140e68a11 sub_1403ada40
 *   0x140e68a3d sub_1403b9410
 *   0x140e68a5f sub_1403a9c70
 *   0x140e68a70 (indirect)
 *   0x140e68ab5 sub_1403b9410
 *   0x140e68ad7 sub_1403a9c70
 *   0x140e68ae8 (indirect)
 *   0x140e68b0f (indirect)
 *   0x140e68b2a sub_140e71780
 *   0x140e68b5b sub_1405dc920
 * structure: 23 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142512b68 g_142512b68 read 8
 *   0x142512b88 g_142512b88 read 8
 * interface:
 *   signature: void sub_140e68820(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e68820_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e68820_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64; /* struct s_140e68820_32 * */
            uint8_t _pad_0x38[64];
            uint64_t f0x78_64; /* pointer */
            uint32_t f0x80_32;
            uint8_t _pad_0x84[44];
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[3];
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            uint8_t f0xb8_8;
            uint8_t _pad_0xb9[3];
            union { uint32_t f0xbc_32; float f0xbc_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint32_t f0xb0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e68820_1) == 192, "");

struct s_140e68820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[296];
    uint64_t f0x130_64; /* struct s_140e68820_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e68820_0) == 312, "");

struct s_140e68820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e68820_32) == 153, "");

struct s_140e68820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e68820_33) == 1364, "");

struct s_140e68820_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e68820_34) == 88, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140e68820 sub_140e68820 (847 bytes)
// likely: that there is no result (heuristic)
void sub_140e68820(struct s_140e68820_0 *a1, struct s_140e68820_1 *a2, float a3)
{
    struct s_140e68820_32 *v1, *v21;
    uint8_t v2;
    float v3, v4;
    uint32_t v5, v8;
    void *v6, *v9, *v10;
    uint64_t v7, v12, v15, v20;
    struct s_140e68820_34 *v11, *v14, *v16, *v19;
    struct s_1403b9410_0 *v13, *v17;
    struct s_1403b9410_1 *v18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140e68820_32 *)a2->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        if (v2 == 1) {
            v3 = a2->f0x28_f32;
            if (v3 > 0.0f) {
                v4 = a3 + a2->f0xb4_f32;
                v5 = a2->f0xb0_32;
                a2->f0xb4_f32 = v4;
                if (((uint8_t)v5 & 2) != 0 && v4 >= v3) {
                    a2->f0xb0_32 = v5 & 0xfffffffd;
                    a2->f0xbc_32 = *(uint32_u *)(a1->f0x130_64 + 1360);
                }
            }
            if ((a2->f0xb0_8 & 2) != 0) {
                return;
            }
            if (!(*(float_u *)(a1->f0x130_64 + 1360) >= a2->f0xbc_f32 + a2->f0x24_f32)) {
                return;
            }
            a2->f0xb8_8 = 2;
            v6 = (void *)a1->f0x0_64;
            shadow_1 = (uint64_t)v1;
            v7 = *(uint64_u *)(v6 + 536);
            ((fn_t)v7)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142512b88, 0), &shadow_1, 0) /* likely */;
            if ((*(uint8_t *)(a2->f0x30_64 + 152) & 1) != 0) {
                return;
            }
        } else {
            if (v2 != 2) {
                return;
            }
            if ((v1->f0x98_8 & (v2 - 1)) != 0) {
                if ((a2->f0xb0_8 & 2) == 0) {
                    return;
                }
                sub_140e71780(a1, v1);
                a2->f0xb4_32 = 0;
                a2->f0xb8_8 = 1;
                return;
            }
        }
        a2->f0xb8_8 = 0;
        return;
    }
    v8 = a2->f0xb0_32;
    if (((uint8_t)v8 & 2) == 0) {
        if ((v1->f0x98_8 & 1) != 0) {
            sub_1405dc920(v1);
        }
    } else {
        if (!(*(float_u *)(a1->f0x130_64 + 1360) >= a2->f0xbc_f32 + a2->f0x20_f32)) {
            return;
        }
        if (((uint8_t)v8 & 4) == 0) {
            a2->f0xb0_32 = v8 | 4;
            v9 = (void *)a2->f0x78_64;
            v10 = v9 + ((int64_t)(int32_t)a2->f0x80_32 << 3);
            if (v9 != v10) {
                if ((uint64_t)a1 != 0xffffffffffffffff) {
                    do {
                        v11 = *(ptr_u *)v9;
                        if (v11 != NULL) {
                            v12 = *(uint64_u *)&g_1423b8e68;
                            v13 = (struct s_1403b9410_0 *)v11->f0x50_64;
                            shadow_1 = 0;
                            v14 = (struct s_140e68820_34 *)sub_1403b9410(v13, a1, 0, 0, v11, v12, 0, 0);
                            *(ptr_u *)v9 = v14;
                            v15 = *(uint64_u *)(v14->f0x0_64 + 536);
                            ((fn_t)v15)(v14, sub_1403a9c70(v14, *(uint64_u *)&g_142512b68, 0), 0, 0) /* likely */;
                        }
                        v9 = v9 + 8;
                    } while (v9 != v10);
                } else {
                    do {
                        v16 = *(ptr_u *)v9;
                        if (v16 != NULL) {
                            v17 = (struct s_1403b9410_0 *)v16->f0x50_64;
                            shadow_1 = 0;
                            v18 = (struct s_1403b9410_1 *)sub_1403ada40();
                            v19 = (struct s_140e68820_34 *)sub_1403b9410(v17, v18, 0, 0, v16, *(uint64_u *)&g_1423b8e68, 0, 0);
                            *(ptr_u *)v9 = v19;
                            v20 = *(uint64_u *)(v19->f0x0_64 + 536);
                            ((fn_t)v20)(v19, sub_1403a9c70(v19, *(uint64_u *)&g_142512b68, 0), 0, 0) /* likely */;
                        }
                        v9 = v9 + 8;
                    } while (v9 != v10);
                }
            }
        }
        VCALL(a1, 211)(a1, a2->f0x30_64) /* likely */;
        v21 = (struct s_140e68820_32 *)a2->f0x30_64;
        if (v21 != NULL) {
            if ((v21->f0x98_8 & 1) != 0) {
                sub_140e71780(a1, v21);
                a2->f0xb4_32 = 0;
                a2->f0xb8_8 = 1;
                return;
            }
        }
    }
    return;
}
