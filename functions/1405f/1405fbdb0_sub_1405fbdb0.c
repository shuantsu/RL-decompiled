/* sub_1405fbdb0 @ 0x1405fbdb0
 * 457 bytes, 28 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fbdfc sub_1405e1ac0
 *   0x1405fbe47 sub_140324c10
 *   0x1405fbe9c sub_1402d7bd0
 *   0x1405fbebf sub_140324c10
 *   0x1405fbf56 sub_140324820
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405fbdb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c39d50; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x148_64, f0x150_32 */

struct s_1405fbdb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1405ef820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fbdb0_32) == 16, "");

struct s_1405ef820_0; /* likely: accessed elsewhere (types.h) */

struct s_1405fbdb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fbdb0_33) == 360, "");

struct s_1405fbdb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[144];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fbdb0_34) == 320, "");

// 0x1405fbdb0 sub_1405fbdb0 (457 bytes)
// likely: that there is no result (heuristic)
void sub_1405fbdb0(struct class_141c39d50 *a1)
{
    struct s_1405ef820_0 *v1;
    void *v2, *v7, *v8, *v10, *v18, *v21;
    uint64_t v3, v6, v9, v11, v16, v17, v23;
    uint32_t v4;
    int32_t v5, v13, v14, v15, v19, v26;
    struct s_1405fbdb0_33 *v12;
    struct s_1405fbdb0_34 *v20, *v24;
    float v22, v25;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(a1->f0x130_64 + 8);
    if (v1 == NULL) {
        return;
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    shadow_0 = 0;
    sub_1405e1ac0(v1, &local_38, 0);
    v2 = (void *)local_38;
    if ((int32_t)a1->f0x150_32 >= 1) {
        v3 = 0;
        v4 = *(uint32_u *)local_30;
        v5 = 0;
        do {
            v6 = v3 + a1->f0x148_64;
            v7 = (void *)(v6 + 8);
            *(uint32_u *)v7 = 0;
            v8 = (void *)(v6 + 12);
            if (*(uint32_u *)v8 != 0) {
                *(uint32_u *)v8 = 0;
                v9 = *(uint64_u *)v6;
                if (v9 != 0) {
                    *(uint64_u *)v6 = sub_140324c10(v9, 0, 8) /* likely */;
                    v4 = *(uint32_u *)local_30;
                }
            }
            v10 = (void *)(v6 + 24);
            if (*(uint64_u *)v10 != 0) {
                if ((int32_t)v4 >= 1) {
                    v11 = v4;
                    do {
                        v12 = *(ptr_u *)v2;
                        if (v12->f0x160_64 != *(uint64_u *)v10) goto continue_b15;
                        v13 = *(uint32_u *)v7;
                        v14 = v13 + 1;
                        *(uint32_u *)v7 = v14;
                        v15 = *(uint32_u *)v8;
                        if (v14 > v15) {
                            v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 8);
                            *(uint32_u *)v8 = v16;
                            v17 = *(uint64_u *)v6;
                            if (v17 != 0 || (int32_t)v16 >= 1) {
                                *(uint64_u *)v6 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
                            }
                        }
                        *(ptr_u *)(*(uint64_u *)v6 + ((int64_t)v13 << 3)) = v12;
                    continue_b15:
                        v2 = v2 + 8;
                        v11 = v11 - 1;
                    } while (v11 != 0);
                    v2 = (void *)local_38;
                }
            }
            v18 = (void *)(v6 + 16);
            *(uint64_u *)v18 = 0;
            v19 = *(uint32_u *)v7;
            if (v19 < 1) {
                v20 = NULL;
                goto continue_b24;
            }
            v21 = *(ptr_u *)v6;
            v22 = 0.0f;
            v23 = (uint32_t)v19;
            v20 = NULL;
            do {
                v24 = *(ptr_u *)v21;
                if (v24 == NULL || (v24->f0x13c_32 & 0x400) != 0) goto continue_b23;
                v25 = v24->f0xa8_f32;
                if (v25 >= v22) {
                    v22 = v25;
                    v20 = v24;
                }
            continue_b23:
                v21 = v21 + 8;
                v23 = v23 - 1;
            } while (v23 != 0);
        continue_b24:
            *(ptr_u *)v18 = v20;
            v26 = v5 + 1;
            v3 = v3 + 40;
            v4 = *(uint32_u *)local_30;
            v5 = v26;
        } while (v5 < (int32_t)a1->f0x150_32);
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
