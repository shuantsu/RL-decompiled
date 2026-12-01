/* sub_1418a8970 @ 0x1418a8970
 * 637 bytes, 29 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a89c5 sub_1418d2870
 *   0x1418a89f7 sub_1418a4520
 *   0x1418a8ab1 (indirect)
 *   0x1418a8abf (indirect)
 *   0x1418a8ad1 (indirect)
 *   0x1418a8ae3 (indirect)
 *   0x1418a8b31 sub_1418a4680
 *   0x1418a8b47 sub_1418030a0
 * structure: 20 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418a8970(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209aed8; /* likely: a class, its layout is in types.h */

struct s_1418a8970_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1232];
            uint64_t f0x4d0_64; /* struct s_1418a8970_32 * */
            uint64_t f0x4d8_64;
            uint32_t f0x4e0_32;
            uint8_t _pad_0x4e4[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1248];
            uint64_t f0x4e0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8970_0) == 1256, "");

struct s_1418a8970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8970_32) == 1084, "");

struct s_1418a8970_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1418a8970_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8970_33) == 16, "");

struct s_141807590_1; /* likely: accessed elsewhere (types.h) */

struct s_1418a8970_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1418a8970_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8970_34) == 128, "");

struct s_1418a4680_0; /* likely: accessed elsewhere (types.h) */

struct s_1418a8970_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1418030a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8970_35) == 648, "");

struct s_1418030a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418a8970 sub_1418a8970 (637 bytes)
// likely: that there is no result (heuristic)
void sub_1418a8970(struct s_1418a8970_0 *a1, struct class_14209aed8 *a2)
{
    struct s_1418a8970_32 *v1;
    uint128_t v2;
    uint64_t v3, v9;
    struct s_1418a8970_33 *v4;
    uint32_t v5;
    void *v6, *v8, *v10, *v11, *v15, *v16, *v18;
    int32_t v7, v17, v19;
    struct s_141807590_1 *v12;
    struct s_1418a8970_34 *v13;
    struct s_1418a4680_0 *v14;
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_68[16];
    uint32_t local_58;
    uint32_t local_54;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_58 = 0xff7fffff;
    local_54 = 0xff7fffff;
    local_78 = 0xff7fffff;
    local_74 = 0xff7fffff;
    *(uint64_u *)local_68 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_68[8] = 0xff7fffff7f7fffff;
    *(uint64_u *)local_88 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_88[8] = 0xff7fffff7f7fffff;
    sub_1418d2870(a2, local_68);
    local_a8 = (uint64_t)a1 + 176;
    v1 = (struct s_1418a8970_32 *)a1->f0x4d0_64;
    a1->f0x4d8_64 = 0;
    a1->f0x4e0_32 = 0xffffffff;
    if (v1->f0x438_32 != 0) {
        sub_1418a4520((void *)a1 + 1232);
    }
    v2 = *(uint128_u *)&a1->f0x4d0_64;
    v3 = a1->f0x4e0_64;
    *(uint128_u *)local_a0 = v2;
    v4 = (struct s_1418a8970_33 *)(uint64_t)v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    *(uint64_u *)local_90 = v3;
    shadow_3 = (uint64_t)v4;
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)local_90;
    v6 = *(ptr_u *)local_a0;
    shadow_2 = v5;
    v7 = v5;
    for (;;) {
        v8 = (void *)v4->f0x0_64;
        v9 = v8 == NULL ? 0 : (uint64_t)v8 - 128;
        v10 = *(ptr_u *)(v9 + 96);
        v11 = *(ptr_u *)(v9 + 88);
        if (v11 != v10) {
            v12 = (struct s_141807590_1 *)shadow_1;
            v13 = (struct s_1418a8970_34 *)shadow_0;
            v14 = (struct s_1418a4680_0 *)local_a8;
            do {
                v15 = *(ptr_u *)v11;
                v16 = (void *)(v15 == NULL ? 0 : (uint64_t)v15 - 8);
                if ((*(uint8_t *)(v16 + 424) & 7) != 0) goto continue_b18;
                if (VCALL(v16, 2)(v16) /* likely */ == 0) {
                    if ((uint32_t)VCALL(v16, 1)(v16) /* likely */ == 6) goto L_b17;
                    if ((uint32_t)VCALL(v16, 1)(v16) /* likely */ == 7) goto L_b17;
                }
                VCALL(v16, 134)(v16, local_88) /* likely */;
                if (!(*(float_u *)local_68 > *(float_u *)&local_88[12])) {
                    if (!(*(float_u *)local_88 > *(float_u *)&local_68[12])) {
                        if (!(*(float_u *)&local_68[4] > as_f32(local_78))) {
                            if (!(*(float_u *)&local_88[4] > as_f32(local_58))) {
                                if (!(*(float_u *)&local_68[8] > as_f32(local_74))) {
                                    if (!(*(float_u *)&local_88[8] > as_f32(local_54))) {
                                        sub_1418a4680(v14, v8);
                                        sub_1418030a0(*(uint64_u *)(v13->f0x78_64 + 640), v12, v16);
                                    }
                                }
                            }
                        }
                    }
                }
            L_b17:
            continue_b18:
                v11 = v11 + 8;
            } while (v11 != v10);
            v4 = (struct s_1418a8970_33 *)shadow_3;
            v7 = shadow_2;
            v6 = *(ptr_u *)local_a0;
        }
        v4 = (struct s_1418a8970_33 *)v4->f0x8_64;
        shadow_3 = (uint64_t)v4;
        if (v4 != NULL) continue;
        v17 = v7 + 1;
        shadow_2 = v17;
        if (v17 > 127) {
            return;
        }
        v7 = v17;
        for (;;) {
            v18 = v6 + ((int64_t)v7 << 3);
            if (*(uint64_u *)v18 != 0) break;
            v19 = v7 + 1;
            shadow_2 = v19;
            if (v19 >= 128) {
                return;
            }
            v7 = v19;
        }
        if (v7 <= 127) {
            v4 = *(ptr_u *)v18;
            shadow_3 = (uint64_t)v4;
            if (v4 != NULL) continue;
        }
        return;
    }
}
