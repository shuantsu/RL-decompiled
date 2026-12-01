/* class_142074748::vf1 @ 0x1417952d0
 * name: class_142074748::vf1 (vtable); C name class_142074748__vf1
 * 1581 bytes, 81 blocks, 410 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbf60, unwind sub_1419fbf80
 * calls:
 *   0x141795361 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141795367 sub_141747170
 *   0x141795375 (indirect)
 *   0x1417953a3 sub_141747170
 *   0x1417953b6 (indirect)
 *   0x1417953f3 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14179542b sub_141797550
 *   0x14179544a sub_141747170
 *   0x14179545c (indirect)
 *   0x141795488 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14179576c sub_14177ad10
 *   0x14179577d sub_141771df0
 *   0x1417958a3 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417958a9 sub_141747170
 *   0x1417958b8 (indirect)
 * structure: 35 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423abdc4 g_1423abdc4 read 1
 * class: class_142074748 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142074748 vtable_142074748 [code]
 * interface:
 *   signature: i8@rax class_142074748__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417952d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1417952d0_32 * */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417952d0_1) == 36, "");

struct class_142074748; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32 */

struct s_1417952d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417952d0_32) == 52, "");

// 0x1417952d0 class_142074748__vf1 (1581 bytes)
// likely: the result (heuristic)
int8_t class_142074748__vf1(struct class_142074748 *this, struct s_1417952d0_1 *a2)
{
    uint64_t v1, v7, v8, v10, v11, v12, v14, v23, v24, v46, v49, v50, v51, v52, v54, v55, v59, v63;
    uint32_t v2, v3, v15, v27, v62;
    void *v4, *v5, *v6, *v9, *v13, *v53, *v56, *v64;
    bool v16;
    float v17, v18, v19, v20, v21, v22, v25, v26, v28, v29, v30, v33, v34, v35, v36, v37, v38, v40, v41,
        v42, v43, v44, v45, v57, v58, v61;
    uint8_t v31, v32, v47, v48;
    uint128_t v39;
    uint16_t v60;
    uint64_t local_e8;
    uint64_t local_d8;
    uint8_t local_d0[16];
    uint8_t local_c0[24];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_d8 = 0xfffffffffffffffe;
    if (a2 == NULL) {
        v1 = (uint64_t)ret_addr;
        return 0;
    }
    v2 = a2->f0x20_32;
    v3 = ((uint64_t)*(uint32_u *)(a2->f0x8_64 + 48) << 1) - 1;
    if (v2 != v3) {
        v1 = v3;
        return 0;
    }
    this->f0x8_32 = v2;
    v4 = (void *)this->f0x10_64;
    if (v4 != NULL) {
        v5 = v4 - 8;
        eh_vector_destructor_iterator(v4, 24, *(uint64_u *)v5, AK__TempAlloc__DumpTempAllocsToFile);
        v6 = (void *)sub_141747170();
        VCALL(v6, 3)(v6, v5) /* likely */;
        this->f0x10_64 = 0;
    }
    v7 = this->f0x8_32;
    v8 = mulhi_u64(v7, 36) != 0 ? 0xffffffffffffffff : v7 * 36;
    v9 = (void *)sub_141747170();
    v1 = VCALL(v9, 0)(v9, v8 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v8 + 8, 30) /* likely */;
    shadow_3 = v1;
    if (v1 == 0) {
        shadow_2 = 0;
        v10 = 0;
    } else {
        *(uint64_u *)v1 = v7;
        v10 = v1 + 8;
        shadow_2 = v10;
        local_e8 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(v10, 36, v7, sub_1402d4060, /*out rax*/ &v1);
    }
    if (v10 == 0) {
        return 0;
    }
    shadow_1 = 1;
    sub_141797550(v10, 0, &shadow_1, a2->f0x8_64);
    v11 = this->f0x8_32;
    v12 = mulhi_u64(v11, 24) != 0 ? 0xffffffffffffffff : v11 * 24;
    v13 = (void *)sub_141747170();
    v1 = VCALL(v13, 0)(v13, v12 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v12 + 8, 32) /* likely */;
    shadow_3 = v1;
    if (v1 == 0) {
        v14 = 0;
    } else {
        *(uint64_u *)v1 = v11;
        v14 = v1 + 8;
        local_e8 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(v14, 24, v11, sub_1402d4060, /*out rax*/ &v1);
    }
    this->f0x10_64 = v14;
    if (v14 == 0) {
        return 0;
    }
    v15 = this->f0x8_32;
    v16 = v15 == 0;
    if (v16) {
        v17 = -3.4028235e38f;
        v18 = -3.4028235e38f;
        v19 = -3.4028235e38f;
        v20 = -3.4028235e38f;
        v21 = -3.4028235e38f;
        v22 = -3.4028235e38f;
    } else {
        v23 = v10 + 8;
        v17 = -3.4028235e38f;
        v18 = -3.4028235e38f;
        v19 = -3.4028235e38f;
        v20 = -3.4028235e38f;
        v21 = -3.4028235e38f;
        v22 = -3.4028235e38f;
        v24 = v15;
        do {
            v25 = as_f32(*(uint32_u *)(v23 - 8) & 0x7fffffff);
            if (v25 > v17) {
                v17 = v25;
            }
            v26 = as_f32(*(uint32_u *)(v23 - 4) & 0x7fffffff);
            if (v26 > v18) {
                v18 = v26;
            }
            v27 = *(uint32_u *)v23;
            if (as_f32(v27 & 0x7fffffff) > v19) {
                v19 = as_f32((uint32_t)((uint128_t)v27 & 0x7fffffff));
            }
            v28 = as_f32(*(uint32_u *)(v23 + 4) & 0x7fffffff);
            if (v28 > v20) {
                v20 = v28;
            }
            v29 = as_f32(*(uint32_u *)(v23 + 8) & 0x7fffffff);
            if (v29 > v21) {
                v21 = v29;
            }
            v30 = as_f32(*(uint32_u *)(v23 + 12) & 0x7fffffff);
            if (v30 > v22) {
                v22 = v30;
            }
            v23 = v23 + 36;
            v24 = v24 - 1;
        } while (v24 != 0);
    }
    v31 = *(uint8_t *)&g_1423abdc4;
    v32 = v31 == 0 ? (uint32_t)16 : 15;
    if (!f32_lessgreater(v17, 0.0f)) {
        v33 = 0.0f;
    } else {
        v33 = 32767.0f / v17;
    }
    if (!f32_lessgreater(v18, 0.0f)) {
        v34 = 0.0f;
    } else {
        v34 = 32767.0f / v18;
    }
    if (!f32_lessgreater(v19, 0.0f)) {
        v35 = 0.0f;
    } else {
        v35 = 32767.0f / v19;
    }
    if (!f32_lessgreater(v20, 0.0f)) {
        v36 = 0.0f;
    } else {
        v36 = as_f32((uint32_t)v_sitof32x4((uint128_t)(shl32(1, v32) - 1))) / v20;
    }
    if (!f32_lessgreater(v21, 0.0f)) {
        v37 = 0.0f;
    } else {
        v37 = as_f32((uint32_t)v_sitof32x4((uint128_t)(shl32(1, v32) - 1))) / v21;
    }
    if (!f32_lessgreater(v22, 0.0f)) {
        v38 = 0.0f;
    } else {
        v39 = v_sitof32x4((uint128_t)(shl32(1, v32) - 1));
        v38 = as_f32((uint32_t)v39) / v22;
    }
    if (!f32_lessgreater(v33, 0.0f)) {
        v40 = 0.0f;
    } else {
        v40 = 1.0f / v33;
    }
    this->f0x18_f32 = v40;
    if (!f32_lessgreater(v34, 0.0f)) {
        v41 = 0.0f;
    } else {
        v41 = 1.0f / v34;
    }
    this->f0x1c_f32 = v41;
    if (!f32_lessgreater(v35, 0.0f)) {
        v42 = 0.0f;
    } else {
        v42 = 1.0f / v35;
    }
    this->f0x20_f32 = v42;
    if (!f32_lessgreater(v36, 0.0f)) {
        v43 = 0.0f;
    } else {
        v43 = 1.0f / v36;
    }
    this->f0x24_f32 = v43;
    if (!f32_lessgreater(v37, 0.0f)) {
        v44 = 0.0f;
    } else {
        v44 = 1.0f / v37;
    }
    this->f0x28_32 = as_u32(v44);
    if (!f32_lessgreater(v38, 0.0f)) {
        v45 = 0.0f;
    } else {
        v45 = 1.0f / v38;
    }
    this->f0x2c_32 = as_u32(v45);
    if (!v16) {
        v46 = 0;
        v47 = v31;
        v48 = __clobbered_r9;
        do {
            v49 = v10 + v46 * 36;
            v50 = v46 * 24;
            *(uint16_u *)(this->f0x10_64 + v50) = f32_to_i32_trunc(v33 * *(float_u *)v49);
            *(uint16_u *)(this->f0x10_64 + v50 + 2) = f32_to_i32_trunc(v34 * *(float_u *)(v49 + 4));
            *(uint16_u *)(this->f0x10_64 + v50 + 4) = f32_to_i32_trunc(v35 * *(float_u *)(v49 + 8));
            v51 = v49 + 12;
            *(uint16_u *)(this->f0x10_64 + v50 + 6) = f32_to_i64_trunc(v36 * *(float_u *)v51);
            *(uint16_u *)(this->f0x10_64 + v50 + 8) = f32_to_i64_trunc(v37 * *(float_u *)(v49 + 16));
            *(uint16_u *)(this->f0x10_64 + v50 + 10) = f32_to_i64_trunc(v38 * *(float_u *)(v49 + 20));
            if (v47 == 0) goto continue_b78;
            sub_14177ad10(v49, local_d0, v51);
            sub_141771df0(v49, local_c0, v51);
            v52 = v50;
            v53 = (void *)this + 36;
            v54 = 0;
            v55 = 3;
            do {
                v56 = (void *)this->f0x10_64;
                v57 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v56 + v52))) * *(float_u *)(v53 - 12);
                v58 = *(float_u *)(local_d0 - (uint64_t)this + (uint64_t)v53 - 36);
                v48 = 1;
                for (;;) {
                    v59 = (uint64_t)v56 + v52 + 6;
                    v60 = *(uint16_u *)v59;
                    v61 = as_f32((uint32_t)v_sitof32x4((uint128_t)v60)) * *(float_u *)v53;
                    if (!(v61 + v57 >= v58)) {
                        *(uint16_u *)v59 = v60 + 1;
                    } else if (v57 - v61 > *(float_u *)(local_c0 - (uint64_t)this + (uint64_t)v53 - 36)) {
                        *(uint16_u *)v59 = v60 + 1;
                    } else {
                        v48 = 0;
                    }
                    v56 = (void *)this->f0x10_64;
                    if (*(uint16_u *)(v56 + v52 + 6) == 0) {
                        *(uint16_u *)(v56 + ((v54 + v46 * 12) << 1) + 6) = 0xffff;
                        break;
                    }
                    if (v48 == 0) break;
                }
                v52 = v52 + 2;
                v53 = v53 + 4;
                v54 = v54 + 1;
                v55 = v55 - 1;
            } while (v55 != 0);
            v10 = shadow_2;
        continue_b78:
            *(uint32_u *)(this->f0x10_64 + v50 + 12) = *(uint32_u *)(v49 + 24);
            *(uint32_u *)(this->f0x10_64 + v50 + 16) = *(uint32_u *)(v49 + 28);
            *(uint32_u *)(this->f0x10_64 + v50 + 20) = *(uint32_u *)(v49 + 32);
            v62 = (uint32_t)v46 + 1;
            v46 = v62;
            v47 = *(uint8_t *)&g_1423abdc4;
        } while (v62 < this->f0x8_32);
    }
    v63 = v10 - 8;
    eh_vector_destructor_iterator(v10, 36, *(uint64_u *)v63, AK__TempAlloc__DumpTempAllocsToFile);
    v64 = (void *)sub_141747170();
    VCALL(v64, 3)(v64, v63) /* likely */;
    return 1;
}
