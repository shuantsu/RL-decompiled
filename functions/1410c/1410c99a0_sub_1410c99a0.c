/* sub_1410c99a0 @ 0x1410c99a0
 * 734 bytes, 27 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c9a13 powf (import)
 *   0x1410c9aa4 (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141f3e860 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_1410c99a0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read r8, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410c99a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[768];
    uint16_t f0x314_16;
    uint16_t f0x316_16;
    uint16_t f0x318_16;
    uint16_t f0x31a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c99a0_0) == 796, "");

// 0x1410c99a0 sub_1410c99a0 (734 bytes)
// likely: the result (heuristic)
int32_t sub_1410c99a0(struct s_1410c99a0_0 *a1, void *a2, uint128_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v4, v5, v6, v11, v12, v16, v18, v20, v21, v29, v31, v33, v34;
    void *v3, *v19, *v32;
    uint128_t v7, v8;
    float v9, v10;
    uint64_t v13, v23, v24, v36, v37;
    uint16_t v14, v15, v17, v22, v25, v26, v27, v28, v30, v35, v38, v39;

    v1 = a8;
    v2 = a7;
    v3 = (void *)a5;
    v4 = a6;
    v5 = v4 - 1;
    if (v5 > 63) {
        return 2;
    }
    v6 = v2 - 1;
    if (v6 > 63) {
        return 2;
    }
    v7 = insert128(a3, as_u32(as_f32((uint32_t)a3) * 0.01f), 0, 32);
    v8 = powf(2.0f, v7) /* likely */;
    v9 = (float)(int64_t)(uint64_t)v1;
    v10 = f32_min_x86(*(float_u *)a4, *(float_u *)v3) * as_f32((uint32_t)v8);
    v11 = f32_to_i64_trunc((f32_max_x86(*(float_u *)(a4 + ((uint64_t)v5 << 3)), *(float_u *)(v3 + ((uint64_t)v6 << 3))) * as_f32((uint32_t)v8) - v10) * 0.001f * v9);
    if (v11 > 3) {
        if (v11 > 0xffff) {
            return 2;
        }
    } else {
        v11 = 4;
    }
    v12 = v11 & 0xfffc;
    a1->f0x0_32 = v12;
    v13 = VCALL(a2, 1)(a2, (uint64_t)v12 << 2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkRoomVerb\\ERUnitDual.cpp", 53) /* likely */;
    a1->f0x8_64 = v13;
    if (v13 == 0) {
        return 52;
    }
    a1->f0x314_16 = 0;
    if (v4 == 0) {
        v14 = 0;
    } else {
        v15 = 0;
        v16 = 0xffffffff;
        v14 = 0;
        v17 = 0;
        do {
            v18 = a1->f0x0_32;
            v19 = a4 + ((uint64_t)v15 << 3);
            v20 = (uint32_t)f32_to_i64_trunc((as_f32((uint32_t)v8) * *(float_u *)v19 - v10) * 0.001f * v9) & 0xfffffffc;
            v21 = v20 < v18 ? v20 : v18 - 4;
            if (v21 == v16) goto continue_b14;
            v22 = (uint16_t)v18 - (uint16_t)v21;
            v23 = v14;
            v24 = (uint64_t)a1 + (v23 << 1) + 532;
            *(uint16_u *)v24 = v22;
            if (v21 != 0) {
                v25 = v22;
            } else {
                *(uint16_u *)v24 = 0;
                v25 = 0;
            }
            *(uint32_u *)((void *)a1 + (v23 << 2) + 20) = *(uint32_u *)(v19 + 4);
            if (v25 > v17) {
                a1->f0x314_16 = v14;
                v17 = v25;
            }
            v14 = v14 + 1;
        continue_b14:
            v26 = v15 + 1;
            v15 = v26;
            v16 = v21;
        } while (v15 < v4);
    }
    a1->f0x318_16 = v14;
    a1->f0x316_16 = 0;
    if (v2 == 0) {
        v27 = 0;
    } else {
        v28 = 0;
        v29 = 0xffffffff;
        v27 = 0;
        v30 = 0;
        do {
            v31 = a1->f0x0_32;
            v32 = v3 + ((uint64_t)v28 << 3);
            v33 = (uint32_t)f32_to_i64_trunc((as_f32((uint32_t)v8) * *(float_u *)v32 - v10) * 0.001f * v9) & 0xfffffffc;
            v34 = v33 < v31 ? v33 : v31 - 4;
            if (v34 == v29) goto continue_b23;
            v35 = (uint16_t)v31 - (uint16_t)v34;
            v36 = v27;
            v37 = (uint64_t)a1 + (v36 << 1) + 660;
            *(uint16_u *)v37 = v35;
            if (v34 != 0) {
                v38 = v35;
            } else {
                *(uint16_u *)v37 = 0;
                v38 = 0;
            }
            *(uint32_u *)((void *)a1 + (v36 << 2) + 276) = *(uint32_u *)(v32 + 4);
            if (v38 > v30) {
                a1->f0x316_16 = v27;
                v30 = v38;
            }
            v27 = v27 + 1;
        continue_b23:
            v39 = v28 + 1;
            v28 = v39;
            v29 = v34;
        } while (v28 < v2);
    }
    a1->f0x10_32 = 0;
    a1->f0x31a_16 = v27;
    return 1;
}
