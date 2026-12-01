/* class_141be8330::vf4 @ 0x1405371c0
 * name: class_141be8330::vf4 (vtable); C name class_141be8330__vf4
 * 1818 bytes, 3 blocks, 395 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140537616 sub_1402d2e70
 *   0x140537639 (indirect)
 *   0x14053764c sub_1402d2e70
 *   0x14053766f (indirect)
 *   0x140537682 sub_1402d2e70
 *   0x1405376a5 (indirect)
 *   0x1405376b8 sub_1402d2e70
 *   0x1405376db (indirect)
 *   0x1405376ee sub_1402d2e70
 *   0x14053770f (indirect)
 *   0x140537722 sub_1402d2e70
 *   0x140537743 (indirect)
 *   0x140537756 sub_1402d2e70
 *   0x140537777 (indirect)
 *   0x14053778a sub_1402d2e70
 *   0x1405377ab (indirect)
 *   0x1405377be sub_1402d2e70
 *   0x1405377e0 (indirect)
 *   0x1405377f3 sub_1402d2e70
 *   0x140537815 (indirect)
 *   0x140537828 sub_1402d2e70
 *   0x14053784a (indirect)
 *   0x14053785d sub_1402d2e70
 *   0x14053787f (indirect)
 *   0x140537888 __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 10 loads from read-only memory folded
 * class: class_141be8330 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141be8330 vtable_141be8330 [code]
 * interface:
 *   signature: void class_141be8330__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be8330; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x30_32, f0x34_32, f0x38_32, f0x40_32, f0x44_32, f0x48_32, f0x50_32, f0x54_32, f0x58_32 */

