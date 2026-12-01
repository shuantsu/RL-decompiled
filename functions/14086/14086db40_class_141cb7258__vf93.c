/* class_141cb7258::vf93 @ 0x14086db40
 * name: class_141cb7258::vf93 (vtable); C name class_141cb7258__vf93
 * 521 bytes, 7 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cf070
 * calls:
 *   0x14086db86 sub_14089e300
 *   0x14086db90 sub_14038f5c0
 *   0x14086dc13 sub_1402d2e70
 *   0x14086dc30 (indirect)
 *   0x14086dc7e class_141cb45a0::class_141cb45a0
 *   0x14086dd0f __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141cb45f0 g_141cb45f0 stored
 * class: class_141cb7258 (slot 93, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 93 of 0x141cb7258 vtable_141cb7258 [code]
 * interface:
 *   signature: i64@rax class_141cb7258__vf93(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb7258; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xac_32, f0xc4_32, f0xc8_64, f0xd0_32, f0xd4_32, f0xd8_32, f0x100_64 */

struct class_141cb45f0; /* likely: a class, its layout is in types.h */

struct s_1402d2e70_0; /* likely: accessed elsewhere (types.h) */

// 0x14086db40 class_141cb7258__vf93 (521 bytes)
// likely: the result (heuristic)
uint64_t class_141cb7258__vf93(struct class_141cb7258 *this)
{
    struct class_141cb45f0 *v1;
    uint32_t v2, v3, v4, v5, v7;
    uint64_t v6;
    struct s_1402d2e70_0 *v8;
    void *v9;
    uint64_t local_98;
    uint8_t local_90[16];
    uint8_t local_80[16];

    sub_14089e300(this);
    v1 = (struct class_141cb45f0 *)sub_14038f5c0(272) /* likely */;
    local_98 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = this->f0xd4_32;
        v3 = this->f0xd8_32;
        v4 = this->f0xd0_32;
        v5 = this->f0xac_32;
        v6 = this->f0xc8_64;
        if (((uint8_t)v5 & 1) == 0) {
            v7 = 0;
        } else {
            v7 = this->f0xc4_32;
        }
        v8 = (struct s_1402d2e70_0 *)sub_1402d2e70(local_90, (void *)this + 176);
        v9 = (void *)this->vt->vf94(this, local_80) /* likely */;
        class_141cb45a0__ctor((struct class_141cb45a0 *)v1, this->f0x90_64, this->f0x100_64, v9, v8, v7, v6, (v5 >> 3) & 1, (v5 >> 4) & 1, (v5 >> 5) & 1, (v5 >> 6) & 1, v4, v3, v2);
        v1->vt = (void *)&g_141cb45f0;
        *(uint128_u *)((void *)v1 + 144) = *(uint128_u *)((void *)this + 288);
        *(uint128_u *)((void *)v1 + 160) = *(uint128_u *)((void *)this + 304);
        *(uint128_u *)((void *)v1 + 176) = *(uint128_u *)((void *)this + 320);
        *(uint128_u *)((void *)v1 + 192) = *(uint128_u *)((void *)this + 336);
        *(uint128_u *)((void *)v1 + 208) = *(uint128_u *)((void *)this + 352);
        *(uint128_u *)((void *)v1 + 224) = *(uint128_u *)((void *)this + 368);
        *(uint128_u *)((void *)v1 + 240) = *(uint128_u *)((void *)this + 384);
        *(uint128_u *)((void *)v1 + 256) = *(uint128_u *)((void *)this + 400);
    }
    return (uint64_t)v1;
}
