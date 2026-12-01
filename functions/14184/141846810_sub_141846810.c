/* sub_141846810 @ 0x141846810
 * 482 bytes, 4 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141846828 class_14208bc40::vf2
 *   0x14184683c (indirect)
 *   0x14184685f (indirect)
 *   0x141846874 (indirect)
 *   0x141846882 sub_141840990
 *   0x14184688e sub_141840870
 *   0x1418468dc sub_14180a360
 *   0x14184692a sub_14180a360
 *   0x141846978 sub_14180a360
 *   0x1418469d6 sub_14180a360
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab80 g_14255ab80 read 8
 * interface:
 *   signature: void sub_141846810(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208bc40; /* likely: a class, its layout is in types.h */

struct class_142075960; /* likely: a class, its layout is in types.h */

// 0x141846810 sub_141846810 (482 bytes)
// likely: that there is no result (heuristic)
void sub_141846810(struct class_14208bc40 *a1, void *a2)
{
    struct class_142075960 *v1;
    struct class_142075960 *v2;
    uint128_t v3;
    struct class_142075960 *v4;
    float v5, v6, v9, v12, v15, v16, v17, v18, v19, v20;
    uint32_t v7, v8, v10, v11, v13, v14;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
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
        v2 = *(ptr_u *)&g_14255ab80;
        v3 = v2->vt->vf3(v2, 28) /* likely */;
        v4 = *(ptr_u *)&g_14255ab80;
        v5 = as_f32((uint32_t)v3) * as_f32((uint32_t)v4->vt->vf3(v4, 9) /* likely */);
        sub_141840990(a1, &local_58);
        sub_141840870(a1, &local_48);
        v6 = as_f32(local_58);
        v7 = local_54;
        local_34 = v7;
        local_28 = v7;
        local_38 = as_u32(v6 + v5);
        v8 = local_50;
        local_30 = v8;
        local_24 = v8;
        local_2c = as_u32(v6 - v5);
        sub_14180a360(a2, &local_2c, &local_38, 0xff0000);
        v9 = as_f32(local_54);
        v10 = local_58;
        v11 = local_50;
        local_2c = v10;
        local_24 = v11;
        local_38 = v10;
        local_30 = v11;
        local_28 = as_u32(v9 + v5);
        local_34 = as_u32(v9 - v5);
        sub_14180a360(a2, &local_38, &local_2c, 0xff00);
        v12 = as_f32(local_50);
        v13 = local_58;
        v14 = local_54;
        local_2c = v13;
        local_28 = v14;
        local_38 = v13;
        local_34 = v14;
        local_24 = as_u32(v12 + v5);
        local_30 = as_u32(v12 - v5);
        sub_14180a360(a2, &local_38, &local_2c, 255);
        v15 = as_f32(local_40);
        v16 = as_f32(local_48) * v5;
        v17 = as_f32(local_44) * v5;
        local_48 = as_u32(v16);
        v18 = v16 + as_f32(local_58);
        local_44 = as_u32(v17);
        v19 = v17 + as_f32(local_54);
        v20 = v15 * v5;
        local_2c = as_u32(v18);
        local_28 = as_u32(v19);
        local_40 = as_u32(v20);
        local_24 = as_u32(v20 + as_f32(local_50));
        sub_14180a360(a2, &local_58, &local_2c, 0xffffff);
    }
    return;
}
