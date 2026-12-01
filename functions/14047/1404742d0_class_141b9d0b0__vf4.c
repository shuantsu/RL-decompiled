/* class_141b9d0b0::vf4 @ 0x1404742d0
 * name: class_141b9d0b0::vf4 (vtable); C name class_141b9d0b0__vf4
 * 2130 bytes, 13 blocks, 465 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404743b4 tanf (import)
 *   0x140474885 sub_1402d2e70
 *   0x1404748a8 (indirect)
 *   0x1404748b9 sub_1402d2e70
 *   0x1404748dc (indirect)
 *   0x1404748ed sub_1402d2e70
 *   0x140474910 (indirect)
 *   0x140474921 sub_1402d2e70
 *   0x140474944 (indirect)
 *   0x140474955 sub_1402d2e70
 *   0x140474978 (indirect)
 *   0x140474989 sub_1402d2e70
 *   0x1404749ab (indirect)
 *   0x1404749bc sub_1402d2e70
 *   0x1404749dd (indirect)
 *   0x1404749ee sub_1402d2e70
 *   0x140474a10 (indirect)
 *   0x140474a21 sub_1402d2e70
 *   0x140474a44 (indirect)
 *   0x140474a55 sub_1402d2e70
 *   0x140474a78 (indirect)
 *   0x140474a89 sub_1402d2e70
 *   0x140474aab (indirect)
 *   0x140474abc sub_1402d2e70
 *   0x140474ade (indirect)
 *   0x140474af8 __security_check_cookie
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_141b9d0b0 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141b9d0b0 vtable_141b9d0b0 [code]
 * interface:
 *   signature: void class_141b9d0b0__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9d0b0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x30_32, f0x34_32, f0x38_32, f0x40_32, f0x44_32, f0x48_32, f0x50_32, f0x54_32, f0x58_32, f0x90_32, f0x98_64, f0xa0_32, f0xf0_32, … (19 in all) */

struct s_1404742d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404742d0_2) == 64, "");

// 0x1404742d0 class_141b9d0b0__vf4 (2130 bytes)
// likely: that there is no result (heuristic)
void class_141b9d0b0__vf4(struct class_141b9d0b0 *this, void *a2, struct s_1404742d0_2 *a3, uint32_t a4)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3, v4, v41, v42, v43, v46, v51, v54, v57, v60, v63, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78;
    void *v5, *v66;
    uint128_t v8;
    float v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v44, v45, v47, v48, v49, v50,
        v52, v53, v55, v56, v58, v59, v61, v62, v64, v65;
    uint8_t local_148[16];
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;

    v1 = this->f0x90_32;
    if ((v1 >> 9) & 1) {
        v2 = this->f0x98_64;
        v3 = a3->f0x38_64;
        v4 = v2 + ((int64_t)(int32_t)this->f0xa0_32 << 3);
        v5 = (void *)v2;
        while ((uint64_t)v5 < v4) {
            if (*(uint64_u *)v5 != v3) goto continue_14047432c;
            if ((uint32_t)(((uint64_t)v5 - v2) >> 3) == -1) break;
            v6 = v1 >> 14;
            goto L_b5;
        continue_14047432c:
            v5 = v5 + 8;
        }
    }
    v6 = v1 >> 11;
