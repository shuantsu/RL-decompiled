/* class_141f22528::vf42 @ 0x141096ed0
 * name: class_141f22528::vf42 (vtable); C name class_141f22528__vf42
 * 492 bytes, 27 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141096fd8 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109700e memcpy (import)
 *   0x14109702f memcpy (import)
 *   0x14109703d void AK::MemoryMgr::Free(int, void*)
 *   0x14109707a sub_14108c2d0
 * tail calls:
 *   sub_14102c7e0
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f22528 (slot 42, overrides sub_14102c7e0; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 42 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 42 of 0x141f22528 vtable_141f22528 [code]
 *   slot 42 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 42 of 0x141f22c48 vtable_141f22c48 [code]
 * interface:
 *   signature: void class_141f22528__vf42(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28 (unused))  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22528; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

// 0x141096ed0 class_141f22528__vf42 (492 bytes)
// likely: that there is no result (heuristic)
void class_141f22528__vf42(struct class_141f22528 *this, uint32_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    bool v2;
    uint64_t v3, v5, v7, v9, v11, v13, v14, v15, v16;
    uint8_t v4, v8;
    uint32_t v6, v10, v12;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 != 33) {
        sub_14102c7e0(this, a2, a3, a4, a5); return;
    }
    v1 = (void *)this->f0x88_64;
    shadow_1 = 0;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v4 = *(uint8_t *)v1;
        v5 = 0;
        for (;;) {
            v6 = v5 + 1;
            if (*(uint8_t *)(v1 + v6) == 33) break;
            if (v6 >= v4) {
                v3 = 0;
                goto L_b6;
            }
            v5 = v6;
        }
        v3 = (((uint64_t)v4 + 4) & 0xfffffffc) + (uint64_t)v1 + (v5 << 2);
    }
L_b6:
    shadow_1 = *(uint32_u *)(v3 != 0 ? v3 : (uint64_t)&shadow_1);
    if (!f32_lessgreater(as_f32((uint32_t)a3) - as_f32(shadow_1), 0.0f)) {
        sub_14102c7e0(this, a2, a3, a4, a5); return;
    }
    shadow_1 = a3;
    if (v2) {
        v7 = 0;
    } else {
        v8 = *(uint8_t *)v1;
        v9 = 0;
        for (;;) {
            v10 = v9 + 1;
            if (*(uint8_t *)(v1 + v10) == 33) break;
            if (v10 >= v8) {
                v7 = *(uint8_t *)v1;
                goto L_b15;
            }
            v9 = v10;
        }
        v11 = (((uint64_t)v8 + 4) & 0xfffffffc) + (uint64_t)v1 + (v9 << 2);
        if (v11 != 0) {
            *(uint32_u *)v11 = shadow_1;
            sub_14108c2d0(0);
            sub_14102c7e0(this, a2, a3, a4, a5); return;
        }
        if (v2) {
            v7 = 0;
        } else {
            v7 = *(uint8_t *)v1;
        }
    }
L_b15:
    v12 = (uint32_t)(v7 + 5) & 0xfffffffc;
    v13 = AK__MemoryMgr__Malloc(0, (uint32_t)(v12 + 4 + (v7 << 2))) /* likely */;
    if (v13 != 0) {
        v14 = this->f0x88_64;
        v15 = (uint32_t)v7;
        if (v14 != 0) {
            memcpy(v13 + 1, v14 + 1, v15) /* likely */;
            memcpy(v13 + v12, ((uint64_t)(uint32_t)(v7 + 4) & 0xfffffffc) + this->f0x88_64, v15 << 2) /* likely */;
            AK__MemoryMgr__Free(0) /* likely */;
        }
        *(uint8_t *)((uint32_t)(v7 + 1) + v13) = 33;
        *(uint8_t *)v13 = (uint8_t)v7 + 1;
        this->f0x88_64 = v13;
        v16 = v12 + (v15 << 2) + v13;
        if (v16 != 0) {
            *(uint32_u *)v16 = shadow_1;
        }
    }
    sub_14108c2d0(0);
    sub_14102c7e0(this, a2, a3, a4, a5); return;
}
