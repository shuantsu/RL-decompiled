/* class_141d09208::vf80 @ 0x1409dc430
 * name: class_141d09208::vf80 (vtable); C name class_141d09208__vf80
 * 871 bytes, 55 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409dc503 memmove (import)
 *   0x1409dc537 sub_1403ab3f0
 *   0x1409dc55a sub_1403c4d50
 *   0x1409dc584 sub_140396550
 *   0x1409dc59b sub_140324820
 *   0x1409dc61a sub_1402d7bd0
 *   0x1409dc643 sub_140324c10
 *   0x1409dc688 sub_1409d4a10
 *   0x1409dc6ba sub_1409d1f50
 *   0x1409dc6e3 sub_1403ab3f0
 *   0x1409dc706 sub_1403c4d50
 *   0x1409dc730 sub_140396550
 *   0x1409dc743 sub_140324820
 *   0x1409dc759 sub_140324820
 *   0x1409dc777 sub_140324820
 * structure: 28 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d07fa0 u"Received pressed event for key %s that was already pressed (..."
 *   0x141d08020 u"Received released event for key %s but key was never pressed..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d09208 (slot 80, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 80 of 0x141d09208 vtable_141d09208 [code]
 * interface:
 *   signature: i32@rax class_141d09208__vf80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rsi, rdi, r8, r9, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d09208; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x10c_32, f0x120_32, f0x124_8, f0x128_64 */

struct s_1409dc430_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dc430_32) == 12, "");

struct s_1409dc430_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dc430_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1409dc430_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dc430_34) == 12, "");

struct s_1409dc430_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dc430_35) == 12, "");

// 0x1409dc430 class_141d09208__vf80 (871 bytes)
// likely: the result (heuristic)
int32_t class_141d09208__vf80(struct class_141d09208 *this, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v7, v9, v10, v15, v16, v25, v27, v29, v30, v31, v34;
    int32_t v2, v11, v12, v13, v14, v17, v18, v21, v24;
    void *v5, *v23;
    struct s_1409dc430_34 *v6;
    struct s_1409dc430_35 *v8;
    int64_t v19;
    uint32_t v20, v22, v32, v33;
    struct s_1409dc430_32 *v26;
    struct s_1409dc430_33 *v28;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    if (a4 == 0) {
        v1 = this->f0x100_64;
        v2 = this->f0x108_32;
        v3 = (int64_t)v2 << 3;
        v4 = v1 + v3;
        v5 = (void *)v1;
        while ((uint64_t)v5 < v4) {
            if (*(uint64_u *)v5 != a3) goto continue_1409dc5d9;
            if ((uint32_t)(((uint64_t)v5 - v1) >> 3) == -1) break;
            v6 = (struct s_1409dc430_34 *)sub_1403ab3f0(this, &local_50, 0);
            if (v6->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = v6->f0x0_64;
            }
            v8 = (struct s_1409dc430_35 *)sub_1403c4d50(&shadow_2, &local_60);
            if (v8->f0x8_32 == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = v8->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 649, u"Received pressed event for key %s that was already pressed (%s)", v9, v7) /* likely */;
            local_58 = 0;
            v10 = local_60;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                local_60 = 0;
            }
            local_48 = 0;
            goto L_b47;
        continue_1409dc5d9:
            v5 = v5 + 8;
        }
        if (v2 >= 1) {
            v11 = 0;
            do {
                if (*(uint64_u *)v1 == a3) goto L_b36;
                v12 = v11 + 1;
                v1 = v1 + 8;
                v11 = v12;
            } while (v11 < v2);
        }
        v13 = v2 + 1;
        this->f0x108_32 = v13;
        v14 = this->f0x10c_32;
        if (v13 > v14) {
            v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 8);
            this->f0x10c_32 = v15;
            v16 = this->f0x100_64;
            if (v16 != 0 || (int32_t)v15 >= 1) {
                this->f0x100_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
            }
            a3 = shadow_2;
        }
        *(uint64_u *)(this->f0x100_64 + v3) = a3;
        goto L_b36;
    }
    if (a4 == 1) {
        v17 = this->f0x108_32;
        if (v17 != 0) {
            v18 = 0;
            v19 = 0;
            v20 = *(uint64_u *)this->f0x100_64 != a3;
            v21 = 0;
            do {
                v22 = v18 + 1;
                v19 = v19 + 1;
                if (v19 < v17) {
                    v23 = (void *)(this->f0x100_64 + (v19 << 3));
                    while (v20 == (*(uint64_u *)v23 != a3)) {
                        v22 = v22 + 1;
                        v19 = v19 + 1;
                        if (v19 >= v17) break;
                        v23 = v23 + 8;
                    }
                }
                v24 = v22 - v18;
                if (v20 == 0) goto continue_b12;
                if (v21 != v18) {
                    v25 = this->f0x100_64;
                    memmove(v25 + ((int64_t)v21 << 3), v25 + ((int64_t)v18 << 3), (int64_t)v24 << 3) /* likely */;
                    a3 = shadow_2;
                }
                v21 = v21 + v24;
            continue_b12:
                v18 = v22;
                v20 = v20 ^ 1;
            } while (v19 < v17);
            this->f0x108_32 = v21;
            if (v17 != v21) goto L_b36;
        }
        v26 = (struct s_1409dc430_32 *)sub_1403ab3f0(this, &local_50, 0);
        if (v26->f0x8_32 == 0) {
            v27 = (uint64_t)&g_141a682c0;
        } else {
            v27 = v26->f0x0_64;
        }
        v28 = (struct s_1409dc430_33 *)sub_1403c4d50(&shadow_2, &local_60);
        if (v28->f0x8_32 == 0) {
            v29 = (uint64_t)&g_141a682c0;
        } else {
            v29 = v28->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 649, u"Received released event for key %s but key was never pressed (%s)", v29, v27) /* likely */;
        local_58 = 0;
        v30 = local_60;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
            local_60 = 0;
        }
        local_48 = 0;
    L_b47:
        v31 = local_50;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
        }
        return 0;
    }
L_b36:
    this->f0x120_32 = shadow_1;
    this->f0x124_8 = shadow_3;
    this->f0x128_64 = 0;
    sub_1409d4a10(this, &local_70, &shadow_2);
    v32 = *(uint32_u *)local_68;
    if ((v32 == 0 ? 0 : v32 - 1) == 0) {
        v33 = 0;
    } else {
        sub_1409d1f50(this, v32 != 0 ? local_70 : (uint64_t)&g_141a682c0, *(uint64_u *)&g_1422b1420) /* likely */;
        v33 = 1;
    }
    *(uint64_u *)local_68 = 0;
    v34 = local_70;
    if (v34 != 0) {
        sub_140324820(v34) /* likely */;
    }
    return v33;
}