L_b5:
    v7 = v6 & 7;
    if (v7 == a4) {
        v8 = tanf(this->f0xf0_f32 * 0.008726646f, v7) /* likely */;
        v9 = this->f0xf8_f32;
        v10 = this->f0xf4_f32;
        v11 = v9 * as_f32((uint32_t)v8);
        v12 = v9 * 0.0f;
        v13 = v11 * 0.0f;
        v14 = v11 / v10;
        v15 = v12 + v14;
        v16 = v14 * 0.0f;
        v17 = v9 + v16;
        v18 = v16 + v12;
        v19 = v9 - v16;
        local_138 = as_u32(v13 + v17);
        local_12c = as_u32(v17 - v13);
        local_134 = as_u32(v18 + v11);
        v20 = v12 - v16;
        local_128 = as_u32(v18 - v11);
        v21 = v12 - v14;
        local_130 = as_u32(v13 + v15);
        local_124 = as_u32(v15 - v13);
        local_114 = as_u32(v19 + v13);
        v22 = this->f0xfc_f32;
        local_120 = as_u32(v19 - v13);
        v23 = v22 * as_f32((uint32_t)v8);
        local_110 = as_u32(v20 + v11);
        local_11c = as_u32(v20 - v11);
        v24 = v23 / v10;
        local_10c = as_u32(v21 + v13);
        v25 = v22 * 0.0f;
        v26 = v24 * 0.0f;
        local_118 = as_u32(v21 - v13);
        v27 = v22 + v26;
        v28 = v26 + v25;
        v29 = this->f0x50_f32;
        v30 = v22 - v26;
        v31 = this->f0x34_f32;
        v32 = this->f0x24_f32;
        v33 = this->f0x44_f32;
        v34 = v23 * 0.0f;
        v35 = v25 + v24;
        local_f8 = as_u32(v28 - v23);
        local_104 = as_u32(v28 + v23);
        local_108 = as_u32(v34 + v27);
        local_fc = as_u32(v27 - v34);
        v36 = v25 - v24;
        v37 = v25 - v26;
        local_100 = as_u32(v34 + v35);
        local_f4 = as_u32(v35 - v34);
        v38 = this->f0x40_f32;
        local_f0 = as_u32(v30 - v34);
        local_e4 = as_u32(v30 + v34);
        v39 = this->f0x20_f32;
        local_ec = as_u32(v37 - v23);
        local_e0 = as_u32(v37 + v23);
        local_dc = as_u32(v36 + v34);
        v40 = this->f0x30_f32;
        local_e8 = as_u32(v36 - v34);
        v41 = (uint64_t)&local_12c;
        v42 = 2;
        do {
            v43 = v41 - 12;
            v44 = *(float_u *)v43;
            v45 = *(float_u *)(v41 - 8);
            v46 = v41 - 4;
            v47 = *(float_u *)v46;
            v48 = this->f0x28_f32 * v44 + this->f0x38_f32 * v45 + this->f0x48_f32 * v47 + this->f0x58_f32;
            *(float_u *)v43 = v39 * v44 + v40 * v45 + v38 * v47 + v29;
            *(float_u *)((void *)v43 + 4) = v32 * v44 + v31 * v45 + v33 * v47 + this->f0x54_f32;
            *(float_u *)v46 = v48;
            v49 = *(float_u *)v41;
            v50 = *(float_u *)(v41 + 4);
            v51 = v41 + 8;
            v52 = *(float_u *)v51;
            v53 = v49 * this->f0x28_f32 + this->f0x38_f32 * v50 + this->f0x48_f32 * v52;
            *(float_u *)v41 = v49 * v39 + v40 * v50 + v38 * v52 + v29;
            *(float_u *)((void *)v41 + 4) = v49 * v32 + v31 * v50 + v33 * v52 + this->f0x54_f32;
            *(float_u *)v51 = v53 + this->f0x58_f32;
            v54 = v41 + 12;
            v55 = *(float_u *)v54;
            v56 = *(float_u *)(v41 + 16);
            v57 = v41 + 20;
            v58 = *(float_u *)v57;
            v59 = this->f0x28_f32 * v55 + this->f0x38_f32 * v56 + this->f0x48_f32 * v58;
            *(float_u *)v54 = v39 * v55 + v40 * v56 + v38 * v58 + v29;
            *(float_u *)((void *)v54 + 4) = v32 * v55 + v31 * v56 + v33 * v58 + this->f0x54_f32;
            *(float_u *)v57 = v59 + this->f0x58_f32;
            v60 = v41 + 24;
            v61 = *(float_u *)v60;
            v62 = *(float_u *)(v41 + 28);
            v63 = v41 + 32;
            v64 = *(float_u *)v63;
            v65 = this->f0x28_f32 * v61 + this->f0x38_f32 * v62 + this->f0x48_f32 * v64 + this->f0x58_f32;
            *(float_u *)v60 = v39 * v61 + v40 * v62 + v38 * v64 + v29;
            *(float_u *)((void *)v60 + 4) = v32 * v61 + v31 * v62 + v33 * v64 + this->f0x54_f32;
            *(float_u *)v63 = v65;
            v41 = v41 + 48;
            v42 = v42 - 1;
        } while (v42 != 0);
        v66 = (void *)this + 236;
        v67 = *(uint64_u *)(*(uint64_u *)a2 + 48);
        sub_1402d2e70(local_148, v66);
        ((fn_t)v67)(a2, &local_138, &local_12c, local_148, (uint8_t)a4, 0) /* likely */;
        v68 = *(uint64_u *)(*(uint64_u *)a2 + 48);
        sub_1402d2e70(local_148, v66);
        ((fn_t)v68)(a2, &local_12c, &local_120, local_148, (uint8_t)a4, 0) /* likely */;
        v69 = *(uint64_u *)(*(uint64_u *)a2 + 48);
        sub_1402d2e70(local_148, v66);
        ((fn_t)v69)(a2, &local_120, &local_114, local_148, (uint8_t)a4, 0) /* likely */;
        v70 = *(uint64_u *)(*(uint64_u *)a2 + 48);
        sub_1402d2e70(local_148, v66);
        ((fn_t)v70)(a2, &local_114, &local_138, local_148, (uint8_t)a4, 0) /* likely */;
        v71 = *(uint64_u *)(*(uint64_u *)a2 + 48);
        sub_1402d2e70(local_148, v66);
        ((fn_t)v71)(a2, &local_108, &local_fc, local_148, (uint8_t)a4, 0) /* likely */;
        v72 = *(uint64_u *)(*(uint64_u *)a2 + 48);
        sub_1402d2e70(local_148, v66);
        ((fn_t)v72)(a2, &local_fc, &local_f0, local_148, (uint8_t)a4, 0) /* likely */;
        v73 = *(uint64_u *)(*(uint64_u *)a2 + 48);
        sub_1402d2e70(local_148, v66);
        ((fn_t)v73)(a2, &local_f0, &local_e4, local_148, (uint8_t)a4, 0) /* likely */;
        v74 = *(uint64_u *)(*(uint64_u *)a2 + 48);
        sub_1402d2e70(local_148, v66);
        ((fn_t)v74)(a2, &local_e4, &local_108, local_148, (uint8_t)a4, 0) /* likely */;
        v75 = *(uint64_u *)(*(uint64_u *)a2 + 48);
        sub_1402d2e70(local_148, v66);
        ((fn_t)v75)(a2, &local_138, &local_108, local_148, (uint8_t)a4, 0) /* likely */;
        v76 = *(uint64_u *)(*(uint64_u *)a2 + 48);
        sub_1402d2e70(local_148, v66);
        ((fn_t)v76)(a2, &local_12c, &local_fc, local_148, (uint8_t)a4, 0) /* likely */;
        v77 = *(uint64_u *)(*(uint64_u *)a2 + 48);
        sub_1402d2e70(local_148, v66);
        ((fn_t)v77)(a2, &local_120, &local_f0, local_148, (uint8_t)a4, 0) /* likely */;
        v78 = *(uint64_u *)(*(uint64_u *)a2 + 48);
        sub_1402d2e70(local_148, v66);
        ((fn_t)v78)(a2, &local_114, &local_e4, local_148, (uint8_t)a4, 0) /* likely */;
    }
    return;
}
