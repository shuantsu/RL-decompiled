/* class_141c076c0::vf93 @ 0x14058e130
 * name: class_141c076c0::vf93 (vtable); C name class_141c076c0__vf93
 * 617 bytes, 32 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058e18d (indirect)
 *   0x14058e1a2 (indirect)
 *   0x14058e1b2 sub_1403ad960
 *   0x14058e1d8 sub_1403963c0
 *   0x14058e1ed sub_140324820
 *   0x14058e28b sub_1402d2e70
 *   0x14058e350 sub_140324820
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141c06c18 u"No SourceArt available for %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141c076c0 (slot 93, overrides sub_14058e3a0; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 93 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 93 of 0x141c079d0 vtable_141c079d0 [code]
 *   slot 93 of 0x141c94ce8 vtable_141c94ce8 [code]
 *   slot 93 of 0x141cd6df0 vtable_141cd6df0 [code]
 *   slot 93 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: v128@xmm0 class_141c076c0__vf93(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0x60_8, f0x1f0_32, f0x1f4_32 */

struct s_14058e130_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058e130_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d2e70_0; /* likely: accessed elsewhere (types.h) */

// 0x14058e130 class_141c076c0__vf93 (617 bytes)
// likely: the result (heuristic)
uint128_t class_141c076c0__vf93(struct class_141c076c0 *this, uint32_t a2, uint32_t a3)
{
    struct s_14058e130_32 *v1;
    uint64_t v2, v3;
    void *v4;
    uint128_t v5, v15, v16, v17;
    int32_t v6, v10, v12, v13, v21, v22;
    uint32_t v7, v8;
    double v9, v11;
    uint8_t v14;
    float v18, v19, v20;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;

    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    if ((uint32_t)this->vt->vf85_Bytes(this) /* likely */ == 0) {
        v1 = (struct s_14058e130_32 *)sub_1403ad960(this, &local_98, 0);
        if (v1->f0x8_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
        } else {
            v2 = v1->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"No SourceArt available for %s", v2) /* likely */;
        local_90 = 0;
        v3 = local_98;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
    } else {
        this->vt->vf87_DumpTempAllocsToFile(this, &local_a8) /* likely */;
    }
    v4 = (void *)local_a8;
    if (*(int32_u *)local_a0 < 1) {
        v5 = 0xbf800000;
    } else {
        v6 = this->f0x1f4_32;
        v7 = this->f0x1f0_32;
        v8 = v7 * v6;
        if (v6 < 1) {
            v9 = 0.0;
        } else {
            v10 = v7;
            v11 = 0.0;
            v12 = 0;
            do {
                if (v10 < 1) goto continue_b25;
                v13 = 0;
                do {
                    v14 = *(uint8_t *)(v4 + 2);
                    if (v14 != 0 || *(uint8_t *)(v4 + 1) != v14 || *(uint8_t *)v4 != v14 || a2 == 0) {
                        if ((this->f0x60_8 & 1) == 0) {
                            v15 = v_sitof32x4((uint128_t)v14);
                            v16 = v_sitof32x4((uint128_t)*(uint8_t *)(v4 + 1));
                            v17 = insert128(v15, as_u32(as_f32((uint32_t)v15) / 255.0f), 0, 32);
                            v18 = as_f32((uint32_t)v16) / 255.0f;
                            v19 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v4)) / 255.0f;
                        } else {
                            v17 = *(uint128_u *)sub_1402d2e70(&local_98, v4);
                            v18 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 5, 5));
                            v19 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 2, 2, 6, 6));
                            v10 = this->f0x1f0_32;
                        }
                        if (a3 != 1) {
                            v20 = f32_max_x86(as_f32((uint32_t)v17), f32_max_x86(v18, v19));
                        } else {
                            v20 = as_f32((uint32_t)v17) * 0.3f + v18 * 0.59f + v19 * 0.11f;
                        }
                        v11 = v11 + (double)v20;
                    } else {
                        v8 = v8 - 1;
                    }
                    v4 = v4 + 4;
                    v21 = v13 + 1;
                    v13 = v21;
                } while (v13 < v10);
            continue_b25:
                v22 = v12 + 1;
                v12 = v22;
            } while (v12 < (int32_t)this->f0x1f4_32);
            v9 = v11;
            v4 = (void *)local_a8;
        }
        if ((int32_t)v8 < 1) {
            v5 = 0xbf800000;
        } else {
            v5 = (uint128_t)as_u32((float)(v9 / as_f64((uint64_t)v_sitof32to64x2((uint64_t)v8))));
        }
    }
    *(uint64_u *)local_a0 = 0;
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return v5;
}
