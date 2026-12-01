/* class_141c1fbb0::vf94 @ 0x14075a050
 * name: class_141c1fbb0::vf94 (vtable); C name class_141c1fbb0__vf94
 * 960 bytes, 49 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075a09f (indirect)
 *   0x14075a0bc (indirect)
 *   0x14075a0fe sub_14094ce20
 *   0x14075a12d (indirect)
 *   0x14075a14b (indirect)
 *   0x14075a17b sub_1403a9c70
 *   0x14075a18e (indirect)
 *   0x14075a1bd (indirect)
 *   0x14075a1c9 sub_14075db20
 *   0x14075a209 sub_1403a9c70
 *   0x14075a21a (indirect)
 *   0x14075a256 (indirect)
 *   0x14075a29a sub_1403a9c70
 *   0x14075a2b0 (indirect)
 *   0x14075a2e6 (indirect)
 *   0x14075a300 (indirect)
 *   0x14075a30c sub_14075db20
 *   0x14075a341 (indirect)
 *   0x14075a35f (indirect)
 *   0x14075a37d (indirect)
 *   0x14075a392 (indirect)
 *   0x14075a3e4 (indirect)
 * structure: 26 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424fbe10 g_1424fbe10 read 8
 *   0x1424fbea8 g_1424fbea8 read 8
 *   0x1424fc348 g_1424fc348 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c1fbb0 (slot 94, overrides class_141c1f360::vf94; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 94 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 94 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 94 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 * interface:
 *   signature: i32@rax class_141c1fbb0__vf94(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbx, rbp, rsi, r8, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1fbb0; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8, f0xca_8, f0xcb_8, f0xf8_8, f0xf8_32, f0x280_64, f0x428_32, f0x42c_32, f0x4b0_64, f0x4d8_64, f0x4e0_32, f0x4e4_32, f0x53c_32, f0x5b0_64, f0x5f0_64, f0x5f8_32 */

struct s_14075a050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[484];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a050_32) == 488, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_14075a050_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[904];
    uint32_t f0x390_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075a050_33) == 916, "");

// 0x14075a050 class_141c1fbb0__vf94 (960 bytes)
// likely: the result (heuristic)
int32_t class_141c1fbb0__vf94(struct class_141c1fbb0 *this, uint128_t a2, uint32_t a3)
{
    uint32_t v1, v3, v12;
    void *v2, *v4, *v9, *v16, *v18, *v23, *v29;
    uint8_t v5;
    float v6, v27, v28;
    uint64_t v7, v10, v11, v13, v14, v19, v20, v21, v25, v26;
    struct s_14075a050_33 *v8;
    int32_t v15, v17, v22, v24;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0xf8_32;
    v2 = (void *)(uint64_t)this->vt;
    v3 = (((*(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 484) << 5) ^ v1) & 0x20) ^ v1;
    this->f0xf8_32 = v3;
    ((struct class_141c1fbb0_vtbl *)v2)->vf232(this, v3) /* likely */;
    if (this->f0xca_8 == 2) {
        if ((uint32_t)this->vt->vf211_Bytes(this) /* likely */ == 0) {
            v4 = (void *)this->f0x280_64;
            if (v4 != NULL) {
                if ((*(uint8_t *)(v4 + 248) & 0x10) == 0) {
                    v5 = *(uint8_t *)(v4 + 201);
                    if (v5 != 0 && v5 != 9) {
                        v6 = this->f0x53c_f32;
                        if (as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)) - v6 > f32_max_x86(as_f32((uint32_t)a2) + 0.06f, 0.25f)) {
                            if (f32_unordered(v6, 0.0f) || f32_lessgreater(v6, 0.0f)) {
                                this->vt->vf260(this) /* likely */;
                            }
                        }
                    }
                }
            }
            v7 = this->f0x4b0_64;
            if (v7 != this->f0x280_64 && v7 != 0) {
                v8 = (struct s_14075a050_33 *)VCALL(v7, 182)(v7) /* likely */;
                if (v8 != NULL) {
                    v9 = (void *)v8->f0x0_64;
                    v10 = *(uint64_u *)&g_1424fbe10;
                    local_58 = 0;
                    local_50 = 0;
                    v11 = *(uint64_u *)(v9 + 536);
                    ((fn_t)v11)(v8, sub_1403a9c70(v8, v10, 0), &local_58, 0) /* likely */;
                    v12 = local_50;
                    this->f0x4d8_64 = local_58;
                    this->f0x4e0_32 = v12;
                    this->f0x4e4_32 = v8->f0x390_32;
                }
            }
            this->vt->vf70_DumpTempAllocsToFile(this, a2) /* likely */;
            sub_14075db20(this, a2);
            goto L_b40;
        }
    }
    if (this->f0xcb_8 != 0) {
        if (this->f0x5b0_64 == 0) {
            v13 = (uint64_t)this->vt->vf67;
            ((fn_t)v13)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbea8, 0), 0, 0) /* likely */;
        }
        if ((int32_t)this->f0x5f8_32 >= 1) {
            v14 = 0;
            v15 = 0;
            do {
                v16 = *(ptr_u *)(v14 + this->f0x5f0_64);
                if (v16 != NULL) {
                    VCALL(v16, 79)(v16, a2) /* likely */;
                }
                v17 = v15 + 1;
                v14 = v14 + 8;
                v15 = v17;
            } while (v15 < (int32_t)this->f0x5f8_32);
        }
        if (this->f0x5b0_64 != 0) {
            v18 = (void *)(uint64_t)this->vt;
            v19 = *(uint64_u *)&g_1424fc348;
            shadow_0 = a2;
            v20 = *(uint64_u *)(v18 + 536);
            ((fn_t)v20)(this, sub_1403a9c70(this, v19, 0), &shadow_0, 0) /* likely */;
        }
        if ((int32_t)this->f0x5f8_32 >= 1) {
            v21 = 0;
            v22 = 0;
            do {
                v23 = *(ptr_u *)(v21 + this->f0x5f0_64);
                if (v23 != NULL) {
                    VCALL(v23, 79)(v23, -1.0f) /* likely */;
                }
                v24 = v22 + 1;
                v21 = v21 + 8;
                v22 = v24;
            } while (v22 < (int32_t)this->f0x5f8_32);
        }
        this->vt->vf70_DumpTempAllocsToFile(this, a2) /* likely */;
        sub_14075db20(this, a2);
        if ((this->f0xf8_8 & 0x10) != 0) {
            return 1;
        }
        if (this->f0xc9_8 != 0 && this->f0xcb_8 != 2) {
            this->vt->vf121(this) /* likely */;
        }
        v25 = this->f0x4b0_64;
        if (v25 != this->f0x280_64 && v25 != 0) {
            v26 = VCALL(v25, 182)(v25) /* likely */;
            if (v26 != 0) {
                this->vt->vf256(this, v26, a2) /* likely */;
            }
        }
        if ((this->f0xf8_8 & 0x10) == 0) {
            this->vt->vf111(this) /* likely */;
        }
    }
L_b40:
    if (this->f0xcb_8 != 3 || a3 != 2) {
        return 1;
    }
    v27 = this->f0x428_f32;
    if (!(0.0f > v27)) {
        v28 = v27;
    } else {
        v28 = v27 + this->f0x42c_f32;
    }
    v29 = (void *)this->f0x280_64;
    this->f0x428_f32 = v28 - as_f32((uint32_t)a2);
    if (v29 == NULL || (*(uint8_t *)(v29 + 248) & 2) != 0) {
        return 1;
    }
    this->vt->vf217(this) /* likely */;
    return 1;
}
