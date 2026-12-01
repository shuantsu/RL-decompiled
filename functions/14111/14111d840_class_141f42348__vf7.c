/* class_141f42348::vf7 @ 0x14111d840
 * name: class_141f42348::vf7 (vtable); C name class_141f42348__vf7
 * 631 bytes, 24 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111d893 __chkstk
 *   0x14111d8ce __chkstk
 *   0x14111d8f3 memset (import)
 *   0x14111d9cf (indirect)
 *   0x14111da28 sub_14111ebd0
 *   0x14111da65 (indirect)
 *   0x14111da7f sub_14111e710
 *   0x14111da98 sub_14111dfa0
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f42348 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f42348 vtable_141f42348 [code]
 * interface:
 *   signature: void class_141f42348__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14111d840_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[9];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111d840_1) == 20, "");

struct class_141f42348; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x2b8_64, f0x2e8_32, f0x2ec_32, f0x10b4_32, f0x10e0_64, f0x10e8_64, f0x10f4_32 */

// 0x14111d840 class_141f42348__vf7 (631 bytes)
// likely: that there is no result (heuristic)
void class_141f42348__vf7(struct class_141f42348 *this, struct s_14111d840_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint16_t v1, v11, v17, v19, v26;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v14, v22, v23, v24, v27, v30, v31;
    void *v10, *v15, *v21, *v34;
    uint32_t v12, v13, v18, v20, v25, v28, v33;
    int32_t v16;
    uint128_t v29, v32;
    uint8_t local_78[64];
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    v1 = a2->f0x12_16;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 2;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = (uint64_t)local_78 - (v3 & 0xfffffffffffffff0);
    v5 = (int32_t)this->f0x10f4_32;
    v6 = v4 + 64;
    this->f0x10e0_64 = v6;
    v7 = ((uint64_t)a2->f0x12_16 << 2) / v5;
    v8 = v7 + 15;
    if (v8 <= v7) {
        v8 = 0xffffffffffffff0;
    }
    __chkstk();
    v9 = v4 - (v8 & 0xfffffffffffffff0);
    this->f0x10e8_64 = v9 + 64;
    v10 = (void *)a2->f0x0_64;
    memset(v6, 0, (uint64_t)a2->f0x12_16 << 2) /* likely */;
    if (a2->f0x8_8 != 0) {
        v11 = a2->f0x12_16;
        v12 = 0;
        do {
            if (v11 == 0) goto continue_b10;
            v13 = 0;
            v14 = v6;
            for (;;) {
                v15 = v10 + 16;
                v16 = v13 + 4;
                *(uint128_u *)v14 = v_fadd32x4(*(uint128_u *)v10, *(uint128_u *)v14);
                v17 = a2->f0x12_16;
                if (v16 < v17) {
                    v10 = v15;
                    v13 = v16;
                    v14 = v14 + 16;
                } else {
                    v11 = v17;
                    v10 = v15;
                    break;
                }
            }
        continue_b10:
            v18 = v12 + 1;
            v12 = v18;
        } while (v12 < a2->f0x8_8);
    }
    v19 = a2->f0x12_16;
    v20 = this->f0x10f4_32;
    v21 = (void *)this->f0x10e8_64;
    v22 = this->f0x10e0_64;
    if (v19 != 0) {
        v23 = 0;
        v24 = 0;
        do {
            v25 = (uint32_t)v23 + v20;
            *(uint32_u *)(v21 + (v24 << 2)) = *(uint32_u *)(v22 + (v23 << 2));
            v23 = v25;
            v24 = (uint32_t)(v24 + 1);
        } while (v25 < v19);
    }
    v26 = a2->f0x12_16;
    v27 = this->f0x10e0_64;
    ((fn_t)this->f0x2b8_64)((void *)this + 400, v27, v26) /* likely */;
    v28 = this->f0x2ec_32;
    v29 = ((uint128_t)v28 << 96) | (((uint128_t)v28 << 64) | (((uint64_t)v28 << 32) | v28));
    local_38 = v29;
    if (v26 != 0) {
        v30 = v27;
        v31 = (((uint64_t)v26 - 1) >> 2) + 1;
        do {
            *(uint128_u *)v30 = v_fmul32x4(*(uint128_u *)v30, v29);
            v30 = v30 + 16;
            v31 = v31 - 1;
        } while (v31 != 0);
    }
    v32 = sub_14111ebd0((void *)this + 704, v27, v26);
    v33 = this->f0x2e8_32;
    this->f0x10b4_32 = v32;
    if (v33 != 0) {
        v34 = (void *)this->f0x20_64;
        *(uint8_t *)(v9 + 48) = 0;
        *(uint32_u *)(v9 + 40) = 4;
        *(uint32_u *)(v9 + 32) = 0;
        VCALL(v34, 11)(v34, v33, v32, 0xffffffffffffffff, 0, 4, 0) /* likely */;
    }
    sub_14111e710(this, this->f0x10e8_64, v26 / (uint64_t)this->f0x10f4_32);
    sub_14111dfa0(this, this->f0x10e8_64, v26 / (uint64_t)this->f0x10f4_32);
    return;
}
