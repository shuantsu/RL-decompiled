/* class_141cb68b8::vf111 @ 0x140897a30
 * name: class_141cb68b8::vf111 (vtable); C name class_141cb68b8__vf111
 * 812 bytes, 41 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140897a3e class_141b7eaa0::vf111
 *   0x140897b50 (indirect)
 *   0x140897b92 sub_14073d160
 *   0x140897be7 sub_1402d7bd0
 *   0x140897c0e sub_140324c10
 *   0x140897cd8 memmove (import)
 * structure: 19 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cb68b8 (slot 111, overrides class_141b7eaa0::vf111) [likely]
 * vtable slots:
 *   slot 111 of 0x141cb68b8 vtable_141cb68b8 [code]
 * interface:
 *   signature: void class_141cb68b8__vf111(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141cb68b8; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x280_64 */

struct s_140897a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_140897a30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897a30_32) == 1608, "");

struct s_140897a30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_140897a30_33 * */
    uint8_t _pad_0x2a0[392];
    union { uint32_t f0x428_32; float f0x428_f32; };
    uint8_t _pad_0x42c[28];
    uint64_t f0x448_64; /* pointer */
    uint32_t f0x450_32;
    uint32_t f0x454_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897a30_33) == 1112, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140897a30 class_141cb68b8__vf111 (812 bytes)
// likely: that there is no result (heuristic)
void class_141cb68b8__vf111(struct class_141cb68b8 *this)
{
    uint64_t v1, v6, v7, v18, v26;
    struct s_140897a30_32 *v2;
    struct s_140897a30_33 *v3;
    uint128_t v4;
    void *v5, *v9, *v15, *v20;
    int32_t v8, v11, v13, v17, v21, v22, v23, v24, v25;
    uint32_t v10, v14, v16, v19;
    int64_t v12;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    class_141b7eaa0__vf111((struct class_141b7eaa0 *)this);
    v1 = this->f0x280_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140897a30_32 *)this->f0x130_64;
    *(ptr_u *)local_c8 = this;
    *(uint64_u *)&local_c8[8] = v1;
    v3 = (struct s_140897a30_33 *)v2->f0x640_64;
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint128_u *)local_c8;
    do {
        if (!(0.0f > v3->f0x428_f32)) goto continue_b36;
        v5 = (void *)v3->f0x0_64;
        local_b8 = 0;
        local_a8 = 0;
        local_98 = 0;
        local_90 = 0x3f800000;
        local_8c = 0xffffffff;
        local_88 = 0;
        local_78 = 0;
        local_68 = 0;
        local_60 = 0;
        local_58 = 0xffffffff;
        local_54 = 0;
        *(uint64_u *)local_c8 = 0;
        *(uint32_u *)&local_c8[8] = 0;
        v6 = VTCALL(v5, 232)(v3, 0.0) /* likely */ + 144;
        v7 = sub_14073d160(*(uint64_u *)&g_1424ffc98, &local_b8, this, (void *)this + 144, v6, 0x22286, local_c8, 0);
        v8 = v3->f0x450_32;
        if ((uint32_t)v7 == 0) {
            if (v8 == 0) goto continue_b36;
            v9 = (void *)v3->f0x448_64;
            shadow_0 = 0;
            if ((uint64_t)this != *(uint64_u *)v9 || v1 != *(uint64_u *)(v9 + 8)) {
                v10 = 1;
            } else {
                v10 = 0;
            }
            v11 = 0;
            v12 = 0;
            v13 = 0;
            do {
                v12 = v12 + 1;
                v14 = v11 + 1;
                if (v12 < v8) {
                    v15 = (void *)((v12 << 4) + v3->f0x448_64);
                    do {
                        if ((uint64_t)this != *(uint64_u *)v15 || v1 != *(uint64_u *)(v15 + 8)) {
                            v16 = 1;
                        } else {
                            v16 = 0;
                        }
                        if (v10 != v16) break;
                        v14 = v14 + 1;
                        v12 = v12 + 1;
                        v15 = v15 + 16;
                    } while (v12 < v8);
                    v13 = shadow_0;
                }
                v17 = v14 - v11;
                if (v10 == 0) goto continue_b34;
                if (v13 != v11) {
                    v18 = v3->f0x448_64;
                    memmove(((int64_t)v13 << 4) + v18, ((int64_t)v11 << 4) + v18, (int64_t)v17 << 4) /* likely */;
                    v13 = shadow_0;
                }
                v19 = v13 + v17;
                shadow_0 = v19;
                v13 = v19;
            continue_b34:
                v11 = v14;
                v10 = v10 ^ 1;
            } while (v12 < v8);
            v3->f0x450_32 = v13;
        } else {
            if (v8 >= 1) {
                v20 = (void *)v3->f0x448_64;
                v21 = 0;
                do {
                    if ((uint64_t)this == *(uint64_u *)v20 && v1 == *(uint64_u *)(v20 + 8)) goto continue_b36;
                    v22 = v21 + 1;
                    v20 = v20 + 16;
                    v21 = v22;
                } while (v21 < v8);
            }
            v23 = v3->f0x454_32;
            v24 = v8 + 1;
            v3->f0x450_32 = v24;
            if (v24 > v23) {
                v25 = (uint32_t)sub_1402d7bd0((uint32_t)v24, (uint32_t)v23, 16);
                v3->f0x454_32 = v25;
                v26 = v3->f0x448_64;
                if (v26 != 0 || v25 >= 1) {
                    v3->f0x448_64 = sub_140324c10(v26, (uint32_t)(v25 << 4), 8) /* likely */;
                }
            }
            *(uint128_u *)(v3->f0x448_64 + ((int64_t)v8 << 4)) = v4;
        }
    continue_b36:
        v3 = (struct s_140897a30_33 *)v3->f0x298_64;
    } while (v3 != NULL);
    return;
}
