/* class_142010358::class_142010358 @ 0x1413c0710
 * name: class_142010358::class_142010358 (vtable); C name class_142010358__ctor
 * 882 bytes, 73 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c0785 sub_1413741b0
 *   0x1413c07aa sub_14135f680
 *   0x1413c07b8 sub_14135f700
 *   0x1413c07cd sub_14135f680
 *   0x1413c07db sub_14135f700
 *   0x1413c07fe (indirect)
 *   0x1413c0811 class_14200d2e0::class_14200d2e0 (2)
 *   0x1413c0823 class_14200d2e0::class_14200d2e0
 *   0x1413c0834 sub_14135f700
 *   0x1413c0845 sub_141381390
 *   0x1413c0855 sub_14135f680
 *   0x1413c0863 sub_14135f700
 *   0x1413c0879 sub_14135f700
 *   0x1413c0889 (indirect)
 *   0x1413c0897 sub_14135f680
 *   0x1413c08a5 sub_14135f700
 *   0x1413c08b6 sub_14135f700
 *   0x1413c08c6 (indirect)
 *   0x1413c08d4 sub_14135f680
 *   0x1413c08e2 sub_14135f700
 *   0x1413c08f3 sub_14135f700
 *   0x1413c0903 (indirect)
 *   0x1413c0911 sub_14135f680
 *   0x1413c091f sub_14135f700
 *   0x1413c0930 sub_14135f700
 *   0x1413c0940 (indirect)
 *   0x1413c094e sub_14135f680
 *   0x1413c095c sub_14135f700
 *   0x1413c096d sub_14135f700
 *   0x1413c097d (indirect)
 *   0x1413c098b sub_14135f680
 *   0x1413c0999 sub_14135f700
 *   0x1413c09aa sub_14135f700
 *   0x1413c09ba (indirect)
 *   0x1413c09c8 sub_14135f680
 *   0x1413c09d6 sub_14135f700
 *   0x1413c09e7 sub_14135f700
 *   0x1413c09f7 (indirect)
 *   0x1413c0a05 sub_14135f680
 *   0x1413c0a13 sub_14135f700
 *   0x1413c0a24 sub_14135f700
 *   0x1413c0a34 (indirect)
 *   0x1413c0a42 sub_14135f680
 *   0x1413c0a50 sub_14135f700
 *   0x1413c0a61 sub_14135f700
 * structure: 36 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142010358 g_142010358 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142010358 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142010358__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010358; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x78_8, f0x80_64, f0x88_64, … (17 in all) */

struct s_1413c0b20_1; /* likely: accessed elsewhere (types.h) */

