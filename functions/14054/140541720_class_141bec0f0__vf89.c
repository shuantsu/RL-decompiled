/* class_141bec0f0::vf89 @ 0x140541720
 * name: class_141bec0f0::vf89 (vtable); C name class_141bec0f0__vf89
 * 589 bytes, 30 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140541779 sub_140324c10
 *   0x1405417dd sub_140324c10
 *   0x1405417f1 sub_140534d20
 *   0x14054181e sub_1403a6150
 *   0x1405418ee memmove (import)
 *   0x140541903 sub_1402d7bd0
 *   0x14054192a sub_140324c10
 *   0x140541950 sub_140324820
 * structure: 18 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141be4310 u"Default"
 * class: class_141bec0f0 (slot 89, introduced)
 * vtable slots:
 *   slot 89 of 0x141bec0f0 vtable_141bec0f0 [code]
 * interface:
 *   signature: i64@rax class_141bec0f0__vf89(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bec0f0::vf84 at 0x1405428c3, through class_141bec0f0::vf89
 */
struct s_140541720_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140541720_1) == 196, "");

struct class_141bec0f0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x6c_32 */

struct s_140541720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140541720_32) == 24, "");

struct s_140541720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140541720_33) == 24, "");

struct s_140541720_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140541720_34) == 8, "");

// 0x140541720 class_141bec0f0__vf89 (589 bytes)
// likely: the result (heuristic)
uint64_t class_141bec0f0__vf89(struct class_141bec0f0 *this, struct s_140541720_1 *a2)
{
    struct s_140541720_32 *v1, *v15;
    int32_t v2, v4, v5, v7, v10, v11, v18, v19, v21, v29, v30;
    uint32_t v3, v27, v28;
    uint64_t v6, v8, v9, v12, v13, v16, v17, v20, v23, v24, v25, v26;
    struct s_140541720_33 *v14;
    void *v22;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if ((void *)&local_38 == &this->f0x60_64) {
        v1 = NULL;
        v2 = 0;
        v3 = 0;
    } else {
        v4 = this->f0x68_32;
        *(uint32_u *)local_30 = 0;
        if (v4 < 1) {
            v1 = NULL;
            v2 = 0;
            v3 = 0;
        } else {
            *(uint32_u *)&local_30[4] = v4;
            v1 = (struct s_140541720_32 *)sub_140324c10(0, (uint32_t)(v4 * 24), 8) /* likely */;
            local_38 = (uint64_t)v1;
            v5 = this->f0x68_32;
            if (v5 < 1) {
                v2 = v5;
            } else {
                v6 = 0;
                v7 = 0;
                do {
                    v8 = v6 + this->f0x60_64;
                    v9 = v6 + (uint64_t)v1;
                    *(uint128_u *)v9 = *(uint128_u *)v8;
                    *(uint64_u *)(v9 + 16) = *(uint64_u *)(v8 + 16);
                    v10 = v7 + 1;
                    v11 = this->f0x68_32;
                    v6 = v6 + 24;
                    v7 = v10;
                } while (v7 < v11);
                v2 = v11;
            }
            *(uint32_u *)local_30 = v2;
            v3 = v4;
        }
    }
    this->f0x68_32 = 0;
    if (this->f0x6c_32 != 0) {
        this->f0x6c_32 = 0;
        v12 = this->f0x60_64;
        if (v12 != 0) {
            this->f0x60_64 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    sub_140534d20((void *)this + 96, a2->f0xc0_32 + 1);
    v13 = v1->f0x10_64;
    v14 = (struct s_140541720_33 *)this->f0x60_64;
    *(uint128_u *)v14 = *(uint128_u *)v1;
    v14->f0x10_64 = v13;
    v15 = *(ptr_u *)sub_1403a6150(shadow_0, u"Default", 1);
    *(ptr_u *)(this->f0x60_64 + 8) = v15;
    if ((int32_t)a2->f0xc0_32 >= 1) {
        v16 = 0;
        v17 = 0;
        v18 = 0;
        do {
            v15 = *(ptr_u *)(v16 + a2->f0xb8_64);
            *(ptr_u *)(v17 + this->f0x60_64 + 32) = v15;
            v19 = v18 + 1;
            v16 = v16 + 12;
            v17 = v17 + 24;
            v18 = v19;
        } while (v18 < (int32_t)a2->f0xc0_32);
    }
    if ((int32_t)this->f0x68_32 >= 1) {
        v20 = 0;
        v21 = 0;
        do {
            if (v2 < 1) {
                v15 = NULL;
                goto continue_b26;
            }
            v22 = (void *)v1 + 8;
            v23 = 0;
            v24 = 0;
            do {
                v25 = *(uint64_u *)v22;
                if (v25 == 0) goto continue_1405418a3;
                v26 = this->f0x60_64 + v20;
                if (v25 != *(uint64_u *)(v26 + 8)) goto continue_1405418a3;
                *(uint64_u *)v26 = *(uint64_u *)((void *)v1 + v23 * 24);
                v27 = v2 - (uint32_t)v24;
                if (v27 != 1) {
                    memmove((void *)v1 + (int64_t)(int32_t)v24 * 24, (void *)v1 + (int64_t)(int32_t)(v24 + 1) * 24, (int64_t)(int32_t)(v27 - 1) * 24, v23) /* likely */;
                }
                v28 = v2 - 1;
                *(uint32_u *)local_30 = v28;
                v15 = (struct s_140541720_32 *)sub_1402d7bd0(v28, v3, 24);
                if ((uint32_t)(uint64_t)v15 == v3) {
                    v2 = v28;
                    goto continue_b26;
                }
                v3 = (uint32_t)(uint64_t)v15;
                *(uint32_u *)&local_30[4] = (uint32_t)(uint64_t)v15;
                if (v1 == NULL && (int32_t)(uint64_t)v15 < 1) {
                    v2 = v28;
                    goto continue_b26;
                }
                v15 = (struct s_140541720_32 *)sub_140324c10(v1, (uint32_t)((uint64_t)v15 * 3) << 3, 8) /* likely */;
                local_38 = (uint64_t)v15;
                v2 = v28;
                v1 = v15;
                goto continue_b26;
            continue_1405418a3:
                v29 = (uint32_t)v24 + 1;
                v22 = v22 + 24;
                v23 = v23 + 1;
                v24 = (uint32_t)v29;
            } while (v29 < v2);
            v15 = (struct s_140541720_32 *)(uint64_t)(uint32_t)v29;
        continue_b26:
            v30 = v21 + 1;
            v20 = v20 + 24;
            v21 = v30;
        } while (v21 < (int32_t)this->f0x68_32);
    }
    if (v1 != NULL) {
        v15 = (struct s_140541720_32 *)sub_140324820(v1) /* likely */;
    }
    return (uint64_t)v15;
}
