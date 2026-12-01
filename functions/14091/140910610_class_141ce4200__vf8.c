/* class_141ce4200::vf8 @ 0x140910610
 * name: class_141ce4200::vf8 (vtable); C name class_141ce4200__vf8
 * 949 bytes, 30 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409107f7 sub_1403a3420
 *   0x1409109b3 __security_check_cookie
 * structure: 17 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_141ce4200 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x141ce4200 vtable_141ce4200 [code]
 * interface:
 *   signature: i64@rax class_141ce4200__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140910610_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140910610_1) == 28, "");

struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x68_64, f0x88_64, f0x90_32 */

struct s_140910610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140910610_32) == 24, "");

struct s_140910610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140910610_33) == 312, "");

struct s_140910610_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[104];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140910610_34) == 324, "");

// 0x140910610 class_141ce4200__vf8 (949 bytes)
// likely: the result (heuristic)
uint64_t class_141ce4200__vf8(struct class_141ce4200 *this, struct s_140910610_1 *a2)
{
    uint64_t v1, v3, v4, v6, v9, v12, v16, v18, v22, v24, v26, v27, v30, v31, v33, v37, v39;
    struct s_140910610_32 *v2;
    int32_t v5, v7, v10, v11, v23, v34, v44, v45;
    struct s_140910610_34 *v8;
    uint32_t v13, v28, v32;
    int64_t v14, v35, v36;
    void *v15, *v25, *v29, *v38;
    uint8_t v17, v19, v20, v21, v40, v41, v42, v43;
    uint8_t local_88[32];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_88;
    v2 = (struct s_140910610_32 *)(((int64_t)(int32_t)a2->f0x0_32 << 5) + this->f0x8_64);
    local_58 = (uint64_t)this;
    local_50 = (uint64_t)v2;
    if ((int32_t)this->f0x90_32 < 1) {
        return v1;
    }
    local_68 = 0;
    local_60 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = this->f0x88_64 + v3;
        v7 = v2->f0x14_32;
        v8 = *(ptr_u *)(v4 + *(uint64_u *)(this->f0x68_64 + 304));
        if (v7 < 0 || v7 >= (int32_t)v8->f0x140_32) {
            v1 = v7;
            goto continue_b27;
        }
        v9 = (int64_t)v7 * 232 + v8->f0x138_64;
        v10 = *(uint32_u *)(v9 + 64);
        if (v10 < 1 || (uint32_t)v10 != v8->f0x54_32) {
            v1 = (uint32_t)v10;
            goto continue_b27;
        }
        if (a2->f0x18_32 == 0) {
            v1 = (uint32_t)v10;
        } else {
            v11 = v8->f0xcc_32;
            if (v11 < 1) {
                v1 = (uint32_t)v10;
            } else {
                v12 = 0;
                v13 = 0;
                v14 = 0;
                do {
                    v15 = (void *)(v6 + 952);
                    v12 = v12 + 8;
                    v16 = v13 * v8->f0xc8_32 + v8->f0xc0_64;
                    v17 = *(uint8_t *)(v16 + 8);
                    *(uint8_t *)(v12 + *(uint64_u *)v15 - 8) = *(uint8_t *)(v16 + 12);
                    v18 = v14 << 3;
                    *(uint8_t *)(*(uint64_u *)v15 + v18 + 4) = v17;
                    v19 = *(uint8_t *)(v16 + 9);
                    *(uint8_t *)(*(uint64_u *)v15 + v18 + 1) = *(uint8_t *)(v16 + 13);
                    *(uint8_t *)(*(uint64_u *)v15 + v18 + 5) = v19;
                    v20 = *(uint8_t *)(v16 + 10);
                    *(uint8_t *)(*(uint64_u *)v15 + v18 + 2) = *(uint8_t *)(v16 + 14);
                    *(uint8_t *)(*(uint64_u *)v15 + v18 + 6) = v20;
                    v21 = *(uint8_t *)(v16 + 11);
                    *(uint8_t *)(*(uint64_u *)v15 + v18 + 3) = *(uint8_t *)(v16 + 15);
                    v1 = *(uint64_u *)v15;
                    *(uint8_t *)(v1 + v18 + 7) = v21;
                    v14 = v14 + 1;
                    v13 = v13 + 1;
                } while (v14 < v11);
                v4 = local_68;
            }
        }
        if ((int32_t)a2->f0x10_32 < 1) goto continue_b27;
        v22 = 0;
        v23 = 0;
        do {
            v24 = *(uint64_u *)(v22 + a2->f0x8_64);
            v25 = (void *)(v9 + 152);
            if (*(uint32_u *)v25 == 0) goto continue_b25;
            local_48 = v24;
            v26 = sub_1403a3420(&local_48, 8, 0);
            v27 = *(uint64_u *)(v9 + 144);
            v28 = *(uint32_u *)(((v27 == 0 ? v9 + 136 : 0) | v27) + ((((int64_t)*(int32_u *)v25 - 1) & (int32_t)v26) << 2));
            if (v28 == -1) {
                v1 = v28;
                goto continue_b25;
            }
            v29 = *(ptr_u *)(v9 + 80);
            v1 = v28;
            for (;;) {
                v30 = ((int64_t)(int32_t)v1 << 5) + (uint64_t)v29;
                v31 = *(uint64_u *)v30;
                if ((uint32_t)v31 == (uint32_t)v24 && (uint32_t)(v31 >> 32) == (uint32_t)(v24 >> 32)) break;
                v32 = *(uint32_u *)(v30 + 24);
                if (v32 == -1) {
                    v1 = v32;
                    goto continue_b25;
                }
                v1 = v32;
            }
            if ((uint32_t)v1 == -1) goto continue_b25;
            v33 = v30 == 0 ? 0 : v30 + 8;
            if (v33 == 0) goto continue_b25;
            v34 = *(uint32_u *)(v33 + 8);
            if (v34 < 1) goto continue_b25;
            v35 = 0;
            do {
                v36 = v35 + 1;
                v37 = (int64_t)*(int32_u *)(*(uint64_u *)v33 + (v35 << 2)) << 3;
                v38 = (void *)(v6 + 952);
                v39 = *(uint64_u *)(v9 + 56) + v37;
                v40 = *(uint8_t *)(v39 + 4);
                *(uint8_t *)(v37 + *(uint64_u *)v38) = *(uint8_t *)v39;
                *(uint8_t *)(*(uint64_u *)v38 + v37 + 4) = v40;
                v41 = *(uint8_t *)(v39 + 5);
                *(uint8_t *)(*(uint64_u *)v38 + v37 + 1) = *(uint8_t *)(v39 + 1);
                *(uint8_t *)(*(uint64_u *)v38 + v37 + 5) = v41;
                v42 = *(uint8_t *)(v39 + 6);
                *(uint8_t *)(*(uint64_u *)v38 + v37 + 2) = *(uint8_t *)(v39 + 2);
                *(uint8_t *)(*(uint64_u *)v38 + v37 + 6) = v42;
                v43 = *(uint8_t *)(v39 + 7);
                *(uint8_t *)(*(uint64_u *)v38 + v37 + 3) = *(uint8_t *)(v39 + 3);
                v1 = *(uint64_u *)v38;
                *(uint8_t *)(v1 + v37 + 7) = v43;
                v35 = v36;
            } while (v35 < v34);
        continue_b25:
            v44 = v23 + 1;
            v22 = v22 + 8;
            v23 = v44;
        } while (v23 < (int32_t)a2->f0x10_32);
        v4 = local_68;
        this = (struct class_141ce4200 *)local_58;
    continue_b27:
        v4 = v4 + 8;
        v2 = (struct s_140910610_32 *)local_50;
        v3 = local_60 + 992;
        v45 = v5 + 1;
        local_60 = v3;
        local_68 = v4;
        v5 = v45;
    } while (v5 < (int32_t)this->f0x90_32);
    return v1;
}
