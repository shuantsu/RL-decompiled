/* class_141dfaab0::vf76 @ 0x140cd3bc0
 * name: class_141dfaab0::vf76 (vtable); C name class_141dfaab0__vf76
 * 928 bytes, 53 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f08b0, unwind sub_1419f08e0
 * calls:
 *   0x140cd3beb (indirect)
 *   0x140cd3bf4 class_142008a50::vf1
 *   0x140cd3c0b sub_140cd4020
 *   0x140cd3c17 sub_140cd3f60
 *   0x140cd3c30 sub_14135f680
 *   0x140cd3c41 sub_14135f700
 *   0x140cd3c6b (indirect)
 *   0x140cd3c81 class_141dfa818::class_141dfa818 (2)
 *   0x140cd3cac (indirect)
 *   0x140cd3cbf class_141dff640::class_141dff640
 *   0x140cd3cd8 sub_14135f700
 *   0x140cd3cf4 sub_140cd59e0
 *   0x140cd3d1b sub_14135f700
 *   0x140cd3d2d sub_14135f680
 *   0x140cd3d3e sub_14135f700
 *   0x140cd3d75 (indirect)
 *   0x140cd3d90 class_142008e00::class_142008e00
 *   0x140cd3da9 sub_14135f700
 *   0x140cd3dde (indirect)
 *   0x140cd3e2a (indirect)
 *   0x140cd3e39 sub_14043a6e0
 *   0x140cd3e52 (indirect)
 *   0x140cd3e8f (indirect)
 *   0x140cd3eab class_141dfaa50::class_141dfaa50
 *   0x140cd3ec4 sub_14135f700
 *   0x140cd3ee4 (indirect)
 *   0x140cd3f00 class_141dfaa50::class_141dfaa50
 *   0x140cd3f19 sub_14135f700
 *   0x140cd3f51 (indirect)
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x142325f68 g_142325f68 addr|arg
 *   0x142325f78 g_142325f78 read|write 8
 *   0x142325f80 g_142325f80 addr|arg
 *   0x142325f90 g_142325f90 read|write 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dfaab0 (slot 76, introduced)
 * vtable slots:
 *   slot 76 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: i8@rax class_141dfaab0__vf76(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x20_64, f0x28_64, f0x68_64, f0x90_64, f0x45c8_64, f0x45d0_64 */

struct s_140cd3bc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_2473 * */
    uint64_t f0x20_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd3bc0_1) == 40, "");

struct class_141dff640; /* likely: a class, its layout is in types.h */

struct class_141dfa818; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_140cd3bc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd3bc0_32) == 8, "");

struct class_142008e00; /* likely: a class, its layout is in types.h */

struct class_141dfaa50; /* likely: a class, its layout is in types.h */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_140cd3bc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140cd3bc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd3bc0_33) == 24, "");

