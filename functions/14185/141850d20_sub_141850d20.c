/* sub_141850d20 @ 0x141850d20
 * 374 bytes, 4 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141850d38 class_14208bc40::vf2
 *   0x141850d4c (indirect)
 *   0x141850d67 sub_141840990
 *   0x141850d7b (indirect)
 *   0x141850d90 (indirect)
 *   0x141850de0 sub_14180a360
 *   0x141850e2e sub_14180a360
 *   0x141850e7c sub_14180a360
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab80 g_14255ab80 read 8
 * interface:
 *   signature: void sub_141850d20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208bc40; /* likely: a class, its layout is in types.h */

struct class_142075960; /* likely: a class, its layout is in types.h */

// 0x141850d20 sub_141850d20 (374 bytes)
// likely: that there is no result (heuristic)
void sub_141850d20(struct class_14208bc40 *a1, void *a2)
{
    struct class_142075960 *v1;
    struct class_142075960 *v2;
    uint128_t v3, v5;
    struct class_142075960 *v4;
    float v6, v8, v10, v13;
    uint32_t v7, v9, v11, v12, v14, v15;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    class_14208bc40__vf2(a1, a2);
    v1 = *(ptr_u *)&g_14255ab80;
    if (f32_lessgreater(as_f32((uint32_t)v1->vt->vf3(v1, 28) /* likely */), 0.0f)) {
        sub_141840990(a1, &local_48);
        v2 = *(ptr_u *)&g_14255ab80;
        v3 = v2->vt->vf3(v2, 28) /* likely */;
        v4 = *(ptr_u *)&g_14255ab80;
        v5 = v4->vt->vf3(v4, 9) /* likely */;
        v6 = as_f32(local_48);
        v7 = local_44;
        v8 = as_f32((uint32_t)v3) * as_f32((uint32_t)v5);
        v9 = local_40;
        local_34 = v7;
        local_30 = v9;
        local_28 = v7;
        local_24 = v9;
        local_38 = as_u32(v6 + v8);
        local_2c = as_u32(v6 - v8);
        sub_14180a360(a2, &local_2c, &local_38, 0xff0000);
        v10 = as_f32(local_44);
        v11 = local_48;
        v12 = local_40;
        local_2c = v11;
        local_24 = v12;
        local_38 = v11;
        local_30 = v12;
        local_28 = as_u32(v10 + v8);
        local_34 = as_u32(v10 - v8);
        sub_14180a360(a2, &local_38, &local_2c, 0xff00);
        v13 = as_f32(local_40);
        v14 = local_48;
        v15 = local_44;
        local_2c = v14;
        local_28 = v15;
        local_38 = v14;
        local_34 = v15;
        local_24 = as_u32(v13 + v8);
        local_30 = as_u32(v13 - v8);
        sub_14180a360(a2, &local_38, &local_2c, 255);
    }
    return;
}
