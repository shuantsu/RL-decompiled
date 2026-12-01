/* class_1420511b8::vf4 @ 0x14160d120
 * name: class_1420511b8::vf4 (vtable); C name class_1420511b8__vf4
 * 805 bytes, 37 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160d146 (indirect)
 *   0x14160d17d (indirect)
 *   0x14160d1a7 class_142052058::class_142052058
 *   0x14160d1cd (indirect)
 *   0x14160d205 class_142011a40::class_142011a40
 *   0x14160d220 class_142051230::class_142051230
 *   0x14160d23c (indirect)
 *   0x14160d274 class_142011a40::class_142011a40
 *   0x14160d293 class_142052988::class_142052988
 *   0x14160d2af (indirect)
 *   0x14160d2e2 class_142070868::class_142070868
 *   0x14160d301 class_142053610::class_142053610
 *   0x14160d31d (indirect)
 *   0x14160d350 class_1420159c0::class_1420159c0
 *   0x14160d36f class_1420543e0::class_1420543e0
 *   0x14160d38b (indirect)
 *   0x14160d3be class_1420133e0::class_1420133e0
 *   0x14160d3dd class_142054318::class_142054318
 *   0x14160d3f6 (indirect)
 *   0x14160d424 class_1420523e0::class_1420523e0
 * structure: 14 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420511b8 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x1420511b8 vtable_1420511b8 [code]
 * interface:
 *   signature: i64@rax class_1420511b8__vf4(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160d120_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14160d120_32 * */
    uint64_t f0x8_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160d120_2) == 16, "");

struct s_14160d120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141467800_3 * */
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160d120_1) == 72, "");

struct s_14160d120_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160d120_32) == 8, "");

struct class_142052058; /* likely: a class, its layout is in types.h */

struct class_142011a40; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_142070868; /* likely: a class, its layout is in types.h */

struct class_1420159c0; /* likely: a class, its layout is in types.h */

struct s_141467800_3; /* likely: accessed elsewhere (types.h) */

struct class_1420133e0; /* likely: a class, its layout is in types.h */

struct s_141612b40_1; /* likely: accessed elsewhere (types.h) */

struct class_1420523e0; /* likely: a class, its layout is in types.h */

