/* sub_1413bd1e0 @ 0x1413bd1e0
 * 752 bytes, 24 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bd22f (indirect)
 *   0x1413bd276 (indirect)
 *   0x1413bd28f (indirect)
 *   0x1413bd2a4 class_141dfda10::class_141dfda10
 *   0x1413bd2c1 sub_1413b9ad0
 *   0x1413bd2ce sub_14137b5a0
 *   0x1413bd2d9 (indirect)
 *   0x1413bd2f7 sub_14135f3c0
 *   0x1413bd314 sub_1413b9ad0
 *   0x1413bd330 (indirect)
 *   0x1413bd345 class_142014020::class_142014020
 *   0x1413bd36d sub_1413b9ad0
 *   0x1413bd379 EnterCriticalSection (import)
 *   0x1413bd389 sub_1413bdcd0
 *   0x1413bd398 sub_1413bdcd0
 *   0x1413bd3b3 (indirect)
 *   0x1413bd3e4 class_14200fea0::class_14200fea0
 *   0x1413bd3ed sub_1413617f0
 *   0x1413bd44e sub_1413b9420
 *   0x1413bd478 sub_14135f700
 *   0x1413bd484 LeaveCriticalSection (import)
 *   0x1413bd48d sub_14137b5a0
 *   0x1413bd49e sub_1413becd0
 *   0x1413bd4b0 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x14200ff98 "Can't create or decode image."
 * interface:
 *   signature: i8@rax sub_1413bd1e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bd1e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd1e0_2) == 32, "");

struct s_1413bd1e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413bd1e0_33 * */
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[32];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[320];
    uint64_t f0x1b8_64; /* struct s_1413bd1e0_34 * */
    uint8_t _pad_0x1c0[40];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd1e0_0) == 492, "");

struct class_141dfda10; /* likely: a class, its layout is in types.h */

struct class_142014020; /* likely: a class, its layout is in types.h */

struct s_1413bd1e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd1e0_32) == 28, "");

struct s_1413bd1e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd1e0_33) == 16, "");

struct s_1413617f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413bd1e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd1e0_34) == 12, "");

// 0x1413bd1e0 sub_1413bd1e0 (752 bytes)
// likely: the result (heuristic)
int8_t sub_1413bd1e0(struct s_1413bd1e0_0 *a1, uint32_t a2, struct s_1413bd1e0_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1, *v3, *v5, *v6, *v7, *v9, *v12, *v13, *v15;
    uint8_t v2;
    uint64_t v4;
    struct class_141dfda10 *v8;
    struct class_142014020 *v10;
    struct s_1413bd1e0_32 *v11;
    struct s_1413bd1e0_33 *v14;
    struct s_1413617f0_0 *v16;
    uint128_t v17;
    struct s_14135f700_0 *v18;
    uint32_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint16_t local_94;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint128_t local_70;
    uint128_t local_60;

    v1 = (void *)a5;
    v2 = a6;
    a1->f0x50_32 = a2;
    if (a4 != NULL) {
        v3 = (void *)a3->f0x18_64;
        if ((uint32_t)VCALL(v3, 3)(v3) /* likely */ == 0) {
            v4 = a3->f0x18_64;
            local_80 = a1->f0x38_64;
            v5 = *(ptr_u *)a4;
            local_88 = 1;
            local_78 = 1;
            local_74 = 1;
            local_70 = 0;
            local_60 = 0;
            v6 = (void *)VTCALL(v5, 4)(a4, &local_88, v4) /* likely */;
            if (v6 == NULL) {
                if (v1 == NULL) {
                    a3 = NULL;
                    sub_1413becd0(a1, a1->f0x74_32, 2);
                    return a3 != NULL;
                }
                sub_14135f3c0(v1, "Can't create or decode image.") /* likely */;
                a3 = NULL;
                sub_1413becd0(a1, a1->f0x74_32, 2);
                return a3 != NULL;
            }
            v7 = (void *)local_80;
            v8 = (struct class_141dfda10 *)VCALL(v7, 10)(v7, 104, 0) /* likely */;
            if (v8 == NULL) {
                a3 = NULL;
            } else {
                a3 = (struct s_1413bd1e0_2 *)class_141dfda10__ctor(v8, v6, 1);
            }
            local_108 = 0;
            sub_1413b9ad0(a1, &local_108, a3);
            if (a3 != NULL) {
                sub_14137b5a0(a3);
            }
            VCALL(v6, 2)(v6) /* likely */;
            goto L_b12;
        }
    }
    local_108 = 0;
    sub_1413b9ad0(a1, &local_108, a3);
L_b12:
    if (a3 == NULL) {
        sub_1413becd0(a1, a1->f0x74_32, 2);
        return a3 != NULL;
    }
    v9 = (void *)a1->f0x38_64;
    v10 = (struct class_142014020 *)VCALL(v9, 10)(v9, 48, 0) /* likely */;
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct s_1413bd1e0_32 *)class_142014020__ctor(v10, a3, a4, v2);
    }
    v11->f0x18_32 = 1;
    local_108 = 1;
    sub_1413b9ad0(a1, &local_108, v11);
    v12 = (void *)a1 + 400;
    EnterCriticalSection(v12) /* likely */;
    sub_1413bdcd0((void *)a1 + 440, a1->f0x74_32);
    sub_1413bdcd0((void *)a1 + 464, a1->f0x74_32);
    a1->f0x1e8_32 = 0;
    v13 = (void *)a1->f0x28_64;
    v14 = (struct s_1413bd1e0_33 *)VCALL(v13, 10)(v13, 144, 0) /* likely */;
    if (v14 != NULL) {
        v14->f0x0_64 = a1->f0x20_64;
        a1->f0x20_64 = (uint64_t)v14;
        if ((uint64_t)v14 != 0xfffffffffffffff8) {
            v15 = (void *)v14 + 16;
            if ((uint64_t)v14 != 0xfffffffffffffff0) {
                class_14200fea0__ctor((struct class_14200fea0 *)v15);
            }
            v16 = (struct s_1413617f0_0 *)sub_1413617f0(&local_88);
            local_b8 = 0;
            local_98 = 0x40000;
            local_ac = 1;
            v17 = *(uint128_u *)((void *)v16 + 16);
            local_f8 = *(uint128_u *)v16;
            local_d8 = 0x3f800000;
            local_e8 = v17;
            local_b0 = 0;
            local_c8 = 0x3f80000000000000;
            local_a8 = 1;
            local_94 = 256;
            local_a0 = 0;
            sub_1413b9420((void *)v14 + 32, &local_f8);
            v18 = (struct s_14135f700_0 *)local_b8;
            v14->f0x8_64 = (uint64_t)v15;
            *(ptr_u *)a1->f0x1b8_64 = (void *)v14 + 8;
            *(uint32_u *)(a1->f0x1b8_64 + 8) = 1;
            if (v18 != NULL) {
                sub_14135f700(v18);
            }
        }
    }
    LeaveCriticalSection(v12) /* likely */;
    sub_14137b5a0(v11);
    sub_1413becd0(a1, a1->f0x74_32, 2);
    return a3 != NULL;
}
