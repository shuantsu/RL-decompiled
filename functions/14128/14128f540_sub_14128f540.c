/* sub_14128f540 @ 0x14128f540
 * 696 bytes, 30 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128f551 __chkstk
 *   0x14128f565 sub_140278d80
 *   0x14128f594 sub_140278d80
 *   0x14128f5b8 sub_1403e9b40
 *   0x14128f5d7 EVP_CIPHER_CTX_ctrl
 *   0x14128f5ee sub_1411f3090
 *   0x14128f600 sub_1412da780
 *   0x14128f61c sub_1403e9b40
 *   0x14128f635 sub_1412daf50
 *   0x14128f64e sub_1412db9e0
 *   0x14128f659 sub_1412da8d0
 *   0x14128f665 sub_1411f3090
 *   0x14128f67a sub_1412db9e0
 *   0x14128f686 sub_1411f3090
 *   0x14128f697 sub_14000b770
 *   0x14128f6a6 sub_14000b700
 *   0x14128f707 sub_1412da780
 *   0x14128f729 sub_1403e9b40
 *   0x14128f73e sub_1412daf50
 *   0x14128f745 sub_1412da8d0
 *   0x14128f764 sub_1403e9b40
 *   0x14128f77e sub_1411f3090
 *   0x14128f790 sub_1412db5f0
 *   0x14128f7b7 sub_1411f3090
 *   0x14128f7cc sub_1412db9e0
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14128f540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_1412da8d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f4bb0_3; /* likely: accessed elsewhere (types.h) */

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_14128f540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[452];
    uint32_t f0x2e4_32;
    uint8_t _pad_0x2e8[4];
    uint32_t f0x2ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f540_32) == 752, "");

struct s_14128f540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[460];
    uint32_t f0x2ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f540_33) == 752, "");

struct s_14000b770_0; /* likely: accessed elsewhere (types.h) */

struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

// 0x14128f540 sub_14128f540 (696 bytes)
// likely: the result (heuristic)
uint64_t sub_14128f540(struct s_140278d80_0 *a1, struct s_1411f4bb0_3 *a2, struct s_1412da8d0_1 *a3, uint64_t a4)
{
    struct s_14128f540_32 *v1;
    struct s_14128f540_33 *v2;
    uint32_t v3;
    uint64_t v4, v7, v11, v13;
    void *v5, *v6, *v8, *v9, *v12;
    int32_t v10;

    __chkstk();
    v1 = (struct s_14128f540_32 *)sub_140278d80(a1);
    if (v1->f0x118_32 == 0) {
        return 0xffffffff;
    }
    if ((int32_t)v1->f0x2ec_32 >= 0) {
        v2 = (struct s_14128f540_33 *)sub_140278d80(a1);
        if ((void *)a2 != a3 || a4 < 24) {
            return 0xffffffff;
        }
        if ((int32_t)EVP_CIPHER_CTX_ctrl(a1, (uint32_t)sub_1403e9b40(a1) != 0 ? (uint32_t)19 : 24, 8, a2) < 1) {
            v3 = 0xffffffff;
        } else {
            v4 = (int32_t)v2->f0x2ec_32;
            v5 = (void *)sub_1411f3090(a1);
            v6 = (void *)v2 + 288;
            if ((uint32_t)sub_1412da780(v6, v5, v4) != 0) {
                v3 = 0xffffffff;
            } else {
                v7 = a4 - 24;
                v8 = (void *)a3 + 8;
                v9 = (void *)a2 + 8;
                if ((uint32_t)sub_1403e9b40(a1) == 0) {
                    if ((uint32_t)sub_1412da8d0(v6, v8, v9, v7) != 0) {
                        v3 = 0xffffffff;
                    } else {
                        sub_1412db9e0(v6, sub_1411f3090(a1), 16) /* likely */;
                        if ((uint32_t)sub_14000b770(sub_1411f3090(a1), v8 + v7, 16) == 0) {
                            v3 = v7;
                        } else {
                            sub_14000b700(v9, v7);
                            v3 = 0xffffffff;
                        }
                    }
                } else if ((uint32_t)sub_1412daf50(v6, v8, v9, v7) != 0) {
                    v3 = 0xffffffff;
                } else {
                    sub_1412db9e0(v6, v9 + v7, 16) /* likely */;
                    v3 = a4;
                }
            }
        }
        v2->f0x11c_32 = 0;
        v2->f0x2ec_32 = 0xffffffff;
        return v3;
    }
    if (v1->f0x11c_32 == 0) {
        return 0xffffffff;
    }
    if (a3 == NULL) {
        if ((uint32_t)sub_1403e9b40(a1) != 0) {
            sub_1412db9e0((void *)v1 + 288, sub_1411f3090(a1), 16) /* likely */;
            v1->f0x2e4_32 = 16;
            v1->f0x11c_32 = 0;
            return 0;
        }
        v10 = v1->f0x2e4_32;
        if (v10 >= 0) {
            v11 = sub_1412db5f0((void *)v1 + 288, sub_1411f3090(a1), (int64_t)v10);
            if ((uint32_t)v11 == 0) {
                v1->f0x11c_32 = v11;
                return v11;
            }
        }
    } else {
        v12 = (void *)v1 + 288;
        if (a2 != NULL) {
            if ((uint32_t)sub_1403e9b40(a1) == 0) {
                if ((uint32_t)sub_1412da8d0(v12, a3, a2, a4) != 0) {
                    return 0xffffffff;
                }
                return (uint32_t)a4;
            }
            v13 = sub_1412daf50(v12, a3, a2, a4);
        } else {
            v13 = sub_1412da780(v12, a3, a4);
        }
        if ((uint32_t)v13 == 0) {
            return (uint32_t)a4;
        }
    }
    return 0xffffffff;
}
