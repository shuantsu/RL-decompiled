/* class_14208bc40::vf2 @ 0x141841bb0
 * name: class_14208bc40::vf2 (vtable); C name class_14208bc40__vf2
 * 466 bytes, 14 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141841bd8 (indirect)
 *   0x141841bfd (indirect)
 *   0x141841c13 (indirect)
 *   0x141841c1f (indirect)
 *   0x141841c31 (indirect)
 *   0x141841c56 (indirect)
 *   0x141841c63 (indirect)
 *   0x141841c97 (indirect)
 *   0x141841d36 sub_14180a360
 *   0x141841d4b (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_14208bc40 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x14208bc40 vtable_14208bc40 [code]
 * interface:
 *   signature: void class_14208bc40__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208bc40; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct class_142075960; /* likely: a class, its layout is in types.h */

// 0x141841bb0 class_14208bc40__vf2 (466 bytes)
// likely: that there is no result (heuristic)
void class_14208bc40__vf2(struct class_14208bc40 *this, void *a2)
{
    struct class_142075960 *v1;
    void *v2, *v4, *v5, *v7, *v8, *v9, *v11, *v20;
    uint64_t v3, v6, v19;
    uint32_t v10;
    float v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_88[32];
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32
    uint32_t shadow_3_4; // in the caller's frame: entry sp + 36

    v1 = *(ptr_u *)&g_14255ab80;
    if (!f32_lessgreater(as_f32((uint32_t)v1->vt->vf3(v1, 29) /* likely */), 0.0f)) {
        return;
    }
    v2 = (void *)this->f0x30_64;
    v3 = VCALL(v2, 35)(v2, &local_68) /* likely */;
    v4 = (void *)this->f0x30_64;
    v5 = *(ptr_u *)v4;
    if ((uint8_t)v3 == 0) {
        VTCALL(v5, 27)(v4, 0) /* likely */;
        v6 = 1;
    } else {
        VTCALL(v5, 27)(v4, 1) /* likely */;
        v6 = 0;
    }
    v7 = (void *)this->f0x30_64;
    VCALL(v7, 27)(v7, v6) /* likely */;
    v8 = (void *)this->f0x30_64;
    shadow_3 = 0xff00ffff;
    shadow_3_4 = 0xffff00ff;
    VCALL(v8, 38)(v8) /* likely */;
    v9 = (void *)this->f0x30_64;
    if ((uint8_t)VCALL(v9, 39)(v9) /* likely */ == 0) {
        return;
    }
    v10 = 0;
    for (;;) {
        v11 = (void *)this->f0x30_64;
        VCALL(v11, 40)(v11, &local_58, &shadow_2, 0) /* likely */;
        v12 = as_f32(local_54);
        v13 = as_f32(local_58);
        v14 = as_f32(local_68);
        v15 = as_f32(local_64);
        v16 = as_f32(local_60);
        v17 = as_f32(local_50);
        v18 = v13 * v14 + v12 * v15 + v16 * v17 + as_f32(shadow_2);
        local_48 = as_u32(v14 - v13 * v18);
        local_44 = as_u32(v15 - v12 * v18);
        local_40 = as_u32(v16 - v17 * v18);
        if (v18 >= 0.0f) {
            v19 = *(uint32_u *)(local_88 + ((uint64_t)v10 << 2) + 168);
        } else {
            v19 = 0xffff0000;
        }
        sub_14180a360(a2, &local_68, &local_48, v19);
        v20 = (void *)this->f0x30_64;
        if ((uint8_t)VCALL(v20, 39)(v20) /* likely */ != 0) {
            v10 = 1 - v10;
        } else {
            break;
        }
    }
    return;
}
