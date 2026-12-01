/* class_141c86080::vf88 @ 0x140705010
 * name: class_141c86080::vf88 (vtable); C name class_141c86080__vf88
 * 530 bytes, 4 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407050ad sub_140565960
 *   0x140705127 sub_140565960
 *   0x140705186 sub_140702220
 *   0x14070519b sub_14036db10
 *   0x1407051b0 sub_14036db10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c86080 (slot 88, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 88 of 0x141c86080 vtable_141c86080 [code]
 * interface:
 *   signature: i32@rax class_141c86080__vf88(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xe0_64, f0xf8_64, f0x110_32, f0x114_32 */

// 0x140705010 class_141c86080__vf88 (530 bytes)
// likely: the result (heuristic)
int32_t class_141c86080__vf88(struct class_141c86080 *this, int32_t a2, uint128_t a3)
{
    void *v1, *v4, *v11, *v13;
    uint64_t v2, v3, v12, v14, v20, v21;
    uint128_t v5, v7, v8, v9, v15, v17, v18, v19;
    uint32_t v6, v16;
    int64_t v10;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 < 0 || a2 >= (int32_t)this->f0xd0_32) {
        return 0xffffffff;
    }
    v1 = (void *)this->f0xc8_64;
    v2 = a2;
    v3 = v2 * 68;
    local_88 = 0;
    local_80 = 0;
    v4 = v1 + v3;
    v5 = *(uint128_u *)v4;
    v6 = *(uint32_u *)(v4 + 64);
    v7 = *(uint128_u *)(v4 + 16);
    v8 = *(uint128_u *)(v4 + 32);
    v9 = *(uint128_u *)(v4 + 48);
    v10 = sub_140565960((void *)this + 200, a3, &local_88);
    v11 = (void *)this->f0xc8_64;
    v12 = (int64_t)(int32_t)v10 * 68;
    local_88 = 0;
    local_80 = 0;
    v13 = v11 + v12;
    *(uint128_u *)v13 = v5;
    *(uint128_u *)(v13 + 16) = v7;
    *(uint128_u *)(v13 + 32) = v8;
    *(uint128_u *)(v13 + 48) = v9;
    *(uint32_u *)(v13 + 64) = v6;
    *(uint32_u *)(v12 + this->f0xc8_64) = a3;
    v14 = v3 + this->f0xe0_64;
    v15 = *(uint128_u *)v14;
    v16 = *(uint32_u *)(v14 + 64);
    v17 = *(uint128_u *)(v14 + 16);
    v18 = *(uint128_u *)(v14 + 32);
    v19 = *(uint128_u *)(v14 + 48);
    v20 = (int64_t)(int32_t)sub_140565960((void *)this + 224, a3, &local_88) * 68;
    v21 = v20 + this->f0xe0_64;
    *(uint128_u *)v21 = v15;
    *(uint128_u *)(v21 + 16) = v17;
    *(uint128_u *)(v21 + 32) = v18;
    *(uint128_u *)(v21 + 48) = v19;
    *(uint32_u *)(v21 + 64) = v16;
    *(uint32_u *)(v20 + this->f0xe0_64) = a3;
    shadow_3 = *(uint64_u *)(this->f0xf8_64 + v2 * 12);
    sub_140702220((void *)this + 248, a3, &shadow_3);
    sub_14036db10((void *)this + 200, this->f0x110_32);
    sub_14036db10((void *)this + 224, this->f0x114_32);
    return v10;
}
