/* class_1420150a0::vf3_off16 @ 0x1413d9720
 * name: class_1420150a0::vf3_off16 (vtable); C name class_1420150a0__vf3_off16
 * 363 bytes, 14 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d9787 (indirect)
 *   0x1413d97b3 class_142015528::class_142015528 (2)
 *   0x1413d97cc sub_1413df0d0
 *   0x1413d97ed (indirect)
 *   0x1413d9800 class_142015528::class_142015528 (2)
 *   0x1413d9838 sub_1413df790
 *   0x1413d9851 sub_1413dffc0
 *   0x1413d9861 sub_14135f700
 *   0x1413d9872 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420150a0 (slot 3 of its table at +0x10, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 3 of 0x1420150a8 vtable_1420150a8 [code]
 * interface:
 *   signature: void class_1420150a0__vf3_off16(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d9720_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14145a3d0_1 * */
    uint8_t _pad_0x68[44];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9720_1) == 152, "");

struct s_1413d9720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9720_0) == 32, "");

struct class_142015528; /* likely: a class, its layout is in types.h */

struct s_14145a3d0_1; /* likely: accessed elsewhere (types.h) */

// 0x1413d9720 class_1420150a0__vf3_off16 (363 bytes)
// likely: that there is no result (heuristic)
void class_1420150a0__vf3_off16(struct s_1413d9720_0 *a1, struct s_1413d9720_1 *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v10;
    bool v2;
    struct class_142015528 *v3;
    void *v4, *v7, *v11;
    struct class_142015528 *v5;
    struct s_14145a3d0_1 *v6, *v9;
    struct class_142015528 *v8;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2->f0x94_32;
    v2 = a2->f0x60_64 == 0;
    if (v2) {
        v3 = NULL;
    } else {
        if (*(uint32_u *)(a1->f0x18_64 + (uint64_t)v1 * 20 + 16) != 0) {
            v4 = *(ptr_u *)&g_14251f348;
            v5 = (struct class_142015528 *)VCALL(v4, 10)(v4, 448, 0) /* likely */;
            if (v5 == NULL) {
                v3 = NULL;
            } else {
                v6 = (struct s_14145a3d0_1 *)a2->f0x60_64;
                local_58 = 0x3f800000;
                local_48 = 0x3f80000000000000;
                v3 = (struct class_142015528 *)class_142015528__ctor_2(v5, v6, &local_58);
            }
            sub_1413df0d0((void *)a1 - 16, v3, a2, a3, v1);
            goto L_b11;
        }
        if (v2) {
            v3 = NULL;
        } else {
            v7 = *(ptr_u *)&g_14251f348;
            v8 = (struct class_142015528 *)VCALL(v7, 10)(v7, 448, 0) /* likely */;
            if (v8 == NULL) {
                v3 = NULL;
            } else {
                v9 = (struct s_14145a3d0_1 *)a2->f0x60_64;
                v3 = (struct class_142015528 *)class_142015528__ctor_2(v8, v9, (void *)v9 + 112);
            }
        }
    }
    v10 = *(uint32_u *)(a1->f0x18_64 + (uint64_t)v1 * 20 + 12);
    v11 = (void *)a1 - 16;
    if (v10 != 0) {
        sub_1413dffc0(v11, v3, v10, v1, a2, a3, a4);
    } else {
        sub_1413df790(v11, v3, v1, a2, a3, a4);
    }
L_b11:
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    return;
}
