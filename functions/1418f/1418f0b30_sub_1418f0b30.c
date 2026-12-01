/* sub_1418f0b30 @ 0x1418f0b30
 * 757 bytes, 38 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f0b84 sub_141935580
 *   0x1418f0cca sub_1418ef740
 *   0x1418f0d5b (indirect)
 *   0x1418f0d86 sub_141935580
 *   0x1418f0d9f sub_14177bfe0
 *   0x1418f0de6 sub_1418f0b30
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: void sub_1418f0b30(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f0b30_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint64_t f0x20_64; /* struct s_1418f0b30_32 * */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_1418f0b30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f0b30_1) == 56, "");

struct s_1418f0b30_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f0b30_32) == 16, "");

struct s_1418f0b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_1418f0b30_33 * */
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f0b30_33) == 62, "");

struct s_1418f0b30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f0b30_34) == 32, "");

struct s_141935580_2; /* likely: accessed elsewhere (types.h) */

// 0x1418f0b30 sub_1418f0b30 (757 bytes)
// likely: that there is no result (heuristic)
void sub_1418f0b30(uint32_t a1, struct s_1418f0b30_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v4, v10, v34, v36, v38;
    float v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28;
    struct s_1418f0b30_33 *v29, *v30;
    struct s_1418f0b30_34 *v31;
    uint16_t v32;
    uint32_t v33, v39;
    struct s_141935580_2 *v35;
    struct s_1418f0b30_32 *v37;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;

    if (a1 >= a2->f0x0_32) {
        return;
    }
    v1 = (void *)(a2->f0x8_64 + (uint64_t)a1 * 40);
    if (*(uint32_u *)(v1 + 24) == 0) {
        return;
    }
    v2 = v1 + 12;
    sub_141935580((void *)a2 + 16, __noarg, v1, v2, /*out rax*/ &v3);
    if ((uint8_t)v3 == 0) {
        return;
    }
    v4 = *(uint64_u *)v2;
    v5 = *(float_u *)(v1 + 20);
    v6 = a2->f0x10_f32;
    v7 = a2->f0x14_f32;
    v8 = a2->f0x18_f32;
    v9 = a2->f0x1c_f32;
    local_78 = v4;
    v10 = *(uint64_u *)v1;
    v11 = v7 - as_f32((uint32_t)(v4 >> 32));
    v12 = v6 - as_f32((uint32_t)v4);
    local_70 = as_u32(v5);
    v13 = v8 - v5;
    v14 = *(float_u *)(v1 + 8);
    local_68 = v10;
    v15 = v12 * v12;
    local_60 = as_u32(v14);
    v16 = v11 * v11;
    v17 = v13 * v13;
    v18 = v15 + v16;
    v19 = v9 * v9;
    if (!(v17 + v18 >= v19)) {
        v20 = v6 - as_f32((uint32_t)v10);
        v21 = v20 * v20;
        v22 = v21 + v16;
        if (!(v22 + v17 >= v19)) {
            v23 = v7 - as_f32((uint32_t)(v10 >> 32));
            v24 = v23 * v23;
            v25 = v24 + v15;
            if (!(v25 + v17 >= v19)) {
                v26 = v24 + v21;
                if (!(v26 + v17 >= v19)) {
                    v27 = v8 - v14;
                    v28 = v27 * v27;
                    if (!(v28 + v18 >= v19)) {
                        if (!(v28 + v22 >= v19)) {
                            if (!(v28 + v25 >= v19)) {
                                if (!(v28 + v26 >= v19)) {
                                    sub_1418ef740(a1, a2->f0x0_32, a2->f0x8_64, a2->f0x20_64, a2->f0x28_32);
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v29 = *(ptr_u *)(v1 + 32);
    while (v29 != NULL) {
        v30 = (struct s_1418f0b30_33 *)v29->f0x20_64;
        if ((a2->f0x28_32 & v29->f0x38_32) == 0) goto continue_b26;
        v31 = (struct s_1418f0b30_34 *)a2->f0x30_64;
        v32 = v29->f0x3c_16;
        if (v32 != 0xffff) {
            v33 = v29->f0x10_32;
            if (((uint8_t)v33 & 2) == 0) {
                v29->f0x10_32 = v33 | 2;
                v34 = *(uint64_u *)&g_14255b968;
                if (v34 != 0) {
                    ((fn_t)v34)(v29->f0x8_64, v31->f0x18_64 + (uint64_t)v32 * 24) /* likely */;
                }
            }
            v35 = (struct s_141935580_2 *)(v31->f0x18_64 + (uint64_t)v29->f0x3c_16 * 24);
        } else {
            v35 = NULL;
        }
        sub_141935580((void *)a2 + 16, __noarg, v35, (void *)v35 + 12, /*out rax*/ &v36);
        if ((uint8_t)v36 != 0) {
            v37 = (struct s_1418f0b30_32 *)a2->f0x20_64;
            if (v37->f0x4_32 == v37->f0x0_32) {
                sub_14177bfe0(v37, 1);
            }
            *(ptr_u *)(v37->f0x8_64 + ((uint64_t)v37->f0x4_32 << 3)) = v29;
            v37->f0x4_32 = v37->f0x4_32 + 1;
        }
    continue_b26:
        v29 = v30;
    }
    v38 = 1;
    for (;;) {
        sub_1418f0b30((uint32_t)((a1 << 3) + v38), a2) /* likely */;
        v39 = (uint32_t)v38 + 1;
        if (v39 >= 9) {
            return;
        }
        v38 = v39;
    }
}
