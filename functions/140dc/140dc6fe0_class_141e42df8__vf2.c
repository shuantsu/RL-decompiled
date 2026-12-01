/* class_141e42df8::vf2 @ 0x140dc6fe0
 * name: class_141e42df8::vf2 (vtable); C name class_141e42df8__vf2
 * 724 bytes, 22 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc7019 ordinal_8 (import)
 *   0x140dc7031 ordinal_8 (import)
 *   0x140dc7049 ordinal_8 (import)
 *   0x140dc7070 (indirect)
 *   0x140dc7099 (indirect)
 *   0x140dc70c2 (indirect)
 *   0x140dc70de ordinal_12 (import)
 *   0x140dc70fd ordinal_12 (import)
 *   0x140dc711b sub_1402e3790
 *   0x140dc71a5 sub_1402d7bd0
 *   0x140dc71c6 sub_140324c10
 *   0x140dc71ff sub_140324c10
 *   0x140dc7222 memcpy (import)
 *   0x140dc725e sub_1403963c0
 *   0x140dc726c sub_140324820
 *   0x140dc7276 ordinal_9 (import)
 *   0x140dc7281 ordinal_9 (import)
 *   0x140dc728c ordinal_9 (import)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e42c88 u"Caption"
 *   0x141e42e60 u"Size"
 *   0x141e42e70 u"FreeSpace"
 *   0x141e42e88 u"Disk %s %.2fGB free of %.2fGB"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e42df8 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141e42df8 vtable_141e42df8 [code]
 * interface:
 *   signature: void class_141e42df8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e42b88::vf0 at 0x140dcf1cc, through class_141e42b88::vf2 (vf2__purecall)
 */
struct class_141e42df8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140dc6fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc6fe0_32) == 80, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dc6fe0 class_141e42df8__vf2 (724 bytes)
// likely: that there is no result (heuristic)
void class_141e42df8__vf2(struct class_141e42df8 *this, void *a2)
{
    void *v1, *v2, *v3, *v20;
    uint64_t v4, v8, v16, v17, v18, v21, v23;
    float v5, v7, v9, v11;
    uint128_t v6, v10;
    struct s_140dc6fe0_32 *v12;
    int32_t v13, v14, v15, v19, v22;
    uint64_t local_98;
    uint8_t local_90[8];
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[16];
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint128_u *)local_50 = 0;
    local_40 = 0;
    ((fn_t)*(uint64_u *)&g_141a4b988)(local_50) /* likely */;
    *(uint128_u *)local_68 = 0;
    local_58 = 0;
    ((fn_t)*(uint64_u *)&g_141a4b988)(local_68) /* likely */;
    *(uint128_u *)local_80 = 0;
    local_70 = 0;
    ((fn_t)*(uint64_u *)&g_141a4b988)(local_80) /* likely */;
    v1 = *(ptr_u *)a2;
    if ((int32_t)VCALL(v1, 4)(v1, u"Caption", 0, local_50, 0, 0) /* likely */ >= 0) {
        v2 = *(ptr_u *)a2;
        if ((int32_t)VCALL(v2, 4)(v2, u"Size", 0, local_68, 0, 0) /* likely */ >= 0) {
            v3 = *(ptr_u *)a2;
            if ((int32_t)VCALL(v3, 4)(v3, u"FreeSpace", 0, local_80, 0, 0) /* likely */ >= 0) {
                if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4b9a0)(local_68, local_68, 0, 21) /* likely */ == 0) {
                    if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4b9a0)(local_80, local_80, 0, 21) /* likely */ == 0) {
                        local_98 = 0;
                        *(uint64_u *)local_90 = 0;
                        sub_1402e3790(&local_98, *(uint64_u *)&local_50[8]);
                        v4 = *(uint64_u *)&local_80[8];
                        if ((int64_t)v4 < 0) {
                            v5 = (float)(int64_t)((v4 >> 1) | ((uint32_t)v4 & 1));
                            v6 = (uint128_t)as_u32(v5 + v5);
                        } else {
                            v6 = (uint128_t)as_u32((float)(int64_t)v4);
                        }
                        v7 = as_f32((uint32_t)v6) * 9.313226e-10f;
                        local_88 = as_u32(v7);
                        v8 = *(uint64_u *)&local_68[8];
                        if ((int64_t)v8 < 0) {
                            v9 = (float)(int64_t)((v8 >> 1) | ((uint32_t)v8 & 1));
                            v10 = (uint128_t)as_u32(v9 + v9);
                        } else {
                            v10 = (uint128_t)as_u32((float)(int64_t)v8);
                        }
                        v11 = as_f32((uint32_t)v10) * 9.313226e-10f;
                        local_84 = as_u32(v11);
                        v12 = (struct s_140dc6fe0_32 *)this->f0x8_64;
                        v13 = v12->f0x48_32;
                        v14 = v13 + 1;
                        v12->f0x48_32 = v14;
                        v15 = v12->f0x4c_32;
                        if (v14 > v15) {
                            v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 24);
                            v12->f0x4c_32 = v16;
                            v17 = v12->f0x40_64;
                            if (v17 != 0 || (int32_t)v16 >= 1) {
                                v12->f0x40_64 = sub_140324c10(v17, (uint32_t)(v16 * 3) << 3, 8) /* likely */;
                            }
                        }
                        v18 = v12->f0x40_64 + (int64_t)v13 * 24;
                        shadow_1 = v18;
                        *(uint64_u *)v18 = 0;
                        v19 = *(uint32_u *)local_90;
                        v20 = (void *)(v18 + 8);
                        *(uint32_u *)v20 = v19;
                        *(uint32_u *)(v18 + 12) = v19;
                        if (v19 < 1) {
                            v21 = 0;
                        } else {
                            v21 = sub_140324c10(0, (uint32_t)(v19 << 1), 8) /* likely */;
                            *(uint64_u *)v18 = v21;
                        }
                        v22 = *(uint32_u *)v20;
                        v23 = local_98;
                        if (v22 != 0) {
                            memcpy(v21, v23, (int64_t)v22 << 1) /* likely */;
                        }
                        *(float_u *)(v18 + 16) = v7;
                        *(float_u *)(v18 + 20) = v11;
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Disk %s %.2fGB free of %.2fGB", v19 != 0 ? v23 : (uint64_t)&g_141a682c0, (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v6, as_u32(v7), 0, 32)), (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v10, as_u32(v11), 0, 32))) /* likely */;
                        if (v23 != 0) {
                            sub_140324820(v23) /* likely */;
                        }
                    }
                }
            }
        }
    }
    ((fn_t)*(uint64_u *)&g_141a4b980)(local_80) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4b980)(local_68) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4b980)(local_50) /* likely */;
    return;
}
