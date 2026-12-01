/* sub_140150180 @ 0x140150180
 * 685 bytes, 31 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140150430, unwind sub_1401504a0, unwind sub_140150510, catch sub_140150580, unwind sub_1401505d0
 * calls:
 *   0x14015024a sub_14038f5c0
 *   0x140150262 sub_14038f5c0
 *   0x14015029d sub_1401505f0
 *   0x1401502df sub_1401505f0
 *   0x140150330 sub_1401505f0
 *   0x14015036f sub_1401505f0
 *   0x1401503a3 class_141fff7e0::class_141fff7e0 (18)
 *   0x1401503e2 sub_1417096b8
 *   0x140150425 _invalid_parameter_noinfo_noreturn (import)
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140150180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_140150180_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_3644 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140150180_0) == 24, "");

// 0x140150180 sub_140150180 (685 bytes)
// likely: that there is no result (heuristic)
void sub_140150180(struct s_140150180_0 *a1, struct class_141fff7e0 *a2, struct s_14009f190_1 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v16, v17, v18, v20, v21;
    void *v2, *v12, *v13, *v15, *v19, *v22;
    struct class_141fff7e0 *v10, *v14;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a1->f0x0_64;
    v2 = (void *)a2 - v1;
    v3 = (int64_t)v2 >> 4;
    v4 = ((int64_t)(a1->f0x8_64 - v1) >> 4) * -8198552921648689607 + 1;
    v5 = ((int64_t)(a1->f0x10_64 - v1) >> 4) * -8198552921648689607;
    v6 = v5 >> 1;
    if (v5 > 0x1c71c71c71c71c7 - v6) {
        v7 = v4;
    } else {
        v8 = v6 + v5;
        v7 = v8 < v4 ? v4 : v8;
    }
    local_78 = v7;
    v9 = v7 > 0x1c71c71c71c71c7 ? 0xffffffffffffffff : (v7 << 4) + (v7 << 7);
    local_60 = (uint64_t)a1;
    if (v9 < 4096) {
        if (v9 == 0) {
            v10 = NULL;
        } else {
            v10 = (struct class_141fff7e0 *)sub_14038f5c0(v9) /* likely */;
        }
    } else {
        v11 = sub_14038f5c0(v9 > 0xffffffffffffffd8 ? 0xffffffffffffffff : v9 + 39) /* likely */;
        v10 = (struct class_141fff7e0 *)((v11 + 39) & 0xffffffffffffffe0);
        *(uint64_u *)((void *)v10 - 8) = v11;
    }
    v12 = (void *)v10 + ((v3 * 0x71c71c71c71c71c8 + v3 * 0x8e38e38e38e38e39) << 4);
    local_58 = (uint64_t)v10;
    v13 = v12 + 144;
    local_80 = (uint64_t)v13;
    local_68 = (uint64_t)v13;
    local_70 = (uint64_t)v12;
    sub_1401505f0(v12, a3);
    v14 = (struct class_141fff7e0 *)a1->f0x0_64;
    v15 = (void *)a1->f0x8_64;
    if (v15 == a2) {
        if (v14 == a2) {
            v16 = __clobbered_rdx;
        } else {
            v16 = 0;
            do {
                local_50 = v16;
                sub_1401505f0((void *)v10 + v16, (void *)v14 + v16);
                v16 = v16 + 144;
            } while ((uint64_t)a2 - (uint64_t)v14 != v16);
            a2 = (struct class_141fff7e0 *)a1->f0x0_64;
        }
    } else {
        if (v14 == a2) {
            v16 = __clobbered_rdx;
        } else {
            v16 = 0;
            do {
                local_50 = v16;
                sub_1401505f0((void *)v10 + v16, (void *)v14 + v16);
                v16 = v16 + 144;
            } while ((uint64_t)a2 - (uint64_t)v14 != v16);
            v15 = (void *)a1->f0x8_64;
        }
        if (v15 == a2) {
            a2 = (struct class_141fff7e0 *)a1->f0x0_64;
        } else {
            v17 = 0;
            v18 = 0;
            do {
                local_88 = v17;
                local_50 = v18;
                sub_1401505f0((void *)v10 + (uint64_t)v2 + 144 + v17, (void *)a2 + v17);
                v17 = v17 + 144;
                v18 = v18 - 1;
            } while ((uint64_t)v15 - (uint64_t)a2 != v17);
            v16 = __clobbered_rdx;
            a2 = (struct class_141fff7e0 *)a1->f0x0_64;
        }
    }
    if (a2 != NULL) {
        v19 = (void *)a1->f0x8_64;
        if (a2 == v19) {
            v20 = v7;
        } else {
            do {
                class_141fff7e0__ctor_18(a2, v16, __noarg, __noarg) /* likely */;
                a2 = (void *)a2 + 144;
                v16 = __clobbered_rdx;
            } while (v19 != a2);
            a2 = (struct class_141fff7e0 *)a1->f0x0_64;
            v20 = __clobbered_rcx;
        }
        v21 = a1->f0x10_64 - (uint64_t)a2;
        if (v21 >= 4096) {
            v22 = (void *)a2 - 8;
            if ((uint64_t)v22 - *(uint64_u *)v22 > 31) {
                _invalid_parameter_noinfo_noreturn(v20, v21) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    a1->f0x0_64 = (uint64_t)v10;
    a1->f0x8_64 = v4 * 144 + (uint64_t)v10;
    a1->f0x10_64 = v7 * 144 + (uint64_t)v10;
    return;
}
