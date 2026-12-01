/* sub_1414148d0 @ 0x1414148d0
 * 525 bytes, 35 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414148fb (indirect)
 *   0x14141494b (indirect)
 *   0x14141497a sub_14135f680
 *   0x1414149af (indirect)
 *   0x1414149be class_14200e920::class_14200e920
 *   0x1414149d3 sub_14135f700
 *   0x141414a37 sub_14135f680
 *   0x141414a4f sub_14135f680
 *   0x141414a84 (indirect)
 *   0x141414a93 class_14200e920::class_14200e920
 *   0x141414aa9 sub_14135f700
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414148d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d9a8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_32, f0x2c_32 */

struct s_1414148d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct class_3768 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct class_3768 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414148d0_32) == 32, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_14200e920; /* likely: a class, its layout is in types.h */

struct s_1414148d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414148d0_33) == 36, "");

// 0x1414148d0 sub_1414148d0 (525 bytes)
// likely: that there is no result (heuristic)
void sub_1414148d0(struct class_14200d9a8 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v14, v16, v17;
    void *v2, *v3, *v6, *v7, *v9, *v18, *v20, *v22;
    struct s_1414148d0_32 *v4;
    uint32_t v5, v13;
    struct s_14135f680_0 *v8;
    struct class_14200e920 *v10;
    struct class_14200e920 *v11, *v12;
    struct s_1414148d0_33 *v15;
    struct s_14135f680_0 *v19;
    struct s_14135f680_0 *v21;
    struct class_14200e920 *v23;
    struct class_14200e920 *v24, *v25;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x20_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    a1->f0x28_32 = a2;
    a1->f0x2c_32 = a4;
    if (a2 == 0 && a4 == 0) {
        a1->f0x20_64 = 0;
        return;
    }
    v3 = *(ptr_u *)&g_14251f348;
    v4 = (struct s_1414148d0_32 *)VCALL(v3, 14)(v3, a1, ((uint64_t)a2 << 4) + (uint64_t)a4 * 40, 0) /* likely */;
    a1->f0x20_64 = (uint64_t)v4;
    if (a1->f0x28_32 != 0) {
        v5 = 0;
        do {
            if (v4 != NULL) {
                v6 = a3 + ((uint64_t)v5 << 4);
                v4->f0x0_32 = *(uint32_u *)v6;
                v7 = v6 + 8;
                v8 = *(ptr_u *)v7;
                if (v8 != NULL) {
                    sub_14135f680(v8);
                }
                v4->f0x8_64 = *(uint64_u *)v7;
            }
            if (v4->f0x8_64 == 0) goto continue_b17;
            v9 = *(ptr_u *)&g_14251f348;
            shadow_1 = 71;
            v10 = (struct class_14200e920 *)VCALL(v9, 14)(v9, a1, 80, &shadow_1) /* likely */;
            if (v10 == NULL) {
                v11 = NULL;
            } else {
                v11 = (struct class_14200e920 *)class_14200e920__ctor(v10, v4->f0x8_64);
            }
            v12 = (struct class_14200e920 *)v4->f0x8_64;
            if (v12 != NULL) {
                sub_14135f700(v12);
            }
            v4->f0x8_64 = (uint64_t)v11;
        continue_b17:
            v4 = (void *)v4 + 16;
            v13 = v5 + 1;
            v5 = v13;
        } while (v5 < a1->f0x28_32);
    }
    if (a1->f0x2c_32 == 0) {
        return;
    }
    v14 = a5 - (uint64_t)v4;
    v15 = (void *)v4 + 4;
    v16 = 0;
    do {
        if ((uint64_t)v15 != 4) {
            v17 = v14 + (uint64_t)v15;
            *(uint32_u *)((void *)v15 - 4) = *(uint32_u *)(v17 - 4);
            v15->f0x0_32 = *(uint32_u *)v17;
            v15->f0x4_32 = *(uint32_u *)(v17 + 4);
            v15->f0x8_32 = *(uint32_u *)(v17 + 8);
            v15->f0xc_32 = *(uint32_u *)(v17 + 12);
            v18 = (void *)(v17 + 20);
            v19 = *(ptr_u *)v18;
            if (v19 != NULL) {
                sub_14135f680(v19);
            }
            v15->f0x14_64 = *(uint64_u *)v18;
            v20 = (void *)(v17 + 28);
            v21 = *(ptr_u *)v20;
            if (v21 != NULL) {
                sub_14135f680(v21);
            }
            v15->f0x1c_64 = *(uint64_u *)v20;
        }
        if (v4->f0x18_64 == 0) goto continue_b33;
        v22 = *(ptr_u *)&g_14251f348;
        shadow_1 = 71;
        v23 = (struct class_14200e920 *)VCALL(v22, 14)(v22, a1, 80, &shadow_1) /* likely */;
        if (v23 == NULL) {
            v24 = NULL;
        } else {
            v24 = (struct class_14200e920 *)class_14200e920__ctor(v23, v4->f0x18_64);
        }
        v25 = (struct class_14200e920 *)v4->f0x18_64;
        if (v25 != NULL) {
            sub_14135f700(v25);
        }
        v4->f0x18_64 = (uint64_t)v24;
    continue_b33:
        v16 = v16 + 1;
        v15 = (void *)v15 + 40;
    } while (v16 < a1->f0x2c_32);
    return;
}
