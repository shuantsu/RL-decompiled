/* class_141ba6ed0::vf4 @ 0x140497a10
 * name: class_141ba6ed0::vf4 (vtable); C name class_141ba6ed0__vf4
 * 1715 bytes, 15 blocks, 362 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140497a39 class_141b9cd78::vf4
 *   0x140497add sub_14054a2f0
 *   0x140497ee5 (indirect)
 *   0x140497f05 (indirect)
 *   0x140497f25 (indirect)
 *   0x140497f45 (indirect)
 *   0x140497f65 (indirect)
 *   0x140497f84 (indirect)
 *   0x140497fa3 (indirect)
 *   0x140497fc3 (indirect)
 *   0x140497fe4 (indirect)
 *   0x140498003 (indirect)
 *   0x140498022 (indirect)
 *   0x140498042 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 * class: class_141ba6ed0 (slot 4, overrides class_141b9cd78::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 * interface:
 *   signature: void class_141ba6ed0__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140497a10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140497a10_32 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140497a10_2) == 64, "");

struct class_141ba6ed0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x30_32, f0x34_32, f0x38_32, f0x40_32, f0x44_32, f0x48_32, f0x50_32, f0x54_32, f0x58_32, f0x90_8, f0x90_32, f0x98_64, f0xa0_32, … (18 in all) */

struct s_140497a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140497a10_32) == 40, "");

