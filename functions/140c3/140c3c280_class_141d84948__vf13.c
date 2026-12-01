/* class_141d84948::vf13 @ 0x140c3c280
 * name: class_141d84948::vf13 (vtable); C name class_141d84948__vf13
 * 472 bytes, 22 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3c29c sub_1403b6a50
 *   0x140c3c2ec sub_1402d86e0
 *   0x140c3c340 sub_14038f7b0
 *   0x140c3c353 (indirect)
 *   0x140c3c36d (indirect)
 *   0x140c3c382 (indirect)
 *   0x140c3c3b6 (indirect)
 *   0x140c3c3c7 (indirect)
 *   0x140c3c3f8 sub_1403c65c0
 *   0x140c3c40c sub_1402d86e0
 *   0x140c3c439 sub_140c131e0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e40 g_1423b8e40 read 4
 * class: class_141d84948 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141d84948 vtable_141d84948 [code]
 * interface:
 *   signature: i64@rax class_141d84948__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rdi, r8, r9, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c3c280_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3c280_1) == 48, "");

struct class_141d84948; /* likely: a class, its layout is in types.h; fields used here: f0x90_32 */

struct s_140c3c280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3c280_32) == 28, "");

struct s_140c3c280_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3c280_33) == 8, "");

struct s_140c3c280_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[92];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3c280_34) == 104, "");

struct s_140c3c280_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3c280_35) == 24, "");

struct s_1403c65c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140c3c280_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3c280_36) == 56, "");

// 0x140c3c280 class_141d84948__vf13 (472 bytes)
// likely: the result (heuristic)
uint64_t class_141d84948__vf13(struct class_141d84948 *this, struct s_140c3c280_1 *a2)
{
    uint64_t v1, v4;
    void *v2, *v6, *v7, *v11, *v12;
    int32_t v3;
    struct s_140c3c280_33 *v5;
    struct s_140c3c280_34 *v8;
    uint32_t v9;
    struct s_140c3c280_35 *v10;
    struct s_1403c65c0_1 *v13;
    struct s_140c3c280_36 *v14;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = sub_1403b6a50(this, a2);
    if (a2->f0x2c_32 != 0) {
        return v1;
    }
    v2 = (void *)this + 104;
    local_68 = (uint64_t)v2;
    local_60 = 0;
    local_5c = 1;
    v1 = (uint64_t)this + 120;
    local_58 = v1;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (this->f0x90_32 == 0) {
        v3 = 0;
    } else {
        v1 = sub_1402d86e0(&local_60);
        v3 = local_4c;
    }
    local_40 = (uint64_t)v2;
    local_38 = (uint64_t)v2;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if (v3 < 0) break;
        v1 = local_58;
        if (v3 >= *(int32_u *)(v1 + 24)) break;
        v4 = (int64_t)v3 * 96 + *(uint64_u *)local_68;
        v5 = (struct s_140c3c280_33 *)sub_14038f7b0(a2, v4 + 16);
        v6 = (void *)VCALL(v5, 7)(v5, v4 + 32) /* likely */;
        VCALL(v6, 1)(v6, v4 + 40, 1) /* likely */;
        v7 = (void *)(v4 + 56);
        v8 = (struct s_140c3c280_34 *)VCALL(v6, 7)(v6, v4 + 48) /* likely */;
        if (*(uint32_u *)&g_1423b8e40 == 0) {
            v9 = 0;
        } else {
            v10 = *(ptr_u *)v7;
            if (v10 == NULL) {
                v9 = 0;
            } else if ((int32_t)v8->f0x64_32 < 1) {
                v9 = 0;
            } else if ((v10->f0x10_64 & 0x2000000000000000) != 0) {
                v9 = 1;
            } else {
                v9 = 0;
            }
        }
        v11 = (void *)VCALL(v8, 7)(v8, v7) /* likely */;
        v12 = (void *)(v4 + 64);
        VCALL(v11, 8)(v11, v12) /* likely */;
        if (v9 != 0 && *(uint64_u *)v7 == 0) {
            shadow_1 = 0;
            *(uint64_u *)v12 = 0;
        }
        if (*(uint32_u *)&g_1423b8e40 == 0) goto continue_b17;
        v13 = *(ptr_u *)(v4 + 80);
        if (v13 != NULL) {
            sub_1403c65c0(v8, v13);
        }
    continue_b17:
        local_50 = local_50 & ~local_5c;
        v1 = sub_1402d86e0(&local_60);
        v3 = local_4c;
    }
    if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
        v14 = (struct s_140c3c280_36 *)local_38;
        v1 = sub_140c131e0(v14, v14->f0x8_32 - v14->f0x34_32, 1);
    }
    return v1;
}
