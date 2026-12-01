/* sub_1405feab0 @ 0x1405feab0
 * 328 bytes, 17 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405feb73 (indirect)
 *   0x1405feb8c (indirect)
 * tail calls:
 *   sub_1403963c0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141c2dd90 u"SetMaskWeight, MaskIndex: %d out of bounds."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_1405feab0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405feab0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405feab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[24];
    uint64_t f0x150_64; /* pointer */
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405feab0_0) == 348, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405feab0 sub_1405feab0 (328 bytes)
// likely: that there is no result (heuristic)
void sub_1405feab0(struct s_1405feab0_0 *a1, int32_t a2, uint128_t a3, float a4)
{
    uint64_t v1, v2, v5;
    uint128_t v3;
    void *v4, *v6, *v8, *v9, *v12, *v13;
    float v7, v10;
    uint32_t v11, v14;

    if (a2 >= (int32_t)a1->f0x158_32) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"SetMaskWeight, MaskIndex: %d out of bounds.", (uint32_t)a2) /* likely */; return;
    }
    v1 = a2;
    v2 = v1 * 88 + a1->f0x150_64;
    if (!(0.0f > as_f32((uint32_t)a3))) {
        v3 = insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), 1.0f)), 0, 32);
    } else {
        v3 = 0;
    }
    v4 = (void *)(v2 + 16);
    *(uint32_u *)v4 = v3;
    v5 = (v1 << 5) + a1->f0x130_64;
    v6 = (void *)(v5 + 48);
    v7 = as_f32((uint32_t)v3) - *(float_u *)v6;
    v8 = (void *)(v5 + 40);
    v9 = *(ptr_u *)v8;
    v10 = a4 * as_f32((uint32_t)(insert128(v3, as_u32(v7), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (v9 == NULL) {
        v11 = 1;
    } else {
        if (!(v7 > 0.0f)) {
            v11 = 1;
        } else {
            v11 = (uint32_t)VCALL(v9, 94)(v9) /* likely */ != 0;
        }
        if (0.0f > v7) {
            v12 = *(ptr_u *)v8;
            v11 = (uint32_t)VCALL(v12, 93)(v12) /* likely */ == 0 ? 0 : v11;
        }
    }
    if (!(0.0001f > v10)) {
        v13 = (void *)(v2 + 40);
        *(uint32_u *)v13 = *(uint32_u *)v13 | 4;
        *(float_u *)(v2 + 20) = v10;
    } else if (v11 != 0) {
        v14 = *(uint32_u *)v4;
        *(uint32_u *)(v2 + 20) = 0;
        *(uint32_u *)v6 = v14;
    } else {
        *(uint32_u *)(v2 + 20) = 0x38d1b717;
    }
    return;
}
