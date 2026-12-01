/* class_141d48368::vf79 @ 0x140b3e8e0
 * name: class_141d48368::vf79 (vtable); C name class_141d48368__vf79
 * 1080 bytes, 16 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3e90b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b3e982 sub_140375a70
 *   0x140b3ea73 sub_1402f0880
 *   0x140b3ec53 sub_1402f0880
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d48368 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d48368 vtable_141d48368 [code]
 * interface:
 *   signature: void class_141d48368__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), f32 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b3e8e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140b3e8e0_32 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3e8e0_1) == 296, "");

struct class_141d48368; /* likely: a class, its layout is in types.h; fields used here: f0x70_8 */

struct s_140b3e8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b3e8e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3e8e0_32) == 112, "");

struct s_140b3e8e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3e8e0_33) == 129, "");

// 0x140b3e8e0 class_141d48368__vf79 (1080 bytes)
// likely: that there is no result (heuristic)
void class_141d48368__vf79(struct class_141d48368 *this, struct s_140b3e8e0_1 *a2, uint64_t a3, float a4)
{
    void *v1, *v3, *v6, *v25, *v27, *v30, *v31, *v32, *v34, *v36, *v39, *v45, *v46, *v48, *v50, *v51,
        *v53;
    uint128_t v2;
    int32_t v4, v37;
    uint32_t v5, v38;
    float v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v28, v29,
        v33, v35, v42, v43, v44, v47, v49, v52, v54;
    int64_t v13, v40;
    uint64_t v14, v41;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    if ((this->f0x70_8 & 1) != 0) {
        if ((*(uint8_t *)(*(uint64_u *)(a2->f0x20_64 + 104) + 128) & 4) != 0) {
            v1 = (void *)a2->f0x10_64;
            v2 = sub_140375a70(0, *(uint128_u *)(v1 + 224), *(uint128_u *)(v1 + 240), *(uint128_u *)(v1 + 256));
            v3 = (void *)a2->f0x58_64;
            v4 = a2->f0x124_32 - 1;
            v5 = a2->f0x120_32;
            v6 = (void *)a2->f0x60_64;
            *(uint128_u *)local_118 = v2;
            *(uint128_u *)local_108 = __clobbered_xmm1;
            *(uint128_u *)local_f8 = __clobbered_xmm2;
            *(uint128_u *)local_e8 = __clobbered_xmm3;
            if (v4 < 0) {
                return;
            }
            v7 = *(float_u *)&local_e8[8];
            v8 = *(float_u *)&local_e8[4];
            v9 = *(float_u *)local_e8;
            v10 = *(float_u *)&local_f8[8];
            v11 = *(float_u *)&local_f8[4];
            v12 = *(float_u *)local_f8;
            v13 = v4;
            do {
                v14 = *(uint16_u *)(v6 + (v13 << 1)) * v5 + (uint64_t)v3;
                if ((*(uint8_t *)(v14 + 92) & 1) == 0) {
                    sub_1402f0880((void *)this + 120, &local_128, *(uint32_u *)(v14 + 12), a2->f0x10_64, 0, 0) /* likely */;
                    v15 = as_f32(local_128);
                    v16 = as_f32(local_124);
                    v17 = as_f32(local_120);
                    v18 = *(float_u *)&local_118[8] * v15;
                    v19 = *(float_u *)local_118 * v15 + *(float_u *)local_108 * v16 + v12 * v17 + v9 * 0.0f;
                    v20 = *(float_u *)&local_118[4] * v15 + *(float_u *)&local_108[4] * v16;
                    local_128 = as_u32(v19);
                    v21 = v19 * a4;
                    v22 = v20 + v11 * v17 + v8 * 0.0f;
                    v23 = v18 + *(float_u *)&local_108[8] * v16;
                    local_124 = as_u32(v22);
                    v24 = v22 * a4;
                    v25 = (void *)(v14 + 52);
                    v26 = v23 + v10 * v17 + v7 * 0.0f;
                    v27 = (void *)(v14 + 48);
                    v28 = v21 + *(float_u *)v27;
                    *(float_u *)v25 = v24 + *(float_u *)v25;
                    local_120 = as_u32(v26);
                    *(float_u *)v27 = v28;
                    v29 = v26 * a4;
                    v30 = (void *)(v14 + 56);
                    *(float_u *)v30 = v29 + *(float_u *)v30;
                    v31 = (void *)(v14 + 32);
                    v32 = (void *)(v14 + 36);
                    v33 = v24 + *(float_u *)v32;
                    v34 = (void *)(v14 + 40);
                    v35 = v29 + *(float_u *)v34;
                    *(float_u *)v31 = v21 + *(float_u *)v31;
                    *(float_u *)v32 = v33;
                    *(float_u *)v34 = v35;
                }
                v13 = v13 - 1;
            } while (v13 > -1);
            return;
        }
    }
    v36 = (void *)a2->f0x58_64;
    v37 = a2->f0x124_32 - 1;
    v38 = a2->f0x120_32;
    v39 = (void *)a2->f0x60_64;
    if (v37 < 0) {
        return;
    }
    v40 = v37;
    for (;;) {
        v41 = *(uint16_u *)(v39 + (v40 << 1)) * v38 + (uint64_t)v36;
        if ((*(uint8_t *)(v41 + 92) & 1) == 0) {
            sub_1402f0880((void *)this + 120, &local_128, *(uint32_u *)(v41 + 12), a2->f0x10_64, 0, 0) /* likely */;
            v42 = as_f32(local_128) * a4;
            v43 = as_f32(local_124) * a4;
            v44 = as_f32(local_120) * a4;
            v45 = (void *)(v41 + 48);
            v46 = (void *)(v41 + 52);
            v47 = v43 + *(float_u *)v46;
            *(float_u *)v45 = v42 + *(float_u *)v45;
            v48 = (void *)(v41 + 56);
            v49 = v44 + *(float_u *)v48;
            *(float_u *)v46 = v47;
            *(float_u *)v48 = v49;
            v50 = (void *)(v41 + 32);
            v51 = (void *)(v41 + 36);
            v52 = v43 + *(float_u *)v51;
            v53 = (void *)(v41 + 40);
            v54 = v44 + *(float_u *)v53;
            *(float_u *)v50 = v42 + *(float_u *)v50;
            *(float_u *)v51 = v52;
            *(float_u *)v53 = v54;
        }
        v40 = v40 - 1;
        if (v40 <= -1) {
            return;
        }
    }
}
