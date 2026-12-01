/* class_141c950b0::vf3 @ 0x140756f50
 * name: class_141c950b0::vf3 (vtable); C name class_141c950b0__vf3
 * 774 bytes, 43 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140756f8f sub_14037a120
 *   0x140756f9e (indirect)
 *   0x140756fba sub_140340df0
 *   0x14075701f (indirect)
 *   0x14075703c (indirect)
 *   0x14075705f (indirect)
 *   0x14075707c (indirect)
 *   0x14075709f (indirect)
 *   0x1407570bc (indirect)
 *   0x14075710f (indirect)
 *   0x14075712f (indirect)
 *   0x14075715f (indirect)
 *   0x140757178 (indirect)
 *   0x1407571a0 (indirect)
 *   0x1407571b9 (indirect)
 *   0x1407571f1 sub_140340df0
 *   0x14075723b sub_14033eb60
 *   0x140757248 __security_check_cookie
 * structure: 16 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 * class: class_141c950b0 (slot 3, overrides class_141c94c90::vf3) [likely]
 * vtable slots:
 *   slot 3 of 0x141c950b0 vtable_141c950b0 [code]
 * interface:
 *   signature: void class_141c950b0__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140756f50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140756f50_1) == 84, "");

struct class_141c950b0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

// 0x140756f50 class_141c950b0__vf3 (774 bytes)
// likely: that there is no result (heuristic)
void class_141c950b0__vf3(struct class_141c950b0 *this, struct s_140756f50_1 *a2)
{
    struct class_141c950b0 *v1;
    uint64_t v2, v12, v13, v14, v17, v20;
    void *v3, *v6, *v9, *v23;
    int32_t v4, v5, v7, v8, v10, v11, v15, v16, v18, v19, v21, v22;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_14037a120(a2, (void *)this + 8);
    VCALL(a2, 7)(a2, (void *)this + 80) /* likely */;
    sub_140340df0((void *)this + 88, a2, this->f0x50_64, 0xffffffff, 0);
    if (a2->f0x18_32 == 0 || (int32_t)a2->f0x8_32 > 623) {
        v1 = this;
        v2 = 3;
        do {
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, (void *)v1 + 288, 4) /* likely */;
            } else {
                v3 = (void *)v1 + 291;
                v4 = 3;
                do {
                    VCALL(a2, 1)(a2, v3, 1) /* likely */;
                    v5 = v4 - 1;
                    v3 = v3 - 1;
                    v4 = v5;
                } while (v4 > -1);
            }
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, (void *)v1 + 292, 4) /* likely */;
            } else {
                v6 = (void *)v1 + 295;
                v7 = 3;
                do {
                    VCALL(a2, 1)(a2, v6, 1) /* likely */;
                    v8 = v7 - 1;
                    v6 = v6 - 1;
                    v7 = v8;
                } while (v7 > -1);
            }
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, (void *)v1 + 296, 4) /* likely */;
            } else {
                v9 = (void *)v1 + 299;
                v10 = 3;
                do {
                    VCALL(a2, 1)(a2, v9, 1) /* likely */;
                    v11 = v10 - 1;
                    v9 = v9 - 1;
                    v10 = v11;
                } while (v10 > -1);
            }
            v1 = (void *)v1 + 16;
            v2 = v2 - 1;
        } while (v2 != 0);
    } else {
        *(uint64_u *)local_88 = 0;
        *(uint64_u *)&local_88[8] = 0x3f80000000000000;
        local_78 = u128(0x3f80000000000000, 0x0);
        local_68 = u128(0x3f80000000000000, 0x0);
        local_58 = u128(0x3f80000000000000, 0x0);
        v12 = (uint64_t)&local_88[11];
        v13 = 4;
        do {
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, v12 - 11, 4) /* likely */;
            } else {
                v14 = v12 - 8;
                v15 = 3;
                do {
                    VCALL(a2, 1)(a2, v14, 1) /* likely */;
                    v16 = v15 - 1;
                    v14 = v14 - 1;
                    v15 = v16;
                } while (v15 > -1);
            }
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, v12 - 7, 4) /* likely */;
            } else {
                v17 = v12 - 4;
                v18 = 3;
                do {
                    VCALL(a2, 1)(a2, v17, 1) /* likely */;
                    v19 = v18 - 1;
                    v17 = v17 - 1;
                    v18 = v19;
                } while (v18 > -1);
            }
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, v12 - 3, 4) /* likely */;
            } else {
                v20 = v12;
                v21 = 3;
                do {
                    VCALL(a2, 1)(a2, v20, 1) /* likely */;
                    v22 = v21 - 1;
                    v20 = v20 - 1;
                    v21 = v22;
                } while (v21 > -1);
            }
            v12 = v12 + 16;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    v23 = (void *)this + 176;
    sub_140340df0(v23, a2, this->f0x50_64, 0xffffffff, 0);
    if (a2->f0x18_32 != 0 && (*(uint32_u *)&g_1423b0ce0 & 0x3f47e) != 0) {
        sub_14033eb60(v23);
    }
    return;
}
