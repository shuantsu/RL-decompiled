/* sub_1418f4830 @ 0x1418f4830
 * 684 bytes, 46 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f4876 sub_1418f1260
 *   0x1418f4979 sub_1418f3380
 *   0x1418f4a1b (indirect)
 *   0x1418f4a46 sub_141935580
 *   0x1418f4a5f sub_14177bfe0
 *   0x1418f4aa6 sub_1418f4830
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: void sub_1418f4830(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f4830_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418f1260_0 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[8];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint64_t f0x28_64; /* struct s_1418f4830_32 * */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* struct s_1418f4830_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4830_1) == 64, "");

struct s_1418f1260_0; /* likely: accessed elsewhere (types.h) */

struct s_1418f4830_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4830_32) == 16, "");

struct s_1418f4830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_1418f4830_33 * */
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4830_33) == 62, "");

struct s_1418f4830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4830_34) == 32, "");

struct s_1418f4830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4830_35) == 24, "");

struct s_141935580_2; /* likely: accessed elsewhere (types.h) */

// 0x1418f4830 sub_1418f4830 (684 bytes)
// likely: that there is no result (heuristic)
void sub_1418f4830(uint32_t a1, struct s_1418f4830_1 *a2)
{
    uint64_t v1, v2, v5, v11, v35, v37, v39;
    float v3, v4, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28;
    struct s_1418f4830_33 *v29, *v30;
    struct s_1418f4830_34 *v31;
    uint16_t v32;
    struct s_1418f4830_35 *v33;
    uint32_t v34, v40;
    struct s_141935580_2 *v36;
    struct s_1418f4830_32 *v38;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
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
    sub_1418f1260(a2->f0x0_64, a1, &local_68);
    v3 = a2->f0x18_f32;
    v4 = as_f32(local_68);
    v5 = a2->f0x8_32;
    v6 = a2->f0x24_f32;
    v7 = as_f32(local_60);
    if (v3 >= v4) {
        if (!(v3 > v7)) {
            v8 = 0.0f;
        } else {
            v9 = v3 - v7;
            v8 = v9 * v9;
        }
    } else {
        v10 = v3 - v4;
        v8 = v10 * v10;
    }
    v11 = (uint64_t)&a2->f0x18_32 + (v5 << 2);
    v12 = *(float_u *)v11;
    v13 = as_f32(local_64);
    v14 = as_f32(local_5c);
    if (v12 >= v13) {
        if (v12 > v14) {
            v15 = v12 - v14;
            v8 = v8 + v15 * v15;
        }
    } else {
        v16 = v12 - v13;
        v8 = v8 + v16 * v16;
    }
    if (v8 > v6 * v6) {
        return;
    }
    v17 = *(float_u *)v11;
    v18 = a2->f0x18_f32;
    v19 = a2->f0x24_f32;
    v20 = v17 - v14;
    v21 = v19 * v19;
    v22 = v18 - v7;
    v23 = v20 * v20;
    v24 = v22 * v22;
    if (!(v24 + v23 >= v21)) {
        v25 = v18 - v4;
        v26 = v25 * v25;
        if (!(v26 + v23 >= v21)) {
            v27 = v17 - v13;
            v28 = v27 * v27;
            if (!(v28 + v24 >= v21)) {
                if (!(v28 + v26 >= v21)) {
                    sub_1418f3380(a1, a2->f0xc_32, a2->f0x10_64, a2->f0x28_64, a2->f0x30_32);
                    return;
                }
            }
        }
    }
    v29 = *(ptr_u *)(v2 + 8);
    if (v29 != NULL) {
        do {
            v30 = (struct s_1418f4830_33 *)v29->f0x20_64;
            shadow_2 = (uint64_t)v30;
            if ((a2->f0x30_32 & v29->f0x38_32) == 0) {
                v29 = v30;
                continue;
            }
            v31 = (struct s_1418f4830_34 *)a2->f0x38_64;
            v32 = v29->f0x3c_16;
            v33 = (void *)v31 + 8;
            shadow_1 = (uint64_t)v33;
            if (v32 != 0xffff) {
                v34 = v29->f0x10_32;
                if (((uint8_t)v34 & 2) == 0) {
                    v29->f0x10_32 = v34 | 2;
                    v35 = *(uint64_u *)&g_14255b968;
                    if (v35 != 0) {
                        ((fn_t)v35)(v29->f0x8_64, v31->f0x18_64 + (uint64_t)v32 * 24) /* likely */;
                        v33 = (struct s_1418f4830_35 *)shadow_1;
                    }
                }
                v36 = (struct s_141935580_2 *)(v33->f0x10_64 + (uint64_t)v29->f0x3c_16 * 24);
            } else {
                v36 = NULL;
            }
            sub_141935580((void *)a2 + 24, __noarg, v36, (void *)v36 + 12, /*out rax*/ &v37);
            if ((uint8_t)v37 != 0) {
                v38 = (struct s_1418f4830_32 *)a2->f0x28_64;
                if (v38->f0x4_32 == v38->f0x0_32) {
                    sub_14177bfe0(v38, 1);
                }
                *(ptr_u *)(v38->f0x8_64 + ((uint64_t)v38->f0x4_32 << 3)) = v29;
                v38->f0x4_32 = v38->f0x4_32 + 1;
                v30 = (struct s_1418f4830_33 *)shadow_2;
            }
            v29 = v30;
        } while (v29 != NULL);
        v1 = shadow_0;
    }
    v39 = 1;
    do {
        sub_1418f4830((uint32_t)((uint32_t)(v1 << 2) + v39), a2) /* likely */;
        v40 = (uint32_t)v39 + 1;
        v39 = v40;
    } while (v40 < 5);
    return;
}
