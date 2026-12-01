/* sub_1415148a0 @ 0x1415148a0
 * 659 bytes, 26 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415148c9 (indirect)
 *   0x1415148f0 class_14201a758::class_14201a758 (4)
 *   0x141514937 sub_1413c4ca0
 *   0x141514964 sub_1413c4ca0
 *   0x141514991 sub_1413c4ca0
 *   0x1415149b8 (indirect)
 *   0x1415149dc (indirect)
 *   0x1415149f6 (indirect)
 *   0x141514a1a (indirect)
 *   0x141514a34 (indirect)
 *   0x141514a58 (indirect)
 *   0x141514a85 sub_14151f780
 *   0x141514a98 sub_1414e77a0
 *   0x141514aa7 sub_1413c5580
 *   0x141514ab6 sub_1413c5580
 *   0x141514ac5 sub_1413c5580
 *   0x141514adc sub_14151f780
 *   0x141514afb sub_14151f780
 *   0x141514b0c sub_1414d6fa0
 *   0x141514b15 sub_1414d6d90
 *   0x141514b1e sub_1414d7270
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142020f30 "gfxPlayer"
 *   0x142020f40 "gfxLanguage"
 *   0x142020f4c "gfxArg"
 * globals:
 *   0x142020dd8 g_142020dd8 stored
 *   0x142020e20 g_142020e20 stored
 * class: class_14201abf0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1415148a0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201abf0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x60_64 */

struct class_142020dd8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x68_64 */

struct s_1415148a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1415148a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415148a0_32) == 32, "");

struct s_1415148a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1415148a0_34 * */
    uint8_t _pad_0x40[1496];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415148a0_33) == 1568, "");

struct s_1415148a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415148a0_34) == 40, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415148a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415148a0_35) == 28, "");

struct s_1415148a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1415148a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415148a0_36) == 32, "");

struct s_1415148a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415148a0_37) == 1568, "");

struct s_1415148a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415148a0_38) == 28, "");

struct s_1415148a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1415148a0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415148a0_39) == 32, "");

struct s_1415148a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415148a0_40) == 1568, "");

struct s_1415148a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415148a0_41) == 28, "");

struct s_1415148a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415148a0_42) == 28, "");

struct s_1415148a0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415148a0_43) == 28, "");

struct s_1415148a0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415148a0_44) == 28, "");

// 0x1415148a0 sub_1415148a0 (659 bytes)
// likely: that there is no result (heuristic)
void sub_1415148a0(struct class_14201abf0 *this, uint8_t a2)
{
    struct class_142020dd8 *v1, *v4, *v17;
    uint32_t v2, v18, v21, v23, v25, v26;
    void *v3, *v10, *v11, *v12, *v13, *v14, *v15, *v16;
    struct s_1415148a0_32 *v5;
    uint64_t v6;
    struct s_1415148a0_35 *v7;
    struct s_1415148a0_38 *v8;
    struct s_1415148a0_41 *v9;
    uint8_t v19;
    struct s_1415148a0_42 *v20;
    struct s_1415148a0_43 *v22;
    struct s_1415148a0_44 *v24;
    uint64_t local_58;
    uint8_t local_50;
    uint8_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 == 0) {
        v1 = (struct class_142020dd8 *)this->f0x60_64;
        if (v1 != NULL) {
            v2 = v1->f0x18_32;
            if ((v2 & 0x3ffffff) != 0) {
                v1->f0x18_32 = v2 - 1;
                sub_14151f780(v1);
            }
        }
        this->f0x60_64 = 0;
    } else {
        v3 = (void *)this->f0x30_64;
        v4 = (struct class_142020dd8 *)VCALL(v3, 10)(v3, 112, 0) /* likely */;
        if (v4 != NULL) {
            v5 = (struct s_1415148a0_32 *)this->f0x28_64;
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v6 = *(uint64_u *)(*(uint64_u *)(v5->f0x18_64 + 56) + 32);
            }
            class_14201a758__ctor_4((struct class_14201a758 *)v4, v6);
            v4->f0x68_64 = (uint64_t)this;
            v4->vt = (void *)&g_142020dd8;
            v4->class_14201a6b0_base.vt = (void *)&g_142020e20;
        }
        local_58 = (uint64_t)this;
        local_50 = 8;
        v7 = (struct s_1415148a0_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 24) + 1560), "gfxPlayer", 9, 0);
        shadow_3 = (uint64_t)v7;
        v7->f0x18_32 = v7->f0x18_32 + 1;
        v8 = (struct s_1415148a0_38 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(local_58 + 40) + 24) + 1560), "gfxLanguage", 11, 0);
        shadow_2 = (uint64_t)v8;
        v8->f0x18_32 = v8->f0x18_32 + 1;
        v9 = (struct s_1415148a0_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(local_58 + 40) + 24) + 1560), "gfxArg", 6, 0);
        shadow_0 = (uint64_t)v9;
        v9->f0x18_32 = v9->f0x18_32 + 1;
        v10 = (void *)(this->f0x60_64 + 32);
        local_48 = 0;
        VCALL(v10, 11)(v10, &local_58, &shadow_3, &local_48) /* likely */;
        v11 = (void *)v4 + 32;
        v12 = *(ptr_u *)v11;
        shadow_1 = 0;
        ((struct class_14201a6b0_vtbl *)v12)->vf10__purecall(v11, &local_58, &shadow_3, &local_48, &shadow_1) /* likely */;
        v13 = (void *)(this->f0x60_64 + 32);
        VCALL(v13, 11)(v13, &local_58, &shadow_2, &local_48) /* likely */;
        v14 = *(ptr_u *)v11;
        shadow_1 = 0;
        ((struct class_14201a6b0_vtbl *)v14)->vf10__purecall(v11, &local_58, &shadow_2, &local_48, &shadow_1) /* likely */;
        v15 = (void *)(this->f0x60_64 + 32);
        VCALL(v15, 11)(v15, &local_58, &shadow_0, &local_48) /* likely */;
        v16 = *(ptr_u *)v11;
        shadow_1 = 0;
        ((struct class_14201a6b0_vtbl *)v16)->vf10__purecall(v11, &local_58, &shadow_0, &local_48, &shadow_1) /* likely */;
        v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
        v17 = (struct class_142020dd8 *)this->f0x60_64;
        if (v17 != NULL) {
            v18 = v17->f0x18_32;
            if ((v18 & 0x3ffffff) != 0) {
                v17->f0x18_32 = v18 - 1;
                sub_14151f780(v17);
            }
        }
        v19 = local_48;
        this->f0x60_64 = (uint64_t)v4;
        if (v19 >= 5) {
            sub_1414e77a0(&local_48);
        }
        v20 = (struct s_1415148a0_42 *)shadow_0;
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_1413c5580(v20);
        }
        v22 = (struct s_1415148a0_43 *)shadow_2;
        v23 = v22->f0x18_32;
        v22->f0x18_32 = v23 - 1;
        if (v23 == 1) {
            sub_1413c5580(v22);
        }
        v24 = (struct s_1415148a0_44 *)shadow_3;
        v25 = v24->f0x18_32;
        v24->f0x18_32 = v25 - 1;
        if (v25 == 1) {
            sub_1413c5580(v24);
        }
        v26 = v4->f0x18_32;
        if ((v26 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v26 - 1;
            sub_14151f780(v4);
        }
    }
    sub_1414d6fa0((void *)this + 24);
    sub_1414d6d90((void *)this + 32);
    sub_1414d7270((void *)this + 16);
    this->f0x28_64 = 0;
    return;
}
