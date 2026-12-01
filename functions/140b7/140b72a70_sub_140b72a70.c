/* sub_140b72a70 @ 0x140b72a70
 * 407 bytes, 23 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b72a8b sub_14054d3e0
 *   0x140b72b01 sub_140324c10
 *   0x140b72b1e sub_140b79e70
 *   0x140b72b3f sub_140b8c2f0
 *   0x140b72b6f sub_140324c10
 *   0x140b72b8a sub_140324820
 *   0x140b72bd2 sub_1405d8450
 * tail calls:
 *   sub_1405d8590
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b72a70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64, f0x2c8_32 */

struct s_140b72a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140b72a70_33 * */
    uint8_t _pad_0x48[584];
    uint32_t f0x290_32;
    uint32_t f0x294_32;
    uint8_t _pad_0x298[48];
    uint64_t f0x2c8_64;
    uint32_t f0x2d0_32;
    uint32_t f0x2d4_32;
    uint64_t f0x2d8_64;
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b72a70_32) == 744, "");

struct s_140b72a70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b72a70_33) == 205, "");

struct s_1405d8450_0; /* likely: accessed elsewhere (types.h) */

// 0x140b72a70 sub_140b72a70 (407 bytes)
// likely: that there is no result (heuristic)
void sub_140b72a70(struct class_141d5df70 *a1)
{
    uint64_t v1, v4, v6, v7, v10;
    int32_t v2, v8, v9, v11, v13;
    struct s_140b72a70_32 *v3;
    struct s_140b72a70_33 *v5;
    struct s_1405d8450_0 *v12;
    uint64_t local_28;
    uint64_t local_20;

    sub_14054d3e0();
    if ((int32_t)a1->f0x2c8_32 < 1) {
        sub_1405d8590(a1, 0); return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x2c0_64);
        if (v3 == NULL || (int32_t)v3->f0x290_32 < 1 || (int32_t)v3->f0x294_32 < 1) goto continue_b16;
        v3->f0x2e0_32 = 0;
        if (v3->f0x2e4_32 != 0) {
            v3->f0x2e4_32 = 0;
            v4 = v3->f0x2d8_64;
            if (v4 != 0) {
                v3->f0x2d8_64 = sub_140324c10(v4, 0, 8) /* likely */;
            }
        }
        local_28 = 0;
        local_20 = 0;
        sub_140b79e70(v3, (void *)v3 + 728, &local_28);
        v5 = (struct s_140b72a70_33 *)v3->f0x40_64;
        if (v5 == NULL || v5->f0xcc_8 == 1) {
            v3->f0x2d0_32 = 0;
            if (v3->f0x2d4_32 != 0) {
                v3->f0x2d4_32 = 0;
                v6 = v3->f0x2c8_64;
                if (v6 != 0) {
                    v3->f0x2c8_64 = sub_140324c10(v6, 0, 8) /* likely */;
                }
            }
        } else {
            sub_140b8c2f0((void *)v3 + 712, v3);
        }
        local_20 = 0;
        v7 = local_28;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
            local_28 = 0;
        }
    continue_b16:
        v8 = v2 + 1;
        v9 = a1->f0x2c8_32;
        v1 = v1 + 8;
        v2 = v8;
    } while (v2 < v9);
    if (v9 < 1) {
        sub_1405d8590(a1, 0); return;
    }
    v10 = 0;
    v11 = 0;
    do {
        v12 = *(ptr_u *)(v10 + a1->f0x2c0_64);
        if (v12 != NULL) {
            sub_1405d8450(v12, 0) /* likely */;
        }
        v13 = v11 + 1;
        v10 = v10 + 8;
        v11 = v13;
    } while (v11 < (int32_t)a1->f0x2c8_32);
    sub_1405d8590(a1, 0); return;
}
