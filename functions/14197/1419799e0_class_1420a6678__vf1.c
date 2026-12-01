/* class_1420a6678::vf1 @ 0x1419799e0
 * name: class_1420a6678::vf1 (vtable); C name class_1420a6678__vf1
 * 344 bytes, 20 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141979a6b (indirect)
 *   0x141979abb (indirect)
 *   0x141979af4 sub_141958c70
 *   0x141979b1d (indirect)
 * structure: 10 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ad400 g_1423ad400 read|addr|indexed 8
 *   0x1423ad440 g_1423ad440 read|addr|indexed 8
 * class: class_1420a6678 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x1420a6678 vtable_1420a6678 [code]
 * interface:
 *   signature: void class_1420a6678__vf1(i64 a0@rcx (unused), f32 a1@xmm1, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141958c70_0; /* likely: accessed elsewhere (types.h) */

// 0x1419799e0 class_1420a6678__vf1 (344 bytes)
// likely: that there is no result (heuristic)
void class_1420a6678__vf1(uint64_t a1, float a2, uint64_t a3, struct s_141958c70_0 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    void *v1, *v7, *v10;
    uint64_t v2, v3, v6, v12;
    uint32_t v4, v5, v8, v11;
    bool v9;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30;
    uint64_t local_28;

    v1 = (void *)a6;
    v2 = a8;
    v3 = a7 + (uint64_t)v1;
    local_40 = 0;
    local_3c = as_u32(a2);
    local_34 = a3;
    local_30 = 0;
    local_28 = v2;
    local_38 = 1;
    if ((uint32_t)a3 < 2) {
        v4 = 1;
    } else {
        v5 = 1;
        v6 = (uint32_t)(a3 - 1);
        do {
            local_48 = 0;
            if ((uint64_t)v1 >= v3) goto continue_b6;
            v7 = v1;
            do {
                v7 = v7 + (uint32_t)((fn_t)*(uint64_u *)(g_1423ad400 + ((uint64_t)*(uint8_t *)v7 << 3)))(v7, &local_48) /* likely */;
            } while ((uint64_t)v7 < v3);
            v5 = local_38;
        continue_b6:
            v8 = v5 + 1;
            local_38 = v8;
            v5 = v8;
            v6 = v6 - 1;
        } while (v6 != 0);
        v4 = v8;
    }
    local_48 = 0;
    local_30 = 1;
    v9 = (uint64_t)v1 >= v3;
    if (!v9) {
        v10 = v1;
        do {
            v10 = v10 + (uint32_t)((fn_t)*(uint64_u *)(g_1423ad400 + ((uint64_t)*(uint8_t *)v10 << 3)))(v10, &local_48) /* likely */;
        } while ((uint64_t)v10 < v3);
        v4 = local_38;
    }
    v11 = a5;
    local_48 = 0;
    local_38 = v4 + 1;
    if (v11 != 0) {
        v12 = v11;
        do {
            sub_141958c70(a4);
            a4 = (void *)a4 + 120;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    if (!v9) {
        do {
            v1 = v1 + (uint32_t)((fn_t)*(uint64_u *)(g_1423ad440 + ((uint64_t)*(uint8_t *)v1 << 3)))(v1, &local_48) /* likely */;
        } while ((uint64_t)v1 < v3);
    }
    return;
}
