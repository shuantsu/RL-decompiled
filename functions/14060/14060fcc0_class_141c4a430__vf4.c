/* class_141c4a430::vf4 @ 0x14060fcc0
 * name: class_141c4a430::vf4 (vtable); C name class_141c4a430__vf4
 * 1316 bytes, 10 blocks, 271 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060fd80 sub_14083f100
 *   0x14060fe15 sub_14083f100
 *   0x14060feaa sub_14083f100
 *   0x14060ff59 sub_14083f100
 *   0x14060ffee sub_14083f100
 *   0x140610083 sub_14083f100
 *   0x1406100b0 (indirect)
 *   0x14061011e sub_140840c50
 *   0x140610157 (indirect)
 *   0x1406101c5 sub_140840c50
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4a430 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141c4a430 vtable_141c4a430 [code]
 * interface:
 *   signature: void class_141c4a430__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4a430; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x30_32, f0x34_32, f0x38_32, f0x40_32, f0x44_32, f0x48_32, f0x50_32, f0x54_32, f0x58_32, f0xe8_32, f0xec_32, f0xf0_32, f0xf4_32, … (19 in all) */

// 0x14060fcc0 class_141c4a430__vf4 (1316 bytes)
// likely: that there is no result (heuristic)
void class_141c4a430__vf4(struct class_141c4a430 *this, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v47, v52, v54, v55;
    float v18, v49;
    void *v45, *v50;
    uint64_t v46, v51;
    int32_t v48, v53;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;

    if (this->f0xf0_32 != 0) {
        v1 = this->f0xfc_32;
        local_48 = this->f0x30_32;
        local_44 = this->f0x34_32;
        local_40 = this->f0x38_32;
        local_3c = this->f0x20_32;
        local_38 = this->f0x24_32;
        local_34 = this->f0x28_32;
        local_30 = this->f0x50_32;
        local_2c = this->f0x54_32;
        v2 = this->f0x108_32;
        local_28 = this->f0x58_32;
        sub_14083f100(a2, &local_30, &local_3c, &local_48, v1, this->f0xe8_32, v2, 1);
        v3 = this->f0x20_32;
        v4 = this->f0x108_32;
        v5 = this->f0xfc_32;
        local_30 = this->f0x40_32;
        local_2c = this->f0x44_32;
        local_28 = this->f0x48_32;
        local_38 = this->f0x24_32;
        local_48 = this->f0x50_32;
        v6 = this->f0x58_32;
        local_3c = v3;
        v7 = this->f0x28_32;
        local_40 = v6;
        v8 = this->f0xe8_32;
        local_34 = v7;
        local_44 = this->f0x54_32;
        sub_14083f100(a2, &local_48, &local_3c, &local_30, v5, v8, v4, 1);
        v9 = this->f0x44_32;
        v10 = this->f0xfc_32;
        v11 = this->f0x108_32;
        local_30 = this->f0x40_32;
        local_28 = this->f0x48_32;
        v12 = this->f0x34_32;
        local_2c = v9;
        v13 = this->f0x30_32;
        local_38 = v12;
        v14 = this->f0x50_32;
        local_3c = v13;
        v15 = this->f0x38_32;
        local_48 = v14;
        v16 = this->f0x58_32;
        local_34 = v15;
        v17 = this->f0x54_32;
        local_40 = v16;
        local_44 = v17;
        sub_14083f100(a2, &local_48, &local_3c, &local_30, v10, this->f0xe8_32, v11, 1);
        v18 = this->f0xec_f32;
        if (v18 > 0.0f) {
            if (this->f0xe8_f32 > v18) {
                v19 = this->f0x34_32;
                v20 = this->f0x108_32;
                v21 = this->f0xfc_32;
                local_30 = this->f0x30_32;
                local_28 = this->f0x38_32;
                v22 = this->f0x24_32;
                local_2c = v19;
                v23 = this->f0x20_32;
                local_38 = v22;
                v24 = this->f0x50_32;
                local_3c = v23;
                v25 = this->f0x28_32;
                local_48 = v24;
                v26 = this->f0x58_32;
                local_34 = v25;
                v27 = this->f0x54_32;
                local_40 = v26;
                local_44 = v27;
                sub_14083f100(a2, &local_48, &local_3c, &local_30, v21, v18, v20, 1);
                v28 = this->f0x44_32;
                v29 = this->f0x108_32;
                v30 = this->f0xfc_32;
                local_30 = this->f0x40_32;
                local_28 = this->f0x48_32;
                local_38 = this->f0x24_32;
                v31 = this->f0x50_32;
                local_2c = v28;
                v32 = this->f0x20_32;
                local_48 = v31;
                v33 = this->f0x58_32;
                local_3c = v32;
                v34 = this->f0x28_32;
                local_40 = v33;
                v35 = this->f0xec_32;
                local_34 = v34;
                local_44 = this->f0x54_32;
                sub_14083f100(a2, &local_48, &local_3c, &local_30, v30, v35, v29, 1);
                v36 = this->f0x44_32;
                v37 = this->f0x108_32;
                v38 = this->f0xfc_32;
                local_30 = this->f0x40_32;
                local_28 = this->f0x48_32;
                v39 = this->f0x34_32;
                local_2c = v36;
                v40 = this->f0x30_32;
                local_38 = v39;
                v41 = this->f0x50_32;
                local_3c = v40;
                v42 = this->f0x38_32;
                local_48 = v41;
                v43 = this->f0x58_32;
                local_34 = v42;
                v44 = this->f0x54_32;
                local_40 = v43;
                local_44 = v44;
                sub_14083f100(a2, &local_48, &local_3c, &local_30, v38, this->f0xec_32, v37, 1);
            }
        }
    }
    if (this->f0xf4_32 == 0) {
        return;
    }
    v45 = (void *)this->f0x100_64;
    if (v45 != NULL) {
        v46 = VCALL(v45, 97)(v45, 1, 0) /* likely */;
        v47 = this->f0xe8_32;
        v48 = this->f0x108_32;
        local_30 = v47;
        local_2c = v47;
        local_28 = v47;
        local_3c = this->f0x50_32;
        local_38 = this->f0x54_32;
        local_34 = this->f0x58_32;
        sub_140840c50(a2, &local_3c, &local_30, (uint32_t)v48, (v48 - (v48 >> 31)) >> 1, v46, 1, 0);
        v49 = this->f0xec_f32;
        if (v49 > 0.0f) {
            if (this->f0xe8_f32 > v49) {
                v50 = (void *)this->f0x100_64;
                v51 = VCALL(v50, 97)(v50, 1, 0) /* likely */;
                v52 = this->f0xec_32;
                v53 = this->f0x108_32;
                v54 = this->f0x54_32;
                local_30 = v52;
                local_2c = v52;
                local_28 = v52;
                local_3c = this->f0x50_32;
                v55 = this->f0x58_32;
                local_38 = v54;
                local_34 = v55;
                sub_140840c50(a2, &local_3c, &local_30, (uint32_t)v53, (v53 - (v53 >> 31)) >> 1, v51, 1, 0);
            }
        }
    }
    return;
}