// 0x140497a10 class_141ba6ed0__vf4 (1715 bytes)
// likely: that there is no result (heuristic)
void class_141ba6ed0__vf4(struct class_141ba6ed0 *this, void *a2, struct s_140497a10_2 *a3, uint64_t a4, uint32_t a5)
{
    struct s_140497a10_32 *v1;
    uint128_t v2;
    uint32_t v3, v8;
    uint64_t v4, v5, v6;
    void *v7, *v52, *v53;
    float v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v54, v55, v56;
    uint32_t local_178;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[16];
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;

    local_178 = a5;
    class_141b9cd78__vf4((struct class_141b9cd78 *)this, a2, a3, a4);
    if (this->f0x170_32 == 0) {
        return;
    }
    v1 = (struct s_140497a10_32 *)a3->f0x10_64;
    *(uint64_u *)&local_148[8] = 0;
    *(uint64_u *)local_148 = v1->f0x20_64 & 0x400000000;
    v2 = *(uint128_u *)local_148;
    if ((uint64_t)(v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        return;
    }
    v3 = this->f0x90_32;
    if ((v3 >> 9) & 1) {
        v4 = this->f0x98_64;
        v5 = a3->f0x38_64;
        v6 = v4 + ((int64_t)(int32_t)this->f0xa0_32 << 3);
        v7 = (void *)v4;
        while ((uint64_t)v7 < v6) {
            if (*(uint64_u *)v7 != v5) goto continue_140497ac0;
            if ((uint32_t)(((uint64_t)v7 - v4) >> 3) == -1) break;
            v8 = v3 >> 14;
            goto L_b7;
        continue_140497ac0:
            v7 = v7 + 8;
        }
    }
    v8 = v3 >> 11;
L_b7:
    if ((v8 & 7) == (uint32_t)a4) {
        if ((uint32_t)sub_14054a2f0(*(uint32_u *)&g_1422c2a40) != 0 && (this->f0x90_8 & 0x40) != 0) {
            v9 = this->f0x20_f32;
            v10 = this->f0x24_f32;
            v11 = this->f0x28_f32;
            v12 = this->f0x174_f32;
            v13 = as_f32(as_u32(v12) ^ 0x80000000);
            v14 = v9 * v13;
            v15 = v10 * v13;
            local_158 = as_u32(v14);
            v16 = v11 * v13;
            v17 = this->f0x34_f32;
            v18 = this->f0x30_f32;
            v19 = -160.5f * this->f0x48_f32;
            v20 = -160.5f * this->f0x44_f32;
            v21 = -160.5f * this->f0x40_f32;
            local_14c = as_u32(v16);
            local_154 = as_u32(v15);
            v22 = -160.5f * v18;
            local_128 = as_u32(v14 - v18 * 160.5f + v21 + this->f0x50_f32);
            v23 = this->f0x38_f32 * 160.5f;
            v24 = -160.5f * v17;
            local_150 = as_u32(-160.5f * this->f0x38_f32);
            local_124 = as_u32(v15 - v17 * 160.5f + v20 + this->f0x54_f32);
            v25 = v12 * v9;
            v26 = v12 * v11;
            v27 = v12 * v10;
            local_15c = as_u32(v26);
            v28 = v25 + v22;
            v29 = v26 + as_f32(local_150);
            v30 = v27 + v24;
            local_120 = as_u32(v16 - v23 + v19 + this->f0x58_f32);
            v31 = v30 + v20 + this->f0x54_f32;
            local_108 = as_u32(v28 + v21 + this->f0x50_f32);
            local_104 = as_u32(v31);
            v32 = v22 + as_f32(local_158);
            v33 = v24 + as_f32(local_154);
            v34 = this->f0x30_f32 * 160.5f;
            local_168 = as_u32(v34);
            v35 = v34 + as_f32(local_158);
            local_100 = as_u32(v29 + v19 + this->f0x58_f32);
            v36 = this->f0x34_f32 * 160.5f;
            local_164 = as_u32(v36);
            v37 = v36 + as_f32(local_154);
            v38 = this->f0x38_f32 * 160.5f;
            local_160 = as_u32(v38);
            v39 = v38 + as_f32(local_14c);
            v40 = v37 + v20 + this->f0x54_f32;
            local_e8 = as_u32(v35 + v21 + this->f0x50_f32);
            local_e4 = as_u32(v40);
            v41 = as_f32(local_164) + v27;
            v42 = as_f32(local_160) + as_f32(local_15c);
            v43 = v39 + v19 + this->f0x58_f32;
            local_164 = as_u32(v41);
            v44 = this->f0x44_f32 * 160.5f;
            local_e0 = as_u32(v43);
            v45 = as_f32(local_168) + v25;
            local_160 = as_u32(v42);
            v46 = this->f0x54_f32;
            local_168 = as_u32(v45);
            v47 = this->f0x50_f32;
            *(float_u *)&local_148[4] = v41 + v20 + v46;
            v48 = this->f0x40_f32 * 160.5f;
            local_134 = as_u32(v33 + v44 + v46);
            *(float_u *)local_148 = v45 + v21 + v47;
            v49 = this->f0x58_f32;
            v50 = this->f0x48_f32 * 160.5f;
            *(float_u *)&local_148[8] = v42 + v19 + v49;
            v51 = as_f32(local_150) + as_f32(local_14c);
            local_138 = as_u32(v32 + v48 + v47);
            local_130 = as_u32(v51 + v50 + v49);
            local_118 = as_u32(v48 + v28 + v47);
            local_114 = as_u32(v44 + v30 + v46);
            v52 = *(ptr_u *)a2;
            v53 = (void *)this + 348;
            v54 = v48 + as_f32(local_168) + v47;
            local_110 = as_u32(v50 + v29 + v49);
            v55 = v44 + as_f32(local_164);
            local_f8 = as_u32(v48 + v35 + v47);
            local_d8 = as_u32(v54);
            v56 = v50 + as_f32(local_160) + v49;
            local_d4 = as_u32(v55 + v46);
            local_f4 = as_u32(v44 + v37 + v46);
            local_d0 = as_u32(v56);
            local_f0 = as_u32(v50 + v39 + v49);
            VTCALL(v52, 6)(a2, &local_128, &local_108, v53, (uint8_t)a4, 0, v45, v42) /* likely */;
            VCALL(a2, 6)(a2, &local_108, local_148, v53, (uint8_t)a4, 0) /* likely */;
            VCALL(a2, 6)(a2, local_148, &local_e8, v53, (uint8_t)a4, 0) /* likely */;
            VCALL(a2, 6)(a2, &local_e8, &local_128, v53, (uint8_t)a4, 0) /* likely */;
            VCALL(a2, 6)(a2, &local_138, &local_118, v53, (uint8_t)a4, 0) /* likely */;
            VCALL(a2, 6)(a2, &local_118, &local_d8, v53, (uint8_t)a4, 0) /* likely */;
            VCALL(a2, 6)(a2, &local_d8, &local_f8, v53, (uint8_t)a4, 0) /* likely */;
            VCALL(a2, 6)(a2, &local_f8, &local_138, v53, (uint8_t)a4, 0) /* likely */;
            VCALL(a2, 6)(a2, &local_128, &local_138, v53, (uint8_t)a4, 0) /* likely */;
            VCALL(a2, 6)(a2, &local_108, &local_118, v53, (uint8_t)a4, 0) /* likely */;
            VCALL(a2, 6)(a2, &local_e8, &local_f8, v53, (uint8_t)a4, 0) /* likely */;
            VCALL(a2, 6)(a2, local_148, &local_d8, v53, (uint8_t)a4, 0) /* likely */;
        }
    }
    return;
}
