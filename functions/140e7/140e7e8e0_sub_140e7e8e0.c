/* sub_140e7e8e0 @ 0x140e7e8e0
 * 315 bytes, 10 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7e91f (indirect)
 *   0x140e7e92b sub_140efb510
 *   0x140e7e9e6 sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e7e8e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140efb510_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e7e8e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7e8e0_2) == 36, "");

struct s_140efb510_0; /* likely: accessed elsewhere (types.h) */

struct s_140e7e8e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7e8e0_1) == 48, "");

// 0x140e7e8e0 sub_140e7e8e0 (315 bytes)
// likely: that there is no result (heuristic)
void sub_140e7e8e0(struct s_140efb510_0 *a1, struct s_140e7e8e0_1 *a2, struct s_140e7e8e0_2 *a3)
{
    void *v1, *v2, *v3, *v10;
    int32_t v4, v15;
    float v5, v6, v7, v8, v11, v12, v13, v16, v17;
    uint32_t v9;
    uint64_t v14;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint32_t local_28;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140efb510(a1, &local_58);
    v3 = (void *)local_58;
    v4 = *(uint32_u *)local_50;
    v5 = *(float_u *)&local_38[4];
    v6 = *(float_u *)local_38;
    v7 = *(float_u *)&local_48[12];
    v8 = *(float_u *)&local_48[8];
    if (v4 < 1) {
        v9 = 0;
    } else {
        v10 = v3 + 20;
        v9 = 0;
        v11 = v8;
        v12 = v7;
        v13 = v6;
        v14 = (uint32_t)v4;
        do {
            v15 = *(uint32_u *)(v10 + 12);
            if (v15 >= 1) {
                v16 = (float)v15;
                v9 = v9 + v15;
                v5 = v5 + v16 * *(float_u *)v10;
                v11 = v11 + v16 * *(float_u *)(v10 - 12);
                v12 = v12 + v16 * *(float_u *)(v10 - 8);
                v13 = v13 + v16 * *(float_u *)(v10 - 4);
            }
            v10 = v10 + 36;
            v14 = v14 - 1;
        } while (v14 != 0);
        v8 = v11;
        v7 = v12;
        v6 = v13;
    }
    v17 = as_f32((uint32_t)v_sitof32x4((uint128_t)v9));
    *(float_u *)&local_38[4] = v5 / v17;
    *(float_u *)&local_48[8] = v8 / v17;
    *(float_u *)&local_48[12] = v7 / v17;
    *(float_u *)local_38 = v6 / v17;
    *(uint64_u *)local_50 = 0;
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    *(uint128_u *)a3 = *(uint128_u *)local_48;
    *(uint128_u *)((void *)a3 + 16) = *(uint128_u *)local_38;
    a3->f0x20_32 = local_28;
    return;
}
