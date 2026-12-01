/* sub_14027ee30 @ 0x14027ee30
 * 538 bytes, 32 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027ee86 (indirect)
 *   0x14027ef9f sub_140279b50
 *   0x14027efae (indirect)
 *   0x14027eff7 sub_1402c4290
 *   0x14027f00b sub_1402c4290
 *   0x14027f01e sub_1402c4290
 *   0x14027f030 sub_1402c4290
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60d80 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14027ee30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60d80; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x18_64 */

struct s_14027ee30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[256];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027ee30_32) == 268, "");

struct s_14027ee30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027ee30_33) == 216, "");

// 0x14027ee30 sub_14027ee30 (538 bytes)
// likely: that there is no result (heuristic)
void sub_14027ee30(struct class_141a60d80 *this, void *a2)
{
    uint64_t rbx; // = rbx at entry
    int32_t v1, v2, v4, v6, v7, v19, v22, v23, v25, v28, v32;
    uint64_t v3, v10, v16, v17, v20, v29, v30;
    struct s_14027ee30_32 *v5;
    void *v8, *v11, *v13, *v15;
    uint8_t v9, v12, v14;
    uint32_t v18, v21, v24, v26, v27, v31;
    uint8_t local_c8[4];
    uint8_t local_c4[8];
    uint64_t local_b8;
    uint8_t local_b0;
    uint64_t local_a4;
    uint64_t local_98;
    uint8_t local_90;
    uint8_t local_84[8];
    uint64_t local_78;
    uint8_t local_70;
    uint64_t local_64;
    uint64_t local_58;
    uint8_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    v1 = this->f0xc_32;
    shadow_0 = (uint64_t)&this->f0x18_64;
    if (v1 < 1) {
        shadow_0 = (uint64_t)&this->f0x18_64;
        v2 = v1;
    } else {
        v3 = shadow_1;
        rbx = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(rbx + this->f0x18_64);
            if (v5->f0x108_32 == 1) {
                VCALL(v5, 5)(v5, v3) /* likely */;
            }
            v6 = v4 + 1;
            rbx = rbx + 8;
            v7 = this->f0xc_32;
            v4 = v6;
        } while (v4 < v7);
        v2 = v7;
    }
    local_b0 = 1;
    local_b8 = 0;
    *(uint64_u *)local_c4 = 0;
    local_90 = 1;
    local_98 = 0;
    local_a4 = 0;
    local_70 = 1;
    local_78 = 0;
    *(uint64_u *)local_84 = 0;
    local_50 = 1;
    local_58 = 0;
    local_64 = 0;
    if (v2 < 1) {
        v8 = NULL;
        v9 = 1;
        v10 = 0;
        v11 = NULL;
        v12 = 1;
        v13 = NULL;
        v14 = 1;
    } else {
        v15 = (void *)this + 24;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        v13 = NULL;
        v8 = NULL;
        v11 = NULL;
        v10 = 0;
        v19 = 0;
        do {
            v20 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v15 + v16) + 208);
            shadow_2 = v20;
            v21 = (uint32_t)(v20 >> 32) + (uint32_t)v20;
            v22 = v21 + ~(v21 << 15);
            v23 = ((v22 >> 10) ^ v22) * 9;
            v24 = (v23 >> 6) ^ v23;
            v25 = v24 + ~(v24 << 11);
            v26 = ((v25 >> 16) ^ v25) & (uint32_t)(v17 - 1);
            if (v26 < v18) {
                v27 = *(uint32_u *)(v13 + ((int64_t)(int32_t)v26 << 2));
                v28 = v27;
                while (v28 != -1) {
                    v29 = v28;
                    v30 = v29 << 3;
                    if (v20 == *(uint64_u *)(v8 + v30)) {
                        if (v10 + v30 != 0) goto continue_b16;
                        break;
                    }
                    v31 = *(uint32_u *)(v11 + (v29 << 2));
                    v28 = v31;
                }
            }
            shadow_3 = v20;
            sub_140279b50(local_c8, &shadow_3, &shadow_2);
            VCALL(v20, 15)(v20, shadow_1) /* likely */;
            v17 = *(uint32_u *)&local_84[4];
            v18 = *(uint32_u *)local_c4;
            v13 = (void *)local_b8;
            v8 = (void *)local_58;
            v11 = (void *)local_98;
            v10 = local_78;
        continue_b16:
            v32 = v19 + 1;
            v15 = (void *)shadow_0;
            v16 = v16 + 8;
            v19 = v32;
        } while (v19 < (int32_t)this->f0xc_32);
        v9 = local_50;
        v12 = local_90;
        v14 = local_b0;
    }
    if (v8 != NULL && v9 != 0) {
        sub_1402c4290(v8);
    }
    if (v10 != 0 && local_70 != 0) {
        sub_1402c4290(v10);
    }
    if (v11 != NULL && v12 != 0) {
        sub_1402c4290(v11);
    }
    if (v13 != NULL && v14 != 0) {
        sub_1402c4290(v13);
    }
    return;
}
