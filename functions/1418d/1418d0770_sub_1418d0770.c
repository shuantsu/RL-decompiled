/* sub_1418d0770 @ 0x1418d0770
 * 351 bytes, 14 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d07a3 (indirect)
 *   0x1418d07d3 (indirect)
 *   0x1418d07db (indirect)
 *   0x1418d0805 (indirect)
 *   0x1418d0839 (indirect)
 *   0x1418d0866 (indirect)
 *   0x1418d08ad (indirect)
 *   0x1418d08b2 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418d0770(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, v128 a3@xmm3 (likely), i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d0770_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0770_32) == 12, "");

struct s_1418d0770_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0770_33) == 16, "");

struct s_1418d0770_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0770_34) == 12, "");

struct s_1418d0770_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0770_35) == 12, "");

struct s_1418d0770_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0770_36) == 16, "");

// 0x1418d0770 sub_1418d0770 (351 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1418d0770(uint64_t a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    void *v1, *v3, *v6, *v7, *v10;
    struct s_1418d0770_34 *v2;
    struct s_1418d0770_33 *v4;
    struct s_1418d0770_32 *v5;
    struct s_1418d0770_35 *v8;
    struct s_1418d0770_36 *v9;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_48[16];
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = *(ptr_u *)a2;
    if (a6 == 0) {
        v2 = (struct s_1418d0770_34 *)VTCALL(v1, 1)(a2, local_48) /* likely */;
        local_58 = v2->f0x0_32;
        local_54 = v2->f0x4_32;
        v3 = *(ptr_u *)a2;
        local_50 = v2->f0x8_32;
        v4 = (struct s_1418d0770_33 *)VTCALL(v3, 2)(a2, local_48) /* likely */;
    } else {
        v5 = (struct s_1418d0770_32 *)VTCALL(v1, 46)(a2, local_48, a4) /* likely */;
        local_58 = v5->f0x0_32;
        local_54 = v5->f0x4_32;
        v6 = *(ptr_u *)a2;
        local_50 = v5->f0x8_32;
        v4 = (struct s_1418d0770_33 *)VTCALL(v6, 47)(a2, local_48, a4) /* likely */;
    }
    local_38 = v4->f0x0_32;
    local_34 = v4->f0x4_32;
    local_30 = v4->f0x8_32;
    v7 = *(ptr_u *)a3;
    local_2c = v4->f0xc_32;
    v8 = (struct s_1418d0770_35 *)VTCALL(v7, 1)(a3, local_48) /* likely */;
    if (!f32_lessgreater(as_f32(local_58), v8->f0x0_f32)) {
        if (!f32_lessgreater(as_f32(local_54), v8->f0x4_f32)) {
            if (!f32_lessgreater(as_f32(local_50), v8->f0x8_f32)) {
                v9 = (struct s_1418d0770_36 *)VCALL(a3, 2)(a3, local_28) /* likely */;
                if (!f32_lessgreater(as_f32(local_38), v9->f0x0_f32)) {
                    if (!f32_lessgreater(as_f32(local_34), v9->f0x4_f32)) {
                        if (!f32_lessgreater(as_f32(local_30), v9->f0x8_f32)) {
                            if (!f32_lessgreater(as_f32(local_2c), v9->f0xc_f32)) {
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    v10 = *(ptr_u *)a3;
    if (a5 - 4 < 2) {
        VTCALL(v10, 45)(a3, &local_58, &local_38) /* likely */;
        return;
    }
    VTCALL(v10, 5)(a3, &local_58, &local_38) /* likely */;
    return;
}
