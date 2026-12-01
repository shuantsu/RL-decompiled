/* class_141d554e8::vf1 @ 0x140b4d190
 * name: class_141d554e8::vf1 (vtable); C name class_141d554e8__vf1
 * 927 bytes, 30 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4d1e5 (indirect)
 *   0x140b4d206 (indirect)
 *   0x140b4d226 (indirect)
 *   0x140b4d23f (indirect)
 *   0x140b4d267 (indirect)
 *   0x140b4d27b sub_140b587a0
 *   0x140b4d2b1 (indirect)
 *   0x140b4d2c0 sub_140412490
 *   0x140b4d2d9 (indirect)
 *   0x140b4d31a (indirect)
 *   0x140b4d41b (indirect)
 *   0x140b4d42a sub_140412490
 *   0x140b4d443 (indirect)
 *   0x140b4d44d sub_140b50440
 *   0x140b4d507 (indirect)
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d554e8 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141d554e8 vtable_141d554e8 [code]
 * interface:
 *   signature: void class_141d554e8__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d554e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_32, f0x3c_32, f0x40_32, f0x48_32, f0x4c_32 */

struct s_140b4d190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[112];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint8_t _pad_0x168[4440];
    uint32_t f0x12c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4d190_32) == 4804, "");

// 0x140b4d190 class_141d554e8__vf1 (927 bytes)
// likely: that there is no result (heuristic)
void class_141d554e8__vf1(struct class_141d554e8 *this)
{
    uint32_t v1, v6, v8, v35;
    void *v2, *v4, *v13, *v20, *v22, *v27, *v29, *v40, *v44, *v48, *v49, *v50, *v51, *v52, *v53;
    uint64_t v3, v5, v11, v21, v26, v28, v37, v38, v39, v42, v45, v46, v47;
    int32_t v7, v10, v12, v15, v17, v18, v19, v24, v25;
    float v9, v14, v16, v31, v32, v34, v36, v41, v43;
    struct s_140b4d190_32 *v23;
    uint128_t v30, v33;
    uint8_t local_48[20];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x40_32;
    if (v1 != 1) {
        if (v1 != 0) {
            if (v1 != 2) {
                return;
            }
            v2 = *(ptr_u *)&g_1424f43b0;
            VCALL(v2, 28)(v2, &shadow_0, this->f0x38_32 * 20, 0, 1) /* likely */;
            sub_140412490((void *)this + 40, &shadow_0);
            v3 = shadow_0;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_1424f43b0;
                VCALL(v4, 228)(v4, v3) /* likely */;
            }
            v5 = sub_140b50440(this);
            v6 = this->f0x48_32;
            v7 = this->f0x4c_32;
            *(uint32_u *)local_48 = 0;
            *(uint64_u *)&local_48[12] = 0;
            if (v7 >= 0) {
                v8 = *(uint32_u *)&local_48[16];
                v9 = 0.0f;
                v10 = v6;
                v11 = 0;
                v12 = 0;
                do {
                    *(uint32_u *)&local_48[4] = 0;
                    *(float_u *)&local_48[8] = v9;
                    if (v10 < 0) goto continue_b26;
                    v13 = (void *)(v5 + v11 * 20);
                    v14 = 0.0f;
                    v15 = 0;
                    do {
                        *(uint128_u *)v13 = *(uint128_u *)local_48;
                        *(uint32_u *)(v13 + 16) = v8;
                        v16 = v14 + 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v6));
                        *(float_u *)&local_48[4] = v16;
                        v17 = v15 + 1;
                        v11 = v11 + 1;
                        v18 = this->f0x48_32;
                        v13 = v13 + 20;
                        v14 = v16;
                        v15 = v17;
                    } while (v15 <= v18);
                    v10 = v18;
                continue_b26:
                    v19 = v12 + 1;
                    v9 = v9 + 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v7));
                    v12 = v19;
                } while (v12 <= (int32_t)this->f0x4c_32);
            }
        } else {
            v20 = *(ptr_u *)&g_1424f43b0;
            VCALL(v20, 28)(v20, &shadow_0, this->f0x38_32 * 20, 0, 2) /* likely */;
            sub_140412490((void *)this + 40, &shadow_0);
            v21 = shadow_0;
            if (v21 != 0) {
                v22 = *(ptr_u *)&g_1424f43b0;
                VCALL(v22, 228)(v22, v21) /* likely */;
            }
            v23 = (struct s_140b4d190_32 *)this->f0x30_64;
            v24 = v23->f0xe8_32;
            v25 = v23->f0xec_32;
            v26 = (int32_t)v23->f0x12c0_32;
            v27 = *(ptr_u *)&g_1424f43b0;
            v28 = VCALL(v27, 29)(v27, this->f0x28_64, 0, this->f0x38_32 * 20, 0) /* likely */;
            this->f0x3c_32 = 1;
            v29 = (void *)v23 + (v26 << 3);
            v30 = v_sitof32x4((uint128_t)*(uint32_u *)(v29 + 336));
            v31 = as_f32((uint32_t)v_sitof32x4((uint128_t)v23->f0x160_32));
            v32 = as_f32((uint32_t)v30) / v31;
            v33 = v_sitof32x4((uint128_t)*(uint32_u *)(v29 + 340));
            v34 = as_f32((uint32_t)v_sitof32x4((uint128_t)v23->f0x164_32));
            *(uint32_u *)local_48 = 0;
            *(uint64_u *)&local_48[12] = 0;
            if (v25 >= 0) {
                v35 = *(uint32_u *)&local_48[16];
                v36 = as_f32((uint32_t)v33) / v34;
                v37 = 0;
                v38 = (uint32_t)(v25 + 1);
                do {
                    *(float_u *)&local_48[4] = v32;
                    *(float_u *)&local_48[8] = v36;
                    if (v24 < 0) goto continue_b16;
                    v39 = (uint32_t)(v24 + 1);
                    v40 = (void *)(v28 + v37 * 20);
                    v41 = v32;
                    v42 = v39;
                    do {
                        *(uint128_u *)v40 = *(uint128_u *)local_48;
                        *(uint32_u *)(v40 + 16) = v35;
                        v43 = v41 + 1.0f / v31;
                        *(float_u *)&local_48[4] = v43;
                        v40 = v40 + 20;
                        v41 = v43;
                        v42 = v42 - 1;
                    } while (v42 != 0);
                    v37 = v37 + v39;
                continue_b16:
                    v36 = v36 + 1.0f / v34;
                    v38 = v38 - 1;
                } while (v38 != 0);
            }
        }
    } else {
        v44 = *(ptr_u *)&g_1424f43b0;
        VCALL(v44, 28)(v44, &shadow_0, this->f0x38_32 * 20, 0, 1) /* likely */;
        v45 = shadow_0;
        v46 = this->f0x28_64;
        if (v45 == 0) {
            v47 = v45;
        } else {
            v48 = *(ptr_u *)&g_1424f43b0;
            VCALL(v48, 202)(v48, v45) /* likely */;
            v47 = shadow_0;
        }
        this->f0x28_64 = v45;
        if (v46 != 0) {
            v49 = *(ptr_u *)&g_1424f43b0;
            VCALL(v49, 228)(v49, v46) /* likely */;
            v47 = shadow_0;
        }
        if (v47 != 0) {
            v50 = *(ptr_u *)&g_1424f43b0;
            VCALL(v50, 228)(v50, v47) /* likely */;
        }
        v51 = *(ptr_u *)&g_1424f43b0;
        v52 = (void *)VCALL(v51, 29)(v51, this->f0x28_64, 0, this->f0x38_32 * 20, 0) /* likely */;
        this->f0x3c_32 = 1;
        sub_140b587a0(this->f0x30_64, v52);
    }
    if (this->f0x3c_32 == 0) {
        return;
    }
    v53 = *(ptr_u *)&g_1424f43b0;
    VCALL(v53, 30)(v53, this->f0x28_64) /* likely */;
    this->f0x3c_32 = 0;
    return;
}
