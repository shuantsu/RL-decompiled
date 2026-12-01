/* sub_1413c24a0 @ 0x1413c24a0
 * 297 bytes, 16 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c2508 sub_141376750
 *   0x1413c2540 (indirect)
 *   0x1413c255c (indirect)
 *   0x1413c2570 class_141dfda10::class_141dfda10
 *   0x1413c2580 sub_14135f680
 *   0x1413c258d sub_14137b5a0
 *   0x1413c259a sub_14137b5a0
 *   0x1413c25a9 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413c24a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c24a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413c24a0_32 * */
    uint64_t f0x18_64; /* struct s_1413c24a0_33 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c24a0_3) == 64, "");

struct s_1413c24a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c24a0_32) == 40, "");

struct s_1413c24a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c24a0_33) == 40, "");

struct class_141dfda10; /* likely: a class, its layout is in types.h */

// 0x1413c24a0 sub_1413c24a0 (297 bytes)
// likely: the result (heuristic)
int8_t sub_1413c24a0(uint64_t a1, uint64_t a2, void *a3, struct s_1413c24a0_3 *a4, uint64_t a5)
{
    void *v1, *v7, *v8;
    uint64_t v2, v3, v5;
    struct s_1413c24a0_33 *v4;
    struct s_1413c24a0_32 *v6;
    struct class_141dfda10 *v9;
    uint8_t v10, v13;
    struct class_141dfda10 *v11, *v12;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[16];

    v1 = (void *)a5;
    v2 = a4->f0x38_64;
    local_50 = (uint64_t)v1;
    local_48 = 0;
    *(uint128_u *)local_40 = 0;
    local_58 = 1;
    *(uint128_u *)local_30 = 0;
    v3 = *(uint64_u *)(a4->f0x10_64 + 16);
    v4 = (struct s_1413c24a0_33 *)a4->f0x18_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x20_64;
        if (v5 == 0) {
            v5 = sub_141376750();
        }
    }
    v6 = (struct s_1413c24a0_32 *)a4->f0x10_64;
    *(uint64_u *)&local_40[8] = v3;
    *(uint64_u *)local_40 = v5;
    *(uint64_u *)local_30 = v2;
    local_50 = (uint64_t)v1;
    v7 = (void *)v6->f0x20_64;
    if (v7 != NULL) {
        v8 = (void *)VCALL(v7, 4)(v7, &local_58, a2) /* likely */;
        if (v8 != NULL) {
            v9 = (struct class_141dfda10 *)VCALL(v1, 10)(v1, 104, 0) /* likely */;
            if (v9 == NULL) {
                v10 = 0;
                VCALL(v8, 2)(v8) /* likely */;
                return v10;
            }
            v11 = (struct class_141dfda10 *)class_141dfda10__ctor(v9, v8, 1);
            if (v11 != NULL) {
                sub_14135f680(v11);
                v12 = *(ptr_u *)a3;
                if (v12 != NULL) {
                    sub_14137b5a0(v12);
                }
                *(ptr_u *)a3 = v11;
                sub_14137b5a0(v11);
                v10 = 1;
                VCALL(v8, 2)(v8) /* likely */;
                return v10;
            }
            v10 = 0;
            VCALL(v8, 2)(v8) /* likely */;
            return v10;
        }
        v10 = 0;
        v13 = v10;
    } else {
        v13 = 0;
    }
    return v13;
}
