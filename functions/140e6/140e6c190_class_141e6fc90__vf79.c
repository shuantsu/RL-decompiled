/* class_141e6fc90::vf79 @ 0x140e6c190
 * name: class_141e6fc90::vf79 (vtable); C name class_141e6fc90__vf79
 * 672 bytes, 15 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6c250 (indirect)
 *   0x140e6c267 sub_1402f0540
 *   0x140e6c284 sub_1402f0540
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141e6fc90 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141e6fc90 vtable_141e6fc90 [code]
 * interface:
 *   signature: void class_141e6fc90__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e6c190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140e6c190_32 * */
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6c190_1) == 296, "");

struct class_141e6fc90; /* likely: a class, its layout is in types.h */

struct s_140e6c190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6c190_32) == 144, "");

// 0x140e6c190 class_141e6fc90__vf79 (672 bytes)
// likely: that there is no result (heuristic)
void class_141e6fc90__vf79(struct class_141e6fc90 *this, struct s_140e6c190_1 *a2)
{
    void *v1, *v4, *v8, *v9, *v23, *v24, *v26, *v28, *v29, *v31, *v36, *v37, *v38, *v39, *v40, *v42;
    int32_t v2;
    uint32_t v3;
    int64_t v5;
    uint64_t v6, v7;
    uint128_t v10, v11;
    float v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v27, v30, v32, v33, v34, v35, v41,
        v43;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;

    v1 = (void *)a2->f0x58_64;
    v2 = a2->f0x124_32 - 1;
    v3 = a2->f0x120_32;
    v4 = (void *)a2->f0x60_64;
    if (v2 < 0) {
        return;
    }
    v5 = v2;
    do {
        v6 = *(uint16_u *)(v4 + (v5 << 1)) * v3;
        v7 = v6 + (uint64_t)v1;
        if ((*(uint8_t *)(v7 + 92) & 1) != 0) goto continue_b12;
        v8 = *(ptr_u *)(a2->f0x10_64 + 136);
        VCALL(v8, 36)(v8, &local_98, v1 + 16 + v6) /* likely */;
        v9 = (void *)(v7 + 12);
        v10 = sub_1402f0540((void *)this + 112, *(uint32_u *)v9, a2->f0x10_64, 0);
        v11 = sub_1402f0540((void *)this + 152, *(uint32_u *)v9, a2->f0x10_64, 0);
        v12 = as_f32(local_90);
        v13 = as_f32(local_94);
        v14 = as_f32(local_98);
        if (as_f32((uint32_t)v11) > 0.0f) {
            v15 = v13 * v13 + v14 * v14 + v12 * v12;
            if (f32_unordered(v15, 1.0f) || f32_lessgreater(v15, 1.0f)) {
                if (!(1e-8f > v15)) {
                    v16 = 1.0f / f32_sqrt(v15);
                    v17 = v16 * v14;
                    v18 = v16 * v13;
                    v19 = v16 * v12;
                } else {
                    v17 = 0.0f;
                    v18 = 0.0f;
                    v19 = 0.0f;
                }
            } else {
                v17 = v14;
                v18 = v13;
                v19 = v12;
            }
            v20 = v17 * as_f32((uint32_t)v11);
            v21 = v18 * as_f32((uint32_t)v11);
            v22 = v19 * as_f32((uint32_t)v11);
            v23 = (void *)(v7 + 48);
            v24 = (void *)(v7 + 52);
            v25 = v21 + *(float_u *)v24;
            *(float_u *)v23 = v20 + *(float_u *)v23;
            v26 = (void *)(v7 + 56);
            v27 = v22 + *(float_u *)v26;
            *(float_u *)v24 = v25;
            *(float_u *)v26 = v27;
            v28 = (void *)(v7 + 32);
            v29 = (void *)(v7 + 36);
            v30 = v21 + *(float_u *)v29;
            v31 = (void *)(v7 + 40);
            v32 = v22 + *(float_u *)v31;
            *(float_u *)v28 = v20 + *(float_u *)v28;
            *(float_u *)v29 = v30;
            *(float_u *)v31 = v32;
        }
        v33 = v14 * as_f32((uint32_t)v10);
        v34 = v13 * as_f32((uint32_t)v10);
        v35 = v12 * as_f32((uint32_t)v10);
        v36 = (void *)(v7 + 48);
        *(float_u *)v36 = v33 + *(float_u *)v36;
        v37 = (void *)(v7 + 52);
        *(float_u *)v37 = v34 + *(float_u *)v37;
        v38 = (void *)(v7 + 56);
        *(float_u *)v38 = v35 + *(float_u *)v38;
        v39 = (void *)(v7 + 32);
        v40 = (void *)(v7 + 36);
        v41 = v34 + *(float_u *)v40;
        v42 = (void *)(v7 + 40);
        v43 = v35 + *(float_u *)v42;
        *(float_u *)v39 = v33 + *(float_u *)v39;
        *(float_u *)v40 = v41;
        *(float_u *)v42 = v43;
    continue_b12:
        v5 = v5 - 1;
    } while (v5 > -1);
    return;
}