// 0x140cd3bc0 class_141dfaab0__vf76 (928 bytes)
// likely: the result (heuristic)
int8_t class_141dfaab0__vf76(struct class_141dfaab0 *this, struct s_140cd3bc0_1 *a2)
{
    void *v1, *v3, *v5, *v10, *v17, *v21, *v23, *v25, *v30;
    uint64_t v2, v16, v22, v29;
    struct class_141dff640 *v4, *v7, *v8, *v9;
    struct class_141dff640 *v6;
    struct class_141dfa818 *v11;
    struct class_141dfa818 *v12, *v13;
    struct s_14135f680_0 *v14;
    struct s_140cd3bc0_32 *v15, *v19, *v20;
    struct class_142008e00 *v18;
    uint32_t v24;
    struct class_141dfaa50 *v26;
    struct class_141dfaa50 *v27;
    struct s_14135f700_0 *v28;
    struct class_141dfaa50 *v31;
    struct class_141dfaa50 *v32;
    struct s_14135f700_0 *v33;
    struct s_140cd3bc0_33 *v34, *v35;
    uint64_t local_68;
    uint32_t local_60;
    uint128_t local_5c;
    uint32_t local_4c;
    uint128_t local_48;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    v1 = (void *)this + 800;
    VCALL(v1, 6)(v1) /* likely */;
    v2 = class_142008a50__vf1((struct class_142008a50 *)this, a2);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    sub_140cd4020((void *)this + 1672);
    v3 = (void *)this + 840;
    v2 = sub_140cd3f60(v3);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v4 = (struct class_141dff640 *)a2->f0x18_64;
    if (v4 == NULL) {
        shadow_2 = 72;
        v5 = *(ptr_u *)&g_14251f348;
        v6 = (struct class_141dff640 *)VCALL(v5, 14)(v5, this, 472, &shadow_2) /* likely */;
        *(ptr_u *)shadow_3 = v6;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct class_141dff640 *)class_141dff640__ctor(v6, this->f0x68_64);
        }
        v8 = (struct class_141dff640 *)this->f0x45c8_64;
        if (v8 != NULL) {
            sub_14135f700(v8);
        }
        this->f0x45c8_64 = (uint64_t)v7;
        if (v7 == NULL) {
            sub_140cd59e0(v3, /*out rax*/ &v2);
            return 0;
        }
    } else {
        sub_14135f680(v4);
        v9 = (struct class_141dff640 *)this->f0x45c8_64;
        if (v9 != NULL) {
            sub_14135f700(v9);
        }
        this->f0x45c8_64 = (uint64_t)v4;
    }
    shadow_2 = 65;
    v10 = *(ptr_u *)&g_14251f348;
    v11 = (struct class_141dfa818 *)VCALL(v10, 14)(v10, this, 704, &shadow_2) /* likely */;
    *(ptr_u *)shadow_3 = v11;
    if (v11 == NULL) {
        v12 = NULL;
    } else {
        v12 = (struct class_141dfa818 *)class_141dfa818__ctor_2(v11, this);
    }
    v13 = (struct class_141dfa818 *)this->f0x28_64;
    if (v13 != NULL) {
        sub_14135f700(v13);
    }
    this->f0x28_64 = (uint64_t)v12;
    v14 = (struct s_14135f680_0 *)a2->f0x20_64;
    if (v14 != NULL) {
        sub_14135f680(v14);
    }
    v15 = (struct s_140cd3bc0_32 *)this->f0x90_64;
    if (v15 != NULL) {
        sub_14135f700(v15);
    }
    v16 = a2->f0x20_64;
    this->f0x90_64 = v16;
    if (v16 == 0) {
        shadow_2 = 72;
        v17 = *(ptr_u *)&g_14251f348;
        v18 = (struct class_142008e00 *)VCALL(v17, 14)(v17, this, 184, &shadow_2) /* likely */;
        local_68 = (uint64_t)v18;
        if (v18 == NULL) {
            v19 = NULL;
        } else {
            v19 = (struct s_140cd3bc0_32 *)class_142008e00__ctor(v18, 0, 0xffffffffffffffff, 0);
        }
        v20 = (struct s_140cd3bc0_32 *)this->f0x90_64;
        if (v20 != NULL) {
            sub_14135f700(v20);
        }
        this->f0x90_64 = (uint64_t)v19;
        *(uint32_u *)shadow_3 = *(uint32_u *)&g_142505fec;
        *(uint32_u *)&shadow_3[4] = *(uint32_u *)&g_142505ff0;
        VCALL(v19, 1)(v19, this->f0x45c8_64, 1, shadow_3) /* likely */;
    }
    local_60 = 1;
    local_5c = u128(0x200000002, 0x200000007);
    local_4c = 0;
    local_48 = 7;
    local_38 = 255;
    local_34 = 0xffffffff;
    local_30 = 0;
    v21 = *(ptr_u *)&g_1424f43b0;
    VCALL(v21, 6)(v21, &shadow_0, &local_60) /* likely */;
    sub_14043a6e0((void *)this + 0x45e0, &shadow_0);
    v22 = shadow_0;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 239)(v23, v22) /* likely */;
    }
    if (*(uint64_u *)&g_142325f78 == 0) {
        v24 = *(uint32_u *)&g_1422c2a40;
        if (v24 - 3 < 2 || v24 - 8 < 5) {
            v25 = *(ptr_u *)&g_14251f348;
            v26 = (struct class_141dfaa50 *)VCALL(v25, 10)(v25, 320, 0) /* likely */;
            shadow_0 = (uint64_t)v26;
            if (v26 == NULL) {
                v27 = NULL;
            } else {
                v27 = (struct class_141dfaa50 *)class_141dfaa50__ctor(v26, &g_142325f80, 0);
            }
            v28 = *(ptr_u *)&g_142325f90;
            if (v28 != NULL) {
                sub_14135f700(v28);
            }
            *(ptr_u *)&g_142325f90 = v27;
            v29 = (uint64_t)&g_142325f80;
        } else {
            v30 = *(ptr_u *)&g_14251f348;
            v31 = (struct class_141dfaa50 *)VCALL(v30, 10)(v30, 320, 0) /* likely */;
            shadow_0 = (uint64_t)v31;
            if (v31 == NULL) {
                v32 = NULL;
            } else {
                v32 = (struct class_141dfaa50 *)class_141dfaa50__ctor(v31, &g_142325f68, 0);
            }
            v33 = *(ptr_u *)&g_142325f78;
            if (v33 != NULL) {
                sub_14135f700(v33);
            }
            *(ptr_u *)&g_142325f78 = v32;
            v29 = (uint64_t)&g_142325f68;
        }
        this->f0x45d0_64 = v29;
    }
    this->f0x10_32 = this->f0x10_32 | 1;
    v34 = (struct s_140cd3bc0_33 *)this->f0x20_64;
    while ((uint64_t)v34 != ((uint64_t)this == 0xffffffffffffffe8 ? 0 : (uint64_t)&this->f0x10_32)) {
        v35 = (struct s_140cd3bc0_33 *)v34->f0x10_64;
        VCALL(v34, 1)(v34, 0) /* likely */;
        v34 = v35;
    }
    return 1;
}
