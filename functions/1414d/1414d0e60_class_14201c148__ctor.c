/* class_14201c148::class_14201c148 @ 0x1414d0e60
 * name: class_14201c148::class_14201c148 (vtable); C name class_14201c148__ctor
 * 513 bytes, 22 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d0e7c class_1420122c8::class_1420122c8
 *   0x1414d0ea7 (indirect)
 *   0x1414d0ec6 (indirect)
 *   0x1414d0ed5 class_142010358::class_142010358
 *   0x1414d0eeb sub_14135f700
 *   0x1414d0efc sub_1413741b0
 *   0x1414d0f46 (indirect)
 *   0x1414d0f54 sub_141374610
 *   0x1414d0f61 sub_14135f070
 *   0x1414d0f72 sub_141375160
 *   0x1414d0f88 (indirect)
 *   0x1414d0f9f sub_1414d64f0
 *   0x1414d0fb0 sub_14135f680
 *   0x1414d0fde class_14201c130::class_14201c130
 *   0x1414d0fef sub_14135f700
 *   0x1414d1008 (indirect)
 *   0x1414d1018 (indirect)
 *   0x1414d101e sub_14135f700
 *   0x1414d1046 (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201c148 g_14201c148 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14201c148 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201c148__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d0e60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0e60_2) == 24, "");

struct class_14201c0e0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct class_14201c148; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_64 */

struct class_142010358; /* likely: a class, its layout is in types.h */

struct s_1414d0e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_1414d0e60_34 * */
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64; /* struct s_1414d0e60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0e60_32) == 80, "");

struct s_1414d0e60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413c0710_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0e60_33) == 48, "");

struct s_1413c0710_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d0e60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414d0e60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0e60_34) == 24, "");

struct s_1414d0e60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0e60_35) == 104, "");

struct class_14201c130; /* likely: a class, its layout is in types.h */

struct class_142022cf8; /* likely: a class, its layout is in types.h */

struct s_1414d0e60_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0e60_36) == 8, "");

// 0x1414d0e60 class_14201c148__ctor (513 bytes)
// likely: the result (heuristic)
struct class_14201c148 *class_14201c148__ctor(struct class_14201c148 *this, struct class_14201c0e0 *a2, struct s_1414d0e60_2 *a3)
{
    void *v1, *v9, *v12, *v13, *v19, *v21, *v22, *v24;
    struct class_142010358 *v2;
    struct class_142010358 *v3, *v6, *v17;
    struct s_1414d0e60_32 *v4;
    struct s_1413c0710_1 *v5;
    struct s_1414d0e60_35 *v7;
    uint64_t v8, v10, v11;
    struct class_14201c130 *v14;
    struct class_14201c130 *v15, *v18;
    struct class_142022cf8 *v16;
    struct s_1414d0e60_36 *v20;
    uint32_t v23;
    uint8_t local_48[32];
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    class_1420122c8__ctor((struct class_1420122c8 *)this, a2, a3->f0x10_64);
    this->vt = (void *)&g_14201c148;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142010358 *)VCALL(v1, 10)(v1, 152, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = (struct s_1414d0e60_32 *)this->f0x18_64;
        v5 = *(ptr_u *)(v4->f0x48_64 + 40);
        v3 = (struct class_142010358 *)class_142010358__ctor(v2, v5, VCALL(&v4->f0x10_64, 0)((void *)v4 + 16) /* likely */, 0);
    }
    v6 = (struct class_142010358 *)this->f0x30_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    this->f0x30_64 = (uint64_t)v3;
    sub_1413741b0(&shadow_0);
    v7 = *(ptr_u *)(*(uint64_u *)(this->f0x18_64 + 24) + 16);
    v8 = v7->f0x60_64;
    if (v8 == 0) {
        sub_141375160(&shadow_0);
    } else {
        v9 = (void *)v7->f0x58_64;
        v10 = 0;
        v11 = 0;
        for (;;) {
            if (*(uint32_u *)(v9 + (v10 << 4)) == 0) break;
            v10 = (uint32_t)v11 + 1;
            if (v10 >= v8) {
                sub_141375160(&shadow_0);
                goto L_b13;
            }
            v11 = v10;
        }
        if (*(uint64_u *)(v9 + ((uint64_t)(uint32_t)v11 << 4) + 8) == 0) {
            sub_141375160(&shadow_0);
        } else {
            v12 = (void *)v7->f0x48_64;
            sub_141374610(&shadow_0, VCALL(v12, 12)(v12, v11, v8, v7) /* likely */);
            if ((uint8_t)sub_14135f070(&shadow_0) == 0) {
                sub_141375160(&shadow_0);
            }
        }
    }
L_b13:
    v13 = *(ptr_u *)&g_14251f348;
    v14 = (struct class_14201c130 *)VCALL(v13, 10)(v13, 64, 0) /* likely */;
    if (v14 == NULL) {
        v15 = NULL;
    } else {
        sub_1414d64f0(local_48, (void *)a2 + 160);
        v16 = (struct class_142022cf8 *)a2->f0xc0_64;
        if (v16 != NULL) {
            sub_14135f680(v16);
        }
        v17 = (struct class_142010358 *)this->f0x30_64;
        local_28 = a2->f0xc0_64;
        v15 = (struct class_14201c130 *)class_14201c130__ctor(v14, v17, &shadow_0, (void *)a2 + 24, local_48);
    }
    v18 = (struct class_14201c130 *)this->f0x28_64;
    if (v18 != NULL) {
        sub_14135f700(v18);
    }
    this->f0x28_64 = (uint64_t)v15;
    v19 = (void *)(this->f0x18_64 + 16);
    v20 = (struct s_1414d0e60_36 *)VCALL(v19, 3)(v19, 21) /* likely */;
    VCALL(v20, 1)(v20, this->f0x28_64) /* likely */;
    sub_14135f700(v20);
    v21 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v22 = v21 + 8;
    v23 = *(uint32_u *)v22;
    *(uint32_u *)v22 = v23 - 1;
    if (v23 == 1) {
        v24 = *(ptr_u *)&g_14251f348;
        VCALL(v24, 12)(v24, v21) /* likely */;
    }
    return this;
}
