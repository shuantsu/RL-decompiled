/* class_142012c08::vf8 @ 0x1413fab40
 * name: class_142012c08::vf8 (vtable); C name class_142012c08__vf8
 * 776 bytes, 34 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fab52 sub_141470fb0
 *   0x1413fab8a (indirect)
 *   0x1413faba0 (indirect)
 *   0x1413fac02 (indirect)
 *   0x1413fac55 (indirect)
 *   0x1413fac6d (indirect)
 *   0x1413fac85 (indirect)
 *   0x1413fac9d (indirect)
 *   0x1413face2 (indirect)
 *   0x1413fad28 (indirect)
 *   0x1413fad4a (indirect)
 *   0x1413fad5a sub_141362540
 *   0x1413fad8f (indirect)
 *   0x1413fadc5 (indirect)
 *   0x1413fae2d (indirect)
 * structure: 19 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012c08 (slot 8, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 8 of 0x142012c08 vtable_142012c08 [code]
 * interface:
 *   signature: i8@rax class_142012c08__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413fab40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1413fab40_32 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fab40_1) == 32, "");

struct class_142012c08; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x8b_8 */

struct s_1413fab40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fab40_32) == 32, "");

// 0x1413fab40 class_142012c08__vf8 (776 bytes)
// likely: the result (heuristic)
int8_t class_142012c08__vf8(struct class_142012c08 *this, struct s_1413fab40_1 *a2)
{
    uint64_t v1, v5, v6, v14, v15, v16, v32, v33;
    void *v2, *v3, *v7, *v9, *v10, *v11, *v12, *v17, *v19, *v21, *v24, *v25, *v26, *v28, *v31, *v34;
    struct s_1413fab40_32 *v4, *v13;
    uint16_t v8, v18, v20, v27;
    uint32_t v22, v23, v29, v30, v35;
    uint8_t local_58;
    uint8_t local_57;
    uint8_t local_56;
    uint16_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;

    v1 = sub_141470fb0(this);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    a2->f0x8_8 = a2->f0x8_8 | this->f0x8b_8;
    v2 = (void *)this->f0x20_64;
    local_4c = 0;
    VCALL(v2, 10)(v2, &local_4c, 4) /* likely */;
    v3 = (void *)this->f0x20_64;
    local_50 = 0;
    VCALL(v3, 10)(v3, &local_50, 4) /* likely */;
    v4 = (struct s_1413fab40_32 *)a2->f0x10_64;
    v5 = v4->f0x10_64;
    if (v5 != local_50) {
        return 0;
    }
    if (v4->f0x8_64 != local_4c) {
        return 0;
    }
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = (void *)this->f0x20_64;
            local_58 = 0;
            VCALL(v7, 10)(v7, &local_58, 1) /* likely */;
            *(uint8_t *)(v6 + *(uint64_u *)(a2->f0x10_64 + 24)) = local_58;
            v6 = v6 + 1;
        } while (v6 < *(uint64_u *)(a2->f0x10_64 + 16));
    }
    if (a2->f0xa_16 >= 2) {
        v8 = 1;
        do {
            v9 = (void *)this->f0x20_64;
            local_3c = 0;
            VCALL(v9, 10)(v9, &local_3c, 4) /* likely */;
            v10 = (void *)this->f0x20_64;
            local_38 = 0;
            VCALL(v10, 10)(v10, &local_38, 4) /* likely */;
            v11 = (void *)this->f0x20_64;
            local_44 = 0;
            VCALL(v11, 10)(v11, &local_44, 4) /* likely */;
            v12 = (void *)this->f0x20_64;
            local_48 = 0;
            VCALL(v12, 10)(v12, &local_48, 4) /* likely */;
            v13 = (struct s_1413fab40_32 *)a2->f0x10_64;
            v14 = local_48;
            if (v13->f0x10_64 != v14) {
                return 0;
            }
            v14 = local_44;
            if (v13->f0x8_64 == v14) {
                v15 = (uint64_t)v8 << 5;
                if (*(uint64_u *)((void *)v13 + v15 + 16) == 0) goto continue_b13;
                v16 = 0;
                for (;;) {
                    v17 = (void *)this->f0x20_64;
                    local_57 = 0;
                    VCALL(v17, 10)(v17, &local_57, 1) /* likely */;
                    *(uint8_t *)(v16 + *(uint64_u *)(v15 + a2->f0x10_64 + 24)) = local_57;
                    v16 = v16 + 1;
                    if (v16 >= *(uint64_u *)(v15 + a2->f0x10_64 + 16)) goto continue_b13;
                }
            }
            return 0;
        continue_b13:
            v18 = v8 + 1;
            v8 = v18;
        } while (v8 < a2->f0xa_16);
    }
    v19 = (void *)this->f0x20_64;
    local_54 = 0;
    VCALL(v19, 10)(v19, &local_54, 2) /* likely */;
    v20 = local_54;
    if (v20 == 0) {
        v21 = (void *)a2->f0x18_64;
        if (v21 != NULL) {
            v22 = *(uint32_u *)v21;
            v23 = v22 - 1;
            *(uint32_u *)v21 = v23;
            if (v22 != 1) {
            } else {
                v24 = *(ptr_u *)&g_14251f348;
                VCALL(v24, 12)(v24, v21) /* likely */;
            }
        }
        a2->f0x18_64 = 0;
    } else {
        v25 = (void *)this->f0x20_64;
        local_56 = 0;
        VCALL(v25, 10)(v25, &local_56, 1) /* likely */;
        v26 = (void *)sub_141362540(v20, local_56 != 0, 0);
        if (v26 == NULL) {
            v27 = v20;
        } else {
            *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
            v27 = local_54;
        }
        v28 = (void *)a2->f0x18_64;
        if (v28 == NULL) {
        } else {
            v29 = *(uint32_u *)v28;
            v30 = v29 - 1;
            *(uint32_u *)v28 = v30;
            if (v29 != 1) {
            } else {
                v31 = *(ptr_u *)&g_14251f348;
                VCALL(v31, 12)(v31, v28) /* likely */;
            }
            v27 = local_54;
        }
        a2->f0x18_64 = (uint64_t)v26;
        if (v27 != 0) {
            v32 = 8;
            v33 = v27;
            do {
                v34 = (void *)this->f0x20_64;
                local_40 = 0;
                VCALL(v34, 10)(v34, &local_40, 4) /* likely */;
                v32 = v32 + 4;
                v35 = local_40;
                *(uint32_u *)(v32 + a2->f0x18_64 - 4) = v35;
                v33 = v33 - 1;
            } while (v33 != 0);
            return 1;
        }
    }
    return 1;
}