struct s_1413c0710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c0710_1) == 48, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_14200d2e0; /* likely: a class, its layout is in types.h */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c0710 class_142010358__ctor (882 bytes)
// likely: the result (heuristic)
struct class_142010358 *class_142010358__ctor(struct class_142010358 *this, struct s_1413c0710_1 *a2, void *a3, struct s_1413c0b20_1 *a4)
{
    struct s_1413c0710_1 *v1;
    struct s_14135f680_0 *v2, *v3;
    void *v4;
    struct class_14200d2e0 *v5;
    struct class_14200d2e0 *v6, *v7;
    uint64_t v8;
    struct s_14135f680_0 *v9;
    struct s_14135f700_0 *v10;
    struct s_14135f700_0 *v11;
    struct s_14135f680_0 *v12, *v14;
    bool v13, v16, v19, v22, v25, v28, v31, v34;
    struct s_14135f680_0 *v15, *v17;
    struct s_14135f680_0 *v18, *v20;
    struct s_14135f680_0 *v21, *v23;
    struct s_14135f680_0 *v24, *v26;
    struct s_14135f680_0 *v27, *v29;
    struct s_14135f680_0 *v30, *v32;
    struct s_14135f680_0 *v33, *v35;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142010358;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    sub_1413741b0((void *)this + 112);
    this->f0x78_8 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    v1 = (struct s_1413c0710_1 *)this->f0x68_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    this->f0x68_64 = (uint64_t)a2;
    v2 = (struct s_14135f680_0 *)a2->f0x28_64;
    if (v2 != NULL) {
        sub_14135f680(v2);
    }
    v3 = (struct s_14135f680_0 *)this->f0x60_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    this->f0x60_64 = (uint64_t)v2;
    if (a3 == NULL) {
        a3 = (void *)a2 + 16;
    }
    v4 = *(ptr_u *)&g_14251f348;
    v5 = (struct class_14200d2e0 *)VCALL(v4, 10)(v4, 80, 0) /* likely */;
    if (a4 == NULL) {
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct class_14200d2e0 *)class_14200d2e0__ctor(v5, a3);
        }
    } else if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct class_14200d2e0 *)class_14200d2e0__ctor_2(v5, a4);
    }
    v7 = (struct class_14200d2e0 *)this->f0x10_64;
    if (v7 != NULL) {
        sub_14135f700(v7);
    }
    this->f0x10_64 = (uint64_t)v6;
    v8 = sub_141381390(a3, &shadow_0);
    v9 = *(ptr_u *)v8;
    if (v9 != NULL) {
        sub_14135f680(v9);
    }
    v10 = (struct s_14135f700_0 *)this->f0x18_64;
    if (v10 != NULL) {
        sub_14135f700(v10);
    }
    v11 = (struct s_14135f700_0 *)shadow_0;
    this->f0x18_64 = *(uint64_u *)v8;
    if (v11 != NULL) {
        sub_14135f700(v11);
    }
    v12 = (struct s_14135f680_0 *)VCALL(a3, 3)(a3, 13) /* likely */;
    v13 = v12 == NULL;
    if (!v13) {
        sub_14135f680(v12);
    }
    v14 = (struct s_14135f680_0 *)this->f0x20_64;
    if (v14 != NULL) {
        sub_14135f700(v14);
    }
    this->f0x20_64 = (uint64_t)v12;
    if (!v13) {
        sub_14135f700(v12);
    }
    v15 = (struct s_14135f680_0 *)VCALL(a3, 3)(a3, 14) /* likely */;
    v16 = v15 == NULL;
    if (!v16) {
        sub_14135f680(v15);
    }
    v17 = (struct s_14135f680_0 *)this->f0x28_64;
    if (v17 != NULL) {
        sub_14135f700(v17);
    }
    this->f0x28_64 = (uint64_t)v15;
    if (!v16) {
        sub_14135f700(v15);
    }
    v18 = (struct s_14135f680_0 *)VCALL(a3, 3)(a3, 21) /* likely */;
    v19 = v18 == NULL;
    if (!v19) {
        sub_14135f680(v18);
    }
    v20 = (struct s_14135f680_0 *)this->f0x30_64;
    if (v20 != NULL) {
        sub_14135f700(v20);
    }
    this->f0x30_64 = (uint64_t)v18;
    if (!v19) {
        sub_14135f700(v18);
    }
    v21 = (struct s_14135f680_0 *)VCALL(a3, 3)(a3, 12) /* likely */;
    v22 = v21 == NULL;
    if (!v22) {
        sub_14135f680(v21);
    }
    v23 = (struct s_14135f680_0 *)this->f0x38_64;
    if (v23 != NULL) {
        sub_14135f700(v23);
    }
    this->f0x38_64 = (uint64_t)v21;
    if (!v22) {
        sub_14135f700(v21);
    }
    v24 = (struct s_14135f680_0 *)VCALL(a3, 3)(a3, 26) /* likely */;
    v25 = v24 == NULL;
    if (!v25) {
        sub_14135f680(v24);
    }
    v26 = (struct s_14135f680_0 *)this->f0x40_64;
    if (v26 != NULL) {
        sub_14135f700(v26);
    }
    this->f0x40_64 = (uint64_t)v24;
    if (!v25) {
        sub_14135f700(v24);
    }
    v27 = (struct s_14135f680_0 *)VCALL(a3, 3)(a3, 35) /* likely */;
    v28 = v27 == NULL;
    if (!v28) {
        sub_14135f680(v27);
    }
    v29 = (struct s_14135f680_0 *)this->f0x50_64;
    if (v29 != NULL) {
        sub_14135f700(v29);
    }
    this->f0x50_64 = (uint64_t)v27;
    if (!v28) {
        sub_14135f700(v27);
    }
    v30 = (struct s_14135f680_0 *)VCALL(a3, 3)(a3, 36) /* likely */;
    v31 = v30 == NULL;
    if (!v31) {
        sub_14135f680(v30);
    }
    v32 = (struct s_14135f680_0 *)this->f0x58_64;
    if (v32 != NULL) {
        sub_14135f700(v32);
    }
    this->f0x58_64 = (uint64_t)v30;
    if (!v31) {
        sub_14135f700(v30);
    }
    v33 = (struct s_14135f680_0 *)VCALL(a3, 3)(a3, 29) /* likely */;
    v34 = v33 == NULL;
    if (!v34) {
        sub_14135f680(v33);
    }
    v35 = (struct s_14135f680_0 *)this->f0x48_64;
    if (v35 != NULL) {
        sub_14135f700(v35);
    }
    this->f0x48_64 = (uint64_t)v33;
    if (!v34) {
        sub_14135f700(v33);
    }
    return this;
}
