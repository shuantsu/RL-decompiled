/* class_141c887c8::vf88 @ 0x1407054b0
 * name: class_141c887c8::vf88 (vtable); C name class_141c887c8__vf88
 * 307 bytes, 4 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140705540 sub_140565960
 *   0x14070558b sub_14036db10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c887c8 (slot 88, overrides sub_1402d86d0; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 88 of 0x141c887c8 vtable_141c887c8 [code]
 *   slot 88 of 0x141c88bc8 vtable_141c88bc8 [code]
 *   slot 88 of 0x141c88f20 vtable_141c88f20 [code]
 *   slot 88 of 0x141c89278 vtable_141c89278 [code]
 *   slot 88 of 0x141c89928 vtable_141c89928 [code]
 *   slot 88 of 0x141c89c80 vtable_141c89c80 [code]
 * interface:
 *   signature: i32@rax class_141c887c8__vf88(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c887c8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xe0_32 */

// 0x1407054b0 class_141c887c8__vf88 (307 bytes)
// likely: the result (heuristic)
int32_t class_141c887c8__vf88(struct class_141c887c8 *this, int32_t a2, uint128_t a3)
{
    void *v1;
    uint64_t v2, v9, v10;
    uint128_t v3, v5, v6, v7;
    uint32_t v4;
    int64_t v8;
    uint64_t local_68;
    uint32_t local_60;

    if (a2 < 0 || a2 >= (int32_t)this->f0xd0_32) {
        return 0xffffffff;
    }
    v1 = (void *)this->f0xc8_64;
    local_68 = 0;
    local_60 = 0;
    v2 = (int64_t)a2 * 68 + (uint64_t)v1;
    v3 = *(uint128_u *)v2;
    v4 = *(uint32_u *)(v2 + 64);
    v5 = *(uint128_u *)(v2 + 16);
    v6 = *(uint128_u *)(v2 + 32);
    v7 = *(uint128_u *)(v2 + 48);
    v8 = sub_140565960((void *)this + 200, a3, &local_68);
    v9 = (int64_t)(int32_t)v8 * 68;
    v10 = this->f0xc8_64 + v9;
    *(uint128_u *)v10 = v3;
    *(uint128_u *)(v10 + 16) = v5;
    *(uint128_u *)(v10 + 32) = v6;
    *(uint128_u *)(v10 + 48) = v7;
    *(uint32_u *)(v10 + 64) = v4;
    *(uint32_u *)(v9 + this->f0xc8_64) = a3;
    sub_14036db10((void *)this + 200, this->f0xe0_32);
    return v8;
}
