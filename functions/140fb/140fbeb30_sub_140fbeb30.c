/* sub_140fbeb30 @ 0x140fbeb30
 * 316 bytes, 15 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbeb7b sub_140fe0560
 *   0x140fbec13 sub_140fe03e0
 *   0x140fbec30 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: void sub_140fbeb30(i64 a0@rcx (unused), i64 a1@rdx, v128 a2@xmm2, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters likely, at least these (a call without a summary or a tail call may also read r8, xmm1, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbeb30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fe0560_1 * */
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbeb30_1) == 28, "");

struct s_140fe03e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe0560_1; /* likely: accessed elsewhere (types.h) */

// 0x140fbeb30 sub_140fbeb30 (316 bytes)
// likely: that there is no result (heuristic)
void sub_140fbeb30(uint64_t a1, struct s_140fbeb30_1 *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t r8; // = r8 at entry
    struct s_140fe03e0_0 *v1;
    struct s_140fe0560_1 *v2, *v7;
    float v3;
    uint32_t v4, v5;
    uint64_t v6;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint16_t local_24;
    uint8_t local_22;

    v1 = *(ptr_u *)&g_142517c10;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140fe0560_1 *)a2->f0x10_64;
    if (v2 != NULL) {
        sub_140fe0560(__noarg, v2, (int64_t)(int32_t)a7, a3, a6, a5, a4);
        return;
    }
    v3 = a2->f0x18_f32;
    if (a4 == 0) {
        a3 = 0;
    } else if (a4 != 1 && a4 != 2) {
        a3 = 0;
    }
    if (!f32_lessgreater(v3, as_f32((uint32_t)a3))) {
        VCALL(a2, 0)(a2, (int64_t)(int32_t)a7, r8, 1) /* likely */; return;
    }
    v4 = a6;
    if (v4 != 0) {
        local_30 = v4;
        v5 = a5;
        v6 = (int32_t)a7;
        local_40 = v6;
        local_38 = as_u32(v3);
        local_34 = a3;
        local_48 = (uint64_t)a2;
        local_2c = v5;
        local_28 = 17;
        local_24 = 257;
        local_22 = 0;
        v7 = (struct s_140fe0560_1 *)sub_140fe03e0(v1, &local_48, 0);
        a2->f0x10_64 = (uint64_t)v7;
        if (v7 == NULL) {
            VCALL(a2, 0)(a2, v6, a3, 1) /* likely */;
        }
        return;
    }
    VCALL(a2, 0)(a2, (int64_t)(int32_t)a7, r8, 1) /* likely */; return;
}