// 0x1405371c0 class_141be8330__vf4 (1818 bytes)
// likely: that there is no result (heuristic)
void class_141be8330__vf4(struct class_141be8330 *this, void *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v11, v12, v14, v15, v16, v17, v19, v20, v22, v23, v25, v26, v28,
        v29, v31, v32;
    uint64_t v8, v9, v10, v13, v18, v21, v24, v27, v30, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45;
    void *v33;
    uint8_t local_138;
    uint16_t local_137;
    uint8_t local_135;
    uint8_t local_134[28];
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
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;

    v1 = this->f0x20_f32;
    v2 = this->f0x40_f32;
    v3 = this->f0x50_f32;
    v4 = this->f0x34_f32;
    v5 = this->f0x24_f32;
    v6 = this->f0x44_f32;
    local_114 = 0x41b504f3;
    local_110 = 0x41b504f3;
    local_108 = 0x41b504f3;
    local_fc = 0xc1b504f3;
    local_104 = 0xc1b504f3;
    local_f8 = 0xc1b504f3;
    local_f0 = 0xc1b504f3;
    local_100 = 0x41c00000;
    local_118 = 0x41c00000;
    local_10c = 0x41c00000;
    local_f4 = 0x41c00000;
    local_ec = 0x41b504f3;
    local_bc = 0x423504f3;
    v7 = this->f0x30_f32;
    local_e4 = 0x423504f3;
    local_e0 = 0x423504f3;
    local_d8 = 0x423504f3;
    local_e8 = 0x43000000;
    local_dc = 0x43000000;
    local_d4 = 0xc23504f3;
    local_d0 = 0x43000000;
    local_cc = 0xc23504f3;
    local_c8 = 0xc23504f3;
    local_c4 = 0x43000000;
    local_c0 = 0xc23504f3;
    v8 = (uint64_t)&local_10c;
    v9 = 2;
    do {
        v10 = v8 - 12;
        v11 = *(float_u *)v10;
        v12 = *(float_u *)(v8 - 8);
        v13 = v8 - 4;
        v14 = *(float_u *)v13;
        v15 = this->f0x28_f32 * v11 + this->f0x38_f32 * v12 + v14 * this->f0x48_f32;
        *(float_u *)v10 = v1 * v11 + v7 * v12 + v2 * v14 + v3;
        *(float_u *)((void *)v10 + 4) = v5 * v11 + v4 * v12 + v6 * v14 + this->f0x54_f32;
        *(float_u *)v13 = v15 + this->f0x58_f32;
        v16 = *(float_u *)v8;
        v17 = *(float_u *)(v8 + 4);
        v18 = v8 + 8;
        v19 = *(float_u *)v18;
        v20 = this->f0x38_f32 * v17 + this->f0x28_f32 * v16 + v19 * this->f0x48_f32;
        *(float_u *)v8 = v7 * v17 + v1 * v16 + v2 * v19 + v3;
        *(float_u *)((void *)v8 + 4) = v4 * v17 + v5 * v16 + v6 * v19 + this->f0x54_f32;
        *(float_u *)v18 = v20 + this->f0x58_f32;
        v21 = v8 + 12;
        v22 = *(float_u *)v21;
        v23 = *(float_u *)(v8 + 16);
        v24 = v8 + 20;
        v25 = *(float_u *)v24;
        v26 = this->f0x28_f32 * v22 + this->f0x38_f32 * v23 + v25 * this->f0x48_f32 + this->f0x58_f32;
        *(float_u *)v21 = v1 * v22 + v7 * v23 + v2 * v25 + v3;
        *(float_u *)((void *)v21 + 4) = v5 * v22 + v4 * v23 + v6 * v25 + this->f0x54_f32;
        *(float_u *)v24 = v26;
        v27 = v8 + 24;
        v28 = *(float_u *)v27;
        v29 = *(float_u *)(v8 + 28);
        v30 = v8 + 32;
        v31 = *(float_u *)v30;
        v32 = this->f0x28_f32 * v28 + this->f0x38_f32 * v29 + v31 * this->f0x48_f32;
        *(float_u *)v27 = v1 * v28 + v7 * v29 + v2 * v31 + v3;
        *(float_u *)((void *)v27 + 4) = v5 * v28 + v4 * v29 + v6 * v31 + this->f0x54_f32;
        *(float_u *)v30 = v32 + this->f0x58_f32;
        v8 = v8 + 48;
        v9 = v9 - 1;
    } while (v9 != 0);
    v33 = *(ptr_u *)a2;
    local_137 = 0x96c8;
    local_138 = 255;
    local_135 = 255;
    v34 = *(uint64_u *)(v33 + 48);
    sub_1402d2e70(local_134, &local_138);
    ((fn_t)v34)(a2, &local_118, &local_10c, local_134, 1, 0) /* likely */;
    v35 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    sub_1402d2e70(local_134, &local_138);
    ((fn_t)v35)(a2, &local_10c, &local_100, local_134, 1, 0) /* likely */;
    v36 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    sub_1402d2e70(local_134, &local_138);
    ((fn_t)v36)(a2, &local_100, &local_f4, local_134, 1, 0) /* likely */;
    v37 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    sub_1402d2e70(local_134, &local_138);
    ((fn_t)v37)(a2, &local_f4, &local_118, local_134, 1, 0) /* likely */;
    v38 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    sub_1402d2e70(local_134, &local_138);
    ((fn_t)v38)(a2, &local_e8, &local_dc, local_134, 1, 0) /* likely */;
    v39 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    sub_1402d2e70(local_134, &local_138);
    ((fn_t)v39)(a2, &local_dc, &local_d0, local_134, 1, 0) /* likely */;
    v40 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    sub_1402d2e70(local_134, &local_138);
    ((fn_t)v40)(a2, &local_d0, &local_c4, local_134, 1, 0) /* likely */;
    v41 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    sub_1402d2e70(local_134, &local_138);
    ((fn_t)v41)(a2, &local_c4, &local_e8, local_134, 1, 0) /* likely */;
    v42 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    sub_1402d2e70(local_134, &local_138);
    ((fn_t)v42)(a2, &local_118, &local_e8, local_134, 1, 0) /* likely */;
    v43 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    sub_1402d2e70(local_134, &local_138);
    ((fn_t)v43)(a2, &local_10c, &local_dc, local_134, 1, 0) /* likely */;
    v44 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    sub_1402d2e70(local_134, &local_138);
    ((fn_t)v44)(a2, &local_100, &local_d0, local_134, 1, 0) /* likely */;
    v45 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    sub_1402d2e70(local_134, &local_138);
    ((fn_t)v45)(a2, &local_f4, &local_c4, local_134, 1, 0) /* likely */;
    return;
}
