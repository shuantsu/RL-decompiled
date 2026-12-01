/* class_142055090::class_142055090 @ 0x141617120
 * name: class_142055090::class_142055090 (vtable); C name class_142055090__ctor
 * 310 bytes, 10 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141617166 (indirect)
 *   0x141617176 class_142025148::class_142025148 (25)
 *   0x1416171a0 (indirect)
 *   0x1416171b7 sub_14161d740
 *   0x1416171c7 sub_1413c5580
 *   0x1416171df (indirect)
 *   0x1416171ed class_142025148::class_142025148 (26)
 *   0x141617212 (indirect)
 *   0x141617229 sub_14161d740
 *   0x141617239 sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142055090 g_142055090 stored
 * constructor candidate of class_142055090 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142055090__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051eb8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x38_64, f0x1a0_64 */

struct class_142055090; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_32, f0x28_8, f0x30_64, f0x38_64, f0x40_64 */

struct class_142025148; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_142051d18; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_14161d740_2; /* likely: accessed elsewhere (types.h) */

struct s_141617120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617120_32) == 28, "");

struct s_141617120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617120_33) == 28, "");

// 0x141617120 class_142055090__ctor (310 bytes)
// likely: the result (heuristic)
struct class_142055090 *class_142055090__ctor(struct class_142055090 *this, struct class_142051eb8 *a2)
{
    void *v1, *v5, *v7, *v10, *v14, *v16;
    struct class_142025148 *v2;
    struct class_142025148 *v3;
    struct class_142051d18 *v4;
    struct s_14161d740_2 *v6;
    struct s_141617120_32 *v8;
    uint32_t v9, v18;
    struct class_142025148 *v11;
    struct class_142025148 *v12;
    struct class_142051d18 *v13;
    struct s_14161d740_2 *v15;
    struct s_141617120_33 *v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    this->f0x8_64 = a2->f0x18_64;
    this->f0x30_64 = (uint64_t)a2;
    this->vt = (void *)&g_142055090;
    this->f0x20_32 = 1;
    this->f0x28_8 = 1;
    v1 = (void *)a2->f0x38_64;
    v2 = (struct class_142025148 *)VCALL(v1, 10)(v1, 208, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_142025148 *)class_142025148__ctor_25(v2, a2);
    }
    v4 = (struct class_142051d18 *)v3->f0xc8_64;
    v5 = (void *)a2->f0x1a0_64;
    v6 = (struct s_14161d740_2 *)v4->f0xc8_64;
    v7 = (void *)v4->vt->vf4__purecall(v4, &shadow_1) /* likely */;
    shadow_0 = (uint64_t)v3;
    sub_14161d740(v5 + 48, v7, v6, &shadow_0);
    v8 = (struct s_141617120_32 *)shadow_1;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    this->f0x38_64 = (uint64_t)v3;
    v10 = (void *)a2->f0x38_64;
    v11 = (struct class_142025148 *)VCALL(v10, 10)(v10, 208, 0) /* likely */;
    if (v11 == NULL) {
        v12 = NULL;
    } else {
        v12 = (struct class_142025148 *)class_142025148__ctor_26(v11, a2);
    }
    v13 = (struct class_142051d18 *)v12->f0xc8_64;
    v14 = (void *)a2->f0x1a0_64;
    v15 = (struct s_14161d740_2 *)v13->f0xc8_64;
    v16 = (void *)v13->vt->vf4__purecall(v13, &shadow_1) /* likely */;
    shadow_0 = (uint64_t)v12;
    sub_14161d740(v14 + 48, v16, v15, &shadow_0);
    v17 = (struct s_141617120_33 *)shadow_1;
    v18 = v17->f0x18_32;
    v17->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_1413c5580(v17);
    }
    this->f0x40_64 = (uint64_t)v12;
    return this;
}
