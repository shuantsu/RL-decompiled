/* sub_1405284d0 @ 0x1405284d0
 * 376 bytes, 11 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140528507 (indirect)
 *   0x140528521 (indirect)
 *   0x1405285fa (indirect)
 *   0x140528638 sub_14054c3c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b1540 g_1422b1540 arg
 *   0x1422be6f8 g_1422be6f8 read 4
 *   0x1422be6fc g_1422be6fc read 4
 *   0x1422be700 g_1422be700 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1405284d0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbp, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140514a20_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1405284d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1405284d0_32 * */
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405284d0_1) == 28, "");

struct s_1405284d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405284d0_32) == 288, "");

// 0x1405284d0 sub_1405284d0 (376 bytes)
// likely: that there is no result (heuristic)
void sub_1405284d0(uint64_t a1, struct s_1405284d0_1 *a2)
{
    struct s_1405284d0_32 *v1;
    void *v2, *v3, *v7;
    uint128_t v4, v5;
    float v6, v11, v12, v13, v14, v15, v16;
    uint64_t v8;
    uint32_t v9, v10;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    v1 = (struct s_1405284d0_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x118_64;
    if (v2 == NULL) {
        return;
    }
    if (a2->f0x18_32 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 176)(v3, 1, &g_1422b1540, 0, 0x3f800000, 0, 0) /* likely */;
        local_28 = *(uint64_u *)(a2->f0x0_64 + 280);
        local_30 = 0x3f800000;
        local_38 = 0x3f800000;
        local_40 = 0x3f800000;
        local_48 = 0x3f800000;
        v4 = 0xbf800000;
        v5 = 0xbf800000;
    } else {
        v6 = (float)(int64_t)(uint64_t)((uint32_t)VCALL(v2, 10)(v2) /* likely */ >> 1);
        v7 = *(ptr_u *)(a2->f0x0_64 + 280);
        v8 = VCALL(v7, 11)(v7) /* likely */;
        v9 = a2->f0x8_32;
        if (v9 == 0) {
            v10 = *(uint32_u *)&g_1422be6f8;
        } else if (v9 == 1) {
            v10 = *(uint32_u *)&g_1422be6fc;
        } else {
            v10 = *(uint32_u *)&g_1422be6f8;
        }
        v11 = *(float_u *)&g_1422be700 * a2->f0x14_f32;
        v12 = (float)(int64_t)(uint64_t)(v10 != 0 ? v10 >> 1 : 0);
        local_28 = *(uint64_u *)(a2->f0x0_64 + 280);
        v13 = a2->f0xc_f32;
        v14 = (float)(int64_t)(uint64_t)((uint32_t)v8 >> 1) / v12 * v11;
        v15 = v6 / v12 * v11;
        v16 = a2->f0x10_f32;
        local_30 = 0x3f800000;
        local_38 = 0x3f800000;
        local_40 = as_u32(v14 + v16);
        local_48 = as_u32(v15 + v13);
        v4 = (uint128_t)as_u32(v13 - v15);
        v5 = (uint128_t)as_u32(v16 - v14);
    }
    sub_14054c3c0(v4, v5, 0.0, 0.0, local_48, local_40, local_38, local_30, local_28);
    return;
}
