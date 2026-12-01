/* sub_141847810 @ 0x141847810
 * 577 bytes, 4 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14184782d class_14208bc40::vf2
 *   0x141847841 (indirect)
 *   0x141847872 (indirect)
 *   0x141847888 (indirect)
 *   0x141847897 sub_141840990
 *   0x1418478a3 sub_141840870
 *   0x1418478f3 sub_14180a360
 *   0x141847943 sub_14180a360
 *   0x141847993 sub_14180a360
 *   0x141847a24 sub_14180a360
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab80 g_14255ab80 read 8
 * interface:
 *   signature: void sub_141847810(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208bc40; /* likely: a class, its layout is in types.h */

struct class_142075960; /* likely: a class, its layout is in types.h */

// 0x141847810 sub_141847810 (577 bytes)
// likely: that there is no result (heuristic)
void sub_141847810(struct class_14208bc40 *a1, void *a2)
{
    struct class_142075960 *v1;
    struct class_142075960 *v2;
    uint128_t v3;
    struct class_142075960 *v4;
    float v5, v6, v9, v12, v15, v16, v17, v18, v19, v20;
    uint32_t v7, v8, v10, v11, v13, v14;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    class_14208bc40__vf2(a1, a2);
    v1 = *(ptr_u *)&g_14255ab80;
    if (f32_lessgreater(as_f32((uint32_t)v1->vt->vf3(v1, 28) /* likely */), 0.0f)) {
        v2 = *(ptr_u *)&g_14255ab80;
        v3 = v2->vt->vf3(v2, 28) /* likely */;
        v4 = *(ptr_u *)&g_14255ab80;
        v5 = as_f32((uint32_t)v3) * as_f32((uint32_t)v4->vt->vf3(v4, 9) /* likely */);
        sub_141840990(a1, &local_78);
        sub_141840870(a1, &local_68);
        v6 = as_f32(local_78);
        v7 = local_74;
        local_54 = v7;
        local_48 = v7;
        local_58 = as_u32(v6 + v5);
        v8 = local_70;
        local_50 = v8;
        local_44 = v8;
        local_4c = as_u32(v6 - v5);
        sub_14180a360(a2, &local_4c, &local_58, 0xff0000);
        v9 = as_f32(local_74);
        v10 = local_78;
        v11 = local_70;
        local_4c = v10;
        local_44 = v11;
        local_58 = v10;
        local_50 = v11;
        local_48 = as_u32(v9 + v5);
        local_54 = as_u32(v9 - v5);
        sub_14180a360(a2, &local_58, &local_4c, 0xff00);
        v12 = as_f32(local_70);
        v13 = local_78;
        v14 = local_74;
        local_4c = v13;
        local_48 = v14;
        local_58 = v13;
        local_54 = v14;
        local_44 = as_u32(v12 + v5);
        local_50 = as_u32(v12 - v5);
        sub_14180a360(a2, &local_58, &local_4c, 255);
        v15 = as_f32(local_78);
        v16 = as_f32(local_68) * v5;
        v17 = as_f32(local_64) * v5;
        v18 = as_f32(local_60) * v5;
        local_68 = as_u32(v16);
        local_64 = as_u32(v17);
        local_60 = as_u32(v18);
        v19 = as_f32(local_74);
        v20 = as_f32(local_70);
        local_4c = as_u32(v16 + v15);
        local_58 = as_u32(v15 - v16);
        local_48 = as_u32(v17 + v19);
        local_54 = as_u32(v19 - v17);
        local_44 = as_u32(v18 + v20);
        local_50 = as_u32(v20 - v18);
        sub_14180a360(a2, &local_58, &local_4c, 0xffffff);
    }
    return;
}
