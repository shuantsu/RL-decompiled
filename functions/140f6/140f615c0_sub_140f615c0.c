/* sub_140f615c0 @ 0x140f615c0
 * 765 bytes, 40 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f615f7 sub_14094d1d0
 *   0x140f6160a sub_14094d1d0
 *   0x140f6162b sub_14094d1d0
 *   0x140f61670 sub_140f315a0
 *   0x140f61687 sub_14094d1d0
 *   0x140f6169e sub_14094d1d0
 *   0x140f616c9 sub_14094d1d0
 *   0x140f61722 sub_140f315a0
 *   0x140f61756 sub_14094d1d0
 *   0x140f6176d sub_14094d1d0
 *   0x140f61789 sub_14094d1d0
 *   0x140f617d3 sub_14094d1d0
 *   0x140f617ea sub_14094d1d0
 *   0x140f6180d sub_140f47a30
 *   0x140f61849 sub_14094d1d0
 *   0x140f618ad sub_140f315a0
 * structure: 27 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140f615c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ecc600; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xac_8, f0xb0_64, f0xb8_32, f0xc0_8, f0xc4_64, f0xcc_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f615c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2584];
    uint64_t f0xa18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f615c0_32) == 2592, "");

struct s_140f615c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2584];
    uint64_t f0xa18_64; /* struct s_140f615c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f615c0_33) == 2592, "");

struct s_140f615c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f615c0_34) == 228, "");

struct s_140f615c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2584];
    uint64_t f0xa18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f615c0_35) == 2592, "");

struct s_140f615c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2584];
    uint64_t f0xa18_64; /* struct s_140f615c0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f615c0_36) == 2592, "");

struct s_140f615c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f615c0_37) == 188, "");

struct s_140f615c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2584];
    uint64_t f0xa18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f615c0_38) == 2592, "");

struct s_140f615c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2584];
    uint64_t f0xa18_64; /* struct s_140f615c0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f615c0_39) == 2592, "");

struct s_140f615c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f615c0_40) == 97, "");

struct s_140f615c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f615c0_43 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[1544];
    uint64_t f0x6a4_64;
    union { uint32_t f0x6ac_32; float f0x6ac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f615c0_41) == 1712, "");

struct s_140f315a0_2; /* likely: accessed elsewhere (types.h) */

struct s_140f615c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2584];
    uint64_t f0xa18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f615c0_42) == 2592, "");

struct s_140f615c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f615c0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f615c0_43) == 136, "");

struct s_140f615c0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2584];
    uint64_t f0xa18_64; /* struct s_140f615c0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f615c0_44) == 2592, "");

struct s_140f615c0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[47];
    union { uint32_t f0x90_32; float f0x90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f615c0_45) == 148, "");

// 0x140f615c0 sub_140f615c0 (765 bytes)
// likely: that there is no result (heuristic)
void sub_140f615c0(struct class_141ecc600 *a1)
{
    uint8_t v1, v21;
    struct s_14094d1d0_0 *v2;
    struct s_140f615c0_41 *v3, *v26;
    uint64_t v4, v10, v18, v20;
    struct s_140f615c0_43 *v5;
    struct s_140f615c0_45 *v6;
    struct s_140f315a0_2 *v7;
    float v8, v9, v15, v22;
    uint32_t v11;
    struct s_14094d1d0_0 *v12;
    struct s_140f615c0_33 *v13;
    struct s_140f615c0_34 *v14;
    struct s_14094d1d0_0 *v16;
    struct s_140f615c0_37 *v17;
    int32_t v19, v23;
    struct s_14094d1d0_0 *v24;
    struct s_140f615c0_40 *v25;
    uint64_t local_18;
    uint32_t local_10;

    v1 = a1->f0xac_8;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_1424ffc98;
        if (v2 == NULL) {
            return;
        }
        if (sub_14094d1d0(v2, 0) == 0) {
            return;
        }
        if (*(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2584) == 0) {
            return;
        }
        v3 = (struct s_140f615c0_41 *)a1->f0x90_64;
        if (v3 == NULL) {
            return;
        }
        v4 = sub_140f47a30();
        if (v4 != 0) {
            v5 = (struct s_140f615c0_43 *)v3->f0x50_64;
            if (v5 == NULL) {
                return;
            }
            while ((uint64_t)v5 != v4) {
                v5 = (struct s_140f615c0_43 *)v5->f0x80_64;
                if (v5 == NULL) {
                    return;
                }
            }
        }
        v6 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2584);
        v7 = (void *)v6 + 152;
        if ((v6->f0x60_8 & 8) != 0) {
            v8 = v3->f0x6ac_f32;
            v9 = v6->f0x90_f32;
            local_18 = v3->f0x6a4_64;
            local_10 = as_u32(v8);
            if (!(v9 > v8)) {
                return;
            }
            sub_140f315a0(a1, &local_18, v7);
            return;
        }
        v10 = v3->f0x90_64;
        v11 = v3->f0x98_32;
    } else {
        if (v1 != 1) {
            return;
        }
        v12 = *(ptr_u *)&g_1424ffc98;
        if (v12 == NULL) {
            return;
        }
        if (sub_14094d1d0(v12, 0) != 0) {
            if (*(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2584) != 0 && (a1->f0xc0_8 & 1) != 0) {
                v13 = (struct s_140f615c0_33 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
                local_18 = a1->f0xc4_64;
                v14 = (struct s_140f615c0_34 *)v13->f0xa18_64;
                v15 = a1->f0xcc_f32;
                local_10 = as_u32(v15);
                if (v14->f0xe0_f32 > v15) {
                    sub_140f315a0(a1, &local_18, (void *)v14 + 232);
                }
            }
        }
        v16 = *(ptr_u *)&g_1424ffc98;
        if (v16 == NULL) {
            return;
        }
        if (sub_14094d1d0(v16, 0) != 0) {
            if (*(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2584) != 0) {
                v17 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2584);
                if ((int32_t)a1->f0xb8_32 >= 1) {
                    v18 = 0;
                    v19 = 0;
                    do {
                        v20 = a1->f0xb0_64 + v18;
                        v21 = *(uint8_t *)v20 & 2;
                        v22 = *(float_u *)(v20 + 32);
                        local_18 = *(uint64_u *)(v20 + 24);
                        local_10 = as_u32(v22);
                        if (v21 == 0) goto continue_b16;
                        if (v17->f0xb8_f32 > v22) {
                            sub_140f315a0(a1, &local_18, (void *)v17 + 192);
                        }
                    continue_b16:
                        v23 = v19 + 1;
                        v18 = v18 + 80;
                        v19 = v23;
                    } while (v19 < (int32_t)a1->f0xb8_32);
                }
            }
        }
        v24 = *(ptr_u *)&g_1424ffc98;
        if (v24 == NULL) {
            return;
        }
        if (sub_14094d1d0(v24, 0) == 0) {
            return;
        }
        if (*(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2584) == 0) {
            return;
        }
        v25 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2584);
        if ((v25->f0x60_8 & 0x10) == 0) {
            return;
        }
        v26 = (struct s_140f615c0_41 *)a1->f0x90_64;
        v10 = v26->f0x90_64;
        v11 = v26->f0x98_32;
        v7 = (void *)v25 + 376;
    }
    local_18 = v10;
    local_10 = v11;
    sub_140f315a0(a1, &local_18, v7);
    return;
}
