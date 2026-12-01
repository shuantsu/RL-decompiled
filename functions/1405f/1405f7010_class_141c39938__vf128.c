/* class_141c39938::vf128 @ 0x1405f7010
 * name: class_141c39938::vf128 (vtable); C name class_141c39938__vf128
 * 794 bytes, 40 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f7094 sub_1405e1820
 *   0x1405f70c5 sub_140601300
 *   0x1405f714d sub_14030d350
 *   0x1405f716e (indirect)
 *   0x1405f7180 (indirect)
 *   0x1405f71f8 sub_1405d8020
 *   0x1405f7231 sub_1405d8020
 *   0x1405f7253 sub_1405d8020
 *   0x1405f72ac (indirect)
 *   0x1405f72f3 (indirect)
 * tail calls:
 *   sub_1403963c0
 * structure: 22 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c2c1d0 u"UAnimNodeSlot::MAT_SetAnimPosition, invalid ChannelIndex: %d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fa1d8 g_1424fa1d8 arg
 * class: class_141c39938 (slot 128, introduced)
 * vtable slots:
 *   slot 128 of 0x141c39938 vtable_141c39938 [code]
 * interface:
 *   signature: void class_141c39938__vf128(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, v128 a3@xmm3 (likely), i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters likely, at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c39938; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x130_64, f0x138_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405f7010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[524];
    uint32_t f0x4c8_32;
    uint8_t _pad_0x4cc[600];
    uint8_t f0x724_8;
    uint8_t _pad_0x725[7];
    uint8_t f0x72c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7010_32) == 1837, "");

struct s_1405f7010_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405f7010_34 * */
    uint8_t _pad_0x58[60];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[152];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint8_t _pad_0x148[8];
    uint64_t f0x150_64; /* struct s_1405f7010_35 * */
    uint8_t _pad_0x158[56];
    uint16_t f0x190_16;
    uint8_t f0x192_8;
    uint16_t f0x193_16;
    uint8_t f0x195_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7010_33) == 406, "");

struct s_1405f7010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405f7010_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7010_34) == 136, "");

struct s_1405f7010_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[32];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7010_35) == 168, "");

// 0x1405f7010 class_141c39938__vf128 (794 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141c39938__vf128(struct class_141c39938 *this, int32_t a2, uint64_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1, v3, v4, v5, v7, v10, v11, v13, v17, v20, v25;
    int32_t v2, v26, v28;
    struct s_1405f7010_33 *v6;
    struct s_1405f7010_34 *v8;
    struct s_1405f7010_32 *v9, *v18;
    void *v12, *v23, *v27;
    struct s_1405f7010_35 *v14, *v24;
    uint32_t v15, v16, v19, v21, v22;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a2;
    v2 = a2 + 1;
    if (v2 >= (int32_t)this->f0x138_32) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UAnimNodeSlot::MAT_SetAnimPosition, invalid ChannelIndex: %d", (uint32_t)a2) /* likely */; return;
    }
    if (v2 >= 1) {
        v3 = (v1 + 1) << 5;
        if (*(uint64_u *)(v3 + this->f0x130_64 + 8) == 0) {
            v4 = sub_1405e1820(&g_1424fa1d8, this->f0x88_64, this, 0);
            *(uint64_u *)(v3 + this->f0x130_64 + 8) = v4;
        }
    }
    v5 = (v1 + 1) << 5;
    v6 = *(ptr_u *)(v5 + this->f0x130_64 + 8);
    if (v6 == NULL) {
        return;
    }
    v7 = sub_140601300();
    if (v7 != 0) {
        v8 = (struct s_1405f7010_34 *)v6->f0x50_64;
        if (v8 == NULL) {
            return;
        }
        while ((uint64_t)v8 != v7) {
            v8 = (struct s_1405f7010_34 *)v8->f0x80_64;
            if (v8 == NULL) {
                return;
            }
        }
    }
    v9 = (struct s_1405f7010_32 *)this->f0x88_64;
    if (v9 != NULL) {
        v10 = v9->f0x2b0_64;
        v11 = v10 + ((int64_t)(int32_t)v9->f0x2b8_32 << 3);
        if (v10 < v11) {
            v12 = (void *)v10;
            while (*(uint64_u *)v12 != (uint64_t)v6) {
                v12 = v12 + 8;
                if ((uint64_t)v12 >= v11) goto L_b19;
            }
            if ((uint32_t)(((uint64_t)v12 - v10) >> 3) != -1) {
                shadow_0 = (uint64_t)v6;
                sub_14030d350((void *)v9 + 688, &shadow_0);
            }
        }
    }
L_b19:
    if (v6->f0x130_64 != a3 || v6->f0x150_64 == 0) {
        VCALL(v6, 105)(v6, a3) /* likely */;
        VCALL(v6, 106)(v6, a4, 0) /* likely */;
    }
    v13 = v5 + this->f0x130_64 + 24;
    *(uint32_u *)v13 = *(uint32_u *)v13 & 0xfffffffe;
    v14 = (struct s_1405f7010_35 *)v6->f0x150_64;
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v15 = v14->f0xa4_32;
    }
    v16 = a7;
    v17 = v5 + this->f0x130_64 + 24;
    *(uint32_u *)v17 = *(uint32_u *)v17 ^ ((*(uint32_u *)v17 ^ v15) & 2);
    v18 = (struct s_1405f7010_32 *)this->f0x88_64;
    if (v18 != NULL) {
        if (v16 == 0) {
            v18->f0x724_8 = 2;
            v6->f0x190_16 = 0;
            v6->f0x192_8 = 0;
            sub_1405d8020(v6);
            *(uint8_t *)(this->f0x88_64 + 1836) = 0;
            v6->f0x193_16 = 0;
            v6->f0x195_8 = 0;
        } else {
            v18->f0x724_8 = 0;
            v6->f0x190_16 = 514;
            v6->f0x192_8 = 2;
            sub_1405d8020(v6);
            *(uint8_t *)(this->f0x88_64 + 1836) = 1;
            v6->f0x193_16 = 514;
            v6->f0x195_8 = 2;
        }
        sub_1405d8020(v6);
    }
    v19 = v6->f0x13c_32;
    v20 = a5;
    v21 = v6->f0x140_32;
    v22 = ((a6 << 1) ^ v19) & 2;
    v6->f0x138_32 = 0x3f800000;
    v6->f0x13c_32 = v22 ^ v19;
    v23 = (void *)v6->f0x0_64;
    v6->f0x94_32 = *(uint32_u *)(this->f0x88_64 + 1224) + 1;
    VTCALL(v23, 106)(v6, a4, v20) /* likely */;
    if (v16 != 0) {
        v6->f0x144_32 = v21;
    }
    v24 = (struct s_1405f7010_35 *)v6->f0x150_64;
    if (v24 == NULL) {
        return;
    }
    if ((int32_t)v24->f0x80_32 < 1) {
        return;
    }
    v25 = 0;
    v26 = 0;
    do {
        v27 = *(ptr_u *)(v25 + v24->f0x78_64);
        if (v27 != NULL) {
            VCALL(v27, 80)(v27, v6) /* likely */;
        }
        v24 = (struct s_1405f7010_35 *)v6->f0x150_64;
        v28 = v26 + 1;
        v25 = v25 + 8;
        v26 = v28;
    } while (v26 < (int32_t)v24->f0x80_32);
    return;
}