// 0x14160d120 class_1420511b8__vf4 (805 bytes)
// likely: the result (heuristic)
uint64_t class_1420511b8__vf4(uint64_t a1, struct s_14160d120_1 *a2, struct s_14160d120_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v4;
    uint64_t v2, v7, v11, v19, v23, v29;
    struct s_14160d120_32 *v3;
    void *v5, *v8, *v9, *v13, *v17, *v21, *v25, *v27;
    struct class_142052058 *v6;
    struct class_142011a40 *v10;
    struct s_14135f680_0 *v12, *v16, *v20, *v24, *v30;
    struct class_1420159c0 *v14;
    struct s_141467800_3 *v15;
    struct class_1420133e0 *v18;
    struct class_142070868 *v22;
    struct class_1420523e0 *v26;
    struct class_142011a40 *v28;

    v1 = a6;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (struct s_14160d120_32 *)a3->f0x0_64;
        v2 = VCALL(v3, 4)(v3) /* likely */;
    }
    v4 = (uint32_t)v2 - 1;
    if (v4 > 8) {
        return 0;
    }
    switch ((int64_t)(int32_t)v4) {
    case 0:
        v5 = (void *)a2->f0x40_64;
        v6 = (struct class_142052058 *)VCALL(v5, 10)(v5, 216, 0) /* likely */;
        if (v6 != NULL) {
            v7 = a2->f0x18_64;
            a6 = *(uint32_u *)a5;
            v8 = (void *)class_142052058__ctor(v6, a3->f0x0_64, v7, a4, &a6);
            return (uint64_t)v8;
        }
        break;
    case 1: case 6:
        return 0;
    case 2:
        v9 = (void *)a2->f0x40_64;
        v10 = (struct class_142011a40 *)VCALL(v9, 10)(v9, 440, 0) /* likely */;
        if (v10 == NULL) {
            v8 = NULL;
        } else {
            v11 = a2->f0x18_64;
            v12 = (struct s_14135f680_0 *)a3->f0x8_64;
            a6 = *(uint32_u *)a5;
            v8 = (void *)class_142011a40__ctor(v10, a3->f0x0_64, v12, v11, a4, &a6, 0);
        }
        if ((uint64_t)v10 == 0xfffffffffffffeb8) {
            return (uint64_t)v8;
        }
        class_142051230__ctor((struct class_142051230 *)((uint64_t)v10 + 328), v8);
        return (uint64_t)v8;
    case 3:
        v13 = (void *)a2->f0x40_64;
        v14 = (struct class_1420159c0 *)VCALL(v13, 10)(v13, 408, 0) /* likely */;
        if (v14 == NULL) {
            v8 = NULL;
        } else {
            v15 = (struct s_141467800_3 *)a2->f0x18_64;
            v16 = (struct s_14135f680_0 *)a3->f0x8_64;
            a6 = *(uint32_u *)a5;
            v8 = (void *)class_1420159c0__ctor(v14, a3->f0x0_64, v16, v15, a4, &a6);
        }
        if ((uint64_t)v14 == 0xfffffffffffffeb8) {
            return (uint64_t)v8;
        }
        class_1420543e0__ctor((struct class_1420543e0 *)((uint64_t)v14 + 328), v8);
        return (uint64_t)v8;
    case 4:
        v17 = (void *)a2->f0x40_64;
        v18 = (struct class_1420133e0 *)VCALL(v17, 10)(v17, 440, 0) /* likely */;
        if (v18 == NULL) {
            v8 = NULL;
        } else {
            v19 = a2->f0x18_64;
            v20 = (struct s_14135f680_0 *)a3->f0x8_64;
            a6 = *(uint32_u *)a5;
            v8 = (void *)class_1420133e0__ctor(v18, a3->f0x0_64, v20, v19, a4, &a6);
        }
        if ((uint64_t)v18 == 0xfffffffffffffe80) {
            return (uint64_t)v8;
        }
        class_142054318__ctor((struct class_142054318 *)((uint64_t)v18 + 384), v8);
        return (uint64_t)v8;
    case 5:
        v21 = (void *)a2->f0x40_64;
        v22 = (struct class_142070868 *)VCALL(v21, 10)(v21, 448, 0) /* likely */;
        if (v22 == NULL) {
            v8 = NULL;
        } else {
            v23 = a2->f0x18_64;
            v24 = (struct s_14135f680_0 *)a3->f0x8_64;
            a6 = *(uint32_u *)a5;
            v8 = (void *)class_142070868__ctor(v22, a3->f0x0_64, v24, v23, a4, &a6);
        }
        if ((uint64_t)v22 == 0xfffffffffffffe90) {
            return (uint64_t)v8;
        }
        class_142053610__ctor((struct class_142053610 *)((uint64_t)v22 + 368), v8);
        return (uint64_t)v8;
    case 7:
        v25 = (void *)a2->f0x40_64;
        v26 = (struct class_1420523e0 *)VCALL(v25, 10)(v25, 216, 0) /* likely */;
        if (v26 != NULL) {
            a6 = *(uint32_u *)a5;
            v8 = (void *)class_1420523e0__ctor(v26, a2->f0x18_64, a3, a4, &a6);
            return (uint64_t)v8;
        }
        break;
    case 8:
        v27 = (void *)a2->f0x40_64;
        v28 = (struct class_142011a40 *)VCALL(v27, 10)(v27, 440, 0) /* likely */;
        if (v28 == NULL) {
            v8 = NULL;
        } else {
            v29 = a2->f0x18_64;
            v30 = (struct s_14135f680_0 *)a3->f0x8_64;
            a6 = *(uint32_u *)a5;
            v8 = (void *)class_142011a40__ctor(v28, a3->f0x0_64, v30, v29, a4, &a6, 0);
        }
        if ((uint64_t)v28 == 0xfffffffffffffeb8) {
            return (uint64_t)v8;
        }
        class_142052988__ctor((struct class_142052988 *)((uint64_t)v28 + 328), v8);
        return (uint64_t)v8;
    default:
        __unreachable();
    }
    return 0;
}
