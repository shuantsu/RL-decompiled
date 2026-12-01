/* class_141e68f20::vf80 @ 0x140e4b1c0
 * name: class_141e68f20::vf80 (vtable); C name class_141e68f20__vf80
 * 725 bytes, 40 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4b231 sub_140324c10
 *   0x140e4b25c memcpy (import)
 *   0x140e4b278 sub_1403a9c70
 *   0x140e4b28a (indirect)
 *   0x140e4b29a sub_140324820
 *   0x140e4b301 sub_140324c10
 *   0x140e4b32c memcpy (import)
 *   0x140e4b348 sub_1403a9c70
 *   0x140e4b35a (indirect)
 *   0x140e4b36a sub_140324820
 *   0x140e4b3d1 sub_140324c10
 *   0x140e4b3fc memcpy (import)
 *   0x140e4b418 sub_1403a9c70
 *   0x140e4b42a (indirect)
 *   0x140e4b43a sub_140324820
 *   0x140e4b46f (indirect)
 * tail calls:
 *   sub_140e29b10
 * structure: 21 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1425128d0 g_1425128d0 read 8
 *   0x142512f88 g_142512f88 read 8
 *   0x142513108 g_142513108 read 8
 *   0x142513150 g_142513150 read 8
 * class: class_141e68f20 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141e68f20 vtable_141e68f20 [code]
 * interface:
 *   signature: void class_141e68f20__vf80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e68f20; /* likely: a class, its layout is in types.h; fields used here: f0x2a0_64, f0x2a8_32, f0x2b0_64, f0x2b8_32, f0x2c0_64, f0x2c8_32 */

// 0x140e4b1c0 class_141e68f20__vf80 (725 bytes)
// likely: that there is no result (heuristic)
void class_141e68f20__vf80(struct class_141e68f20 *this)
{
    int32_t v1, v5, v7, v13, v14, v18, v20, v26, v27, v31, v33, v39;
    uint32_t v2, v9, v15, v22, v28, v35;
    uint64_t v3, v8, v10, v11, v12, v16, v21, v23, v24, v25, v29, v34, v36, v37, v38;
    void *v4, *v17, *v30;
    bool v6, v19, v32;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint32_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x2a8_32;
    if (v1 >= 1) {
        v2 = v1;
        do {
            v3 = this->f0x2a0_64 - 16 + ((uint64_t)v2 << 4);
            local_50 = 0;
            *(uint64_u *)local_48 = 0;
            local_58 = 0;
            if ((uint64_t)&local_50 != v3) {
                v4 = (void *)(v3 + 8);
                v5 = *(uint32_u *)v4;
                *(uint32_u *)&local_48[4] = v5;
                *(uint32_u *)local_48 = v5;
                if (v5 < 1) {
                    v6 = v5 == 0;
                    v7 = v5;
                    v8 = 0;
                } else {
                    v8 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
                    local_50 = v8;
                    v9 = *(uint32_u *)local_48;
                    v6 = v9 == 0;
                    v7 = v9;
                }
                if (!v6) {
                    if (*(uint32_u *)v4 == 0) {
                        v10 = (uint64_t)&g_141a682c0;
                    } else {
                        v10 = *(uint64_u *)v3;
                    }
                    memcpy(v8, v10, (int64_t)v7 << 1) /* likely */;
                }
            }
            v11 = (uint64_t)this->vt->vf67;
            ((fn_t)v11)(this, sub_1403a9c70(this, *(uint64_u *)&g_142512f88, 0), &local_58, 0) /* likely */;
            *(uint64_u *)local_48 = 0;
            v12 = local_50;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
            }
            v13 = this->f0x2a8_32;
            v2 = v13;
        } while ((int32_t)v2 > 0);
    }
    v14 = this->f0x2b8_32;
    if (v14 >= 1) {
        v15 = v14;
        do {
            v16 = this->f0x2b0_64 - 16 + ((uint64_t)v15 << 4);
            local_38 = 0;
            *(uint64_u *)local_30 = 0;
            local_40 = 0;
            if ((uint64_t)&local_38 != v16) {
                v17 = (void *)(v16 + 8);
                v18 = *(uint32_u *)v17;
                *(uint32_u *)&local_30[4] = v18;
                *(uint32_u *)local_30 = v18;
                if (v18 < 1) {
                    v19 = v18 == 0;
                    v20 = v18;
                    v21 = 0;
                } else {
                    v21 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
                    local_38 = v21;
                    v22 = *(uint32_u *)local_30;
                    v19 = v22 == 0;
                    v20 = v22;
                }
                if (!v19) {
                    if (*(uint32_u *)v17 == 0) {
                        v23 = (uint64_t)&g_141a682c0;
                    } else {
                        v23 = *(uint64_u *)v16;
                    }
                    memcpy(v21, v23, (int64_t)v20 << 1) /* likely */;
                }
            }
            v24 = (uint64_t)this->vt->vf67;
            ((fn_t)v24)(this, sub_1403a9c70(this, *(uint64_u *)&g_1425128d0, 0), &local_40, 0) /* likely */;
            *(uint64_u *)local_30 = 0;
            v25 = local_38;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
            }
            v26 = this->f0x2b8_32;
            v15 = v26;
        } while ((int32_t)v15 > 0);
    }
    v27 = this->f0x2c8_32;
    if (v27 >= 1) {
        v28 = v27;
        do {
            v29 = this->f0x2c0_64 - 16 + ((uint64_t)v28 << 4);
            local_20 = 0;
            *(uint64_u *)local_18 = 0;
            local_28 = 0;
            if ((uint64_t)&local_20 != v29) {
                v30 = (void *)(v29 + 8);
                v31 = *(uint32_u *)v30;
                *(uint32_u *)&local_18[4] = v31;
                *(uint32_u *)local_18 = v31;
                if (v31 < 1) {
                    v32 = v31 == 0;
                    v33 = v31;
                    v34 = 0;
                } else {
                    v34 = sub_140324c10(0, (uint32_t)(v31 << 1), 8) /* likely */;
                    local_20 = v34;
                    v35 = *(uint32_u *)local_18;
                    v32 = v35 == 0;
                    v33 = v35;
                }
                if (!v32) {
                    if (*(uint32_u *)v30 == 0) {
                        v36 = (uint64_t)&g_141a682c0;
                    } else {
                        v36 = *(uint64_u *)v29;
                    }
                    memcpy(v34, v36, (int64_t)v33 << 1) /* likely */;
                }
            }
            v37 = (uint64_t)this->vt->vf67;
            ((fn_t)v37)(this, sub_1403a9c70(this, *(uint64_u *)&g_142513150, 0), &local_28, 0) /* likely */;
            *(uint64_u *)local_18 = 0;
            v38 = local_20;
            if (v38 != 0) {
                sub_140324820(v38) /* likely */;
            }
            v39 = this->f0x2c8_32;
            v28 = v39;
        } while ((int32_t)v28 > 0);
    }
    shadow_0 = (uint64_t)this;
    this->vt->vf69(this, *(uint64_u *)&g_142513108, (void *)this + 792, &shadow_0, 0) /* likely */;
    sub_140e29b10(this); return;
}
