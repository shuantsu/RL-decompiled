/* class_141a60d80::vf1 @ 0x140280980
 * name: class_141a60d80::vf1 (vtable); C name class_141a60d80__vf1
 * 809 bytes, 34 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140280a01 (indirect)
 *   0x140280a9a (indirect)
 *   0x140280bfd (indirect)
 *   0x140280c0e (indirect)
 *   0x140280c1f (indirect)
 *   0x140280c30 (indirect)
 *   0x140280c54 (indirect)
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a60720 "Overflow in AABB, object removed from simulation"
 *   0x141a60760 "If you can reproduce this, please email bugs@continuousphysi..."
 *   0x141a607b0 "Please include above information, your Platform, version of ..."
 *   0x141a607f8 "Thanks.\n"
 * globals:
 *   0x1422ac004 g_1422ac004 read|write 1
 *   0x1422ac008 g_1422ac008 read 4
 * class: class_141a60d80 (slot 1, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 1 of 0x141a60d80 vtable_141a60d80 [code]
 *   slot 1 of 0x141a62640 vtable_141a62640 [code]
 *   slot 1 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a60d80__vf1(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a60d80::vf10 at 0x14027af40, through class_141a60d80::vf1
 */
struct class_141a60d80; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x18_64, f0x28_64, f0x50_8, f0x58_64, f0x60_64, f0x68_8 */

struct s_140280980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[16];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[11];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[16];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140280980_32) == 268, "");

struct class_141a60a38; /* likely: a class, its layout is in types.h */

// 0x140280980 class_141a60d80__vf1 (809 bytes)
// likely: that there is no result (heuristic)
void class_141a60d80__vf1(struct class_141a60d80 *this)
{
    uint64_t v1;
    int32_t v2, v40;
    struct s_140280980_32 *v3;
    void *v4, *v17, *v35, *v36, *v37, *v38, *v39;
    uint8_t v5;
    float v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v31, v32, v33, v34;
    uint128_t v14, v16;
    struct class_141a60a38 *v30;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    if ((int32_t)this->f0xc_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x18_64);
        if (this->f0x68_8 == 0 && v3->f0xf4_32 == 5) goto continue_b31;
        v4 = (void *)v3->f0xd0_64;
        VCALL(v4, 1)(v4, (void *)v3 + 16, &local_98, &local_a8) /* likely */;
        v5 = this->f0x50_8;
        v6 = *(float_u *)&g_1422ac008;
        v7 = as_f32(local_94) - v6;
        v8 = as_f32(local_90) - v6;
        v9 = as_f32(local_a8) + v6;
        v10 = as_f32(local_a4) + v6;
        v11 = as_f32(local_a0) + v6;
        v12 = as_f32(local_98) - v6;
        local_94 = as_u32(v7);
        local_90 = as_u32(v8);
        local_a8 = as_u32(v9);
        local_a4 = as_u32(v10);
        local_a0 = as_u32(v11);
        local_98 = as_u32(v12);
        if (v5 == 0 || v3->f0x108_32 != 2 || (v3->f0xe8_8 & 3) != 0) {
            v13 = v10;
            v14 = (uint128_t)as_u32(v9);
            v15 = v11;
            v16 = (uint128_t)as_u32(v8);
        } else {
            v17 = (void *)v3->f0xd0_64;
            VCALL(v17, 1)(v17, (void *)v3 + 80, &local_88, &local_78) /* likely */;
            v18 = as_f32(local_88) - v6;
            v19 = as_f32(local_84) - v6;
            v20 = as_f32(local_80) - v6;
            v21 = as_f32(local_78) + v6;
            v22 = as_f32(local_74) + v6;
            v12 = as_f32(local_98);
            v23 = as_f32(local_70) + v6;
            local_88 = as_u32(v18);
            local_84 = as_u32(v19);
            local_80 = as_u32(v20);
            local_78 = as_u32(v21);
            local_74 = as_u32(v22);
            local_70 = as_u32(v23);
            if (v12 > v18) {
                local_98 = as_u32(v18);
                v12 = v18;
            }
            v7 = as_f32(local_94);
            if (v7 > v19) {
                local_94 = as_u32(v19);
                v7 = v19;
            }
            v24 = as_f32(local_90);
            if (!(v24 > v20)) {
                v16 = (uint128_t)as_u32(v24);
            } else {
                local_90 = as_u32(v20);
                v16 = (uint128_t)as_u32(v20);
            }
            v25 = as_f32(local_7c);
            if (as_f32(local_8c) > v25) {
                local_8c = as_u32(v25);
            }
            v26 = as_f32(local_a8);
            if (!(v21 > v26)) {
                v14 = (uint128_t)as_u32(v26);
            } else {
                local_a8 = as_u32(v21);
                v14 = (uint128_t)as_u32(v21);
            }
            v27 = as_f32(local_a4);
            if (!(v22 > v27)) {
                v13 = v27;
            } else {
                local_a4 = as_u32(v22);
                v13 = v22;
            }
            v28 = as_f32(local_a0);
            if (!(v23 > v28)) {
                v15 = v28;
            } else {
                local_a0 = as_u32(v23);
                v15 = v23;
            }
            v29 = as_f32(local_6c);
            if (v29 > as_f32(local_9c)) {
                local_9c = as_u32(v29);
            }
        }
        v30 = (struct class_141a60a38 *)this->f0x58_64;
        if ((v3->f0xe8_8 & 1) == 0) {
            v31 = v13 - v7;
            v32 = as_f32((uint32_t)v14) - v12;
            v33 = v15 - as_f32((uint32_t)v16);
            v34 = v32 * v32;
            if (!(1000000000000.0f > v31 * v31 + v34 + v33 * v33)) {
                if (v3->f0xf4_32 - 4 >= 2) {
                    v3->f0xf4_32 = 5;
                }
                if (*(uint8_t *)&g_1422ac004 == 0) goto continue_b31;
                v35 = (void *)this->f0x60_64;
                if (v35 == NULL) goto continue_b31;
                v36 = *(ptr_u *)v35;
                *(uint8_t *)&g_1422ac004 = 0;
                VTCALL(v36, 8)(v35, "Overflow in AABB, object removed from simulation", insert128(v14, as_u32(v34), 0, 32), v16) /* likely */;
                v37 = (void *)this->f0x60_64;
                VCALL(v37, 8)(v37, "If you can reproduce this, please email bugs@continuousphysics.com\n") /* likely */;
                v38 = (void *)this->f0x60_64;
                VCALL(v38, 8)(v38, "Please include above information, your Platform, version of OS.\n") /* likely */;
                v39 = (void *)this->f0x60_64;
                VCALL(v39, 8)(v39, "Thanks.\n") /* likely */;
                goto continue_b31;
            }
        }
        v30->vt->vf3(v30, v3->f0xc8_64, &local_98, &local_a8, this->f0x28_64) /* likely */;
    continue_b31:
        v40 = v2 + 1;
        v1 = v1 + 8;
        v2 = v40;
    } while (v2 < (int32_t)this->f0xc_32);
    return;
}
