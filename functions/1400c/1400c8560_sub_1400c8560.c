/* sub_1400c8560 @ 0x1400c8560
 * 370 bytes, 3 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c86e0, unwind sub_1400c8720, unwind sub_1400c88b0
 * calls:
 *   0x1400c8584 sub_1400857c0
 *   0x1400c8626 (indirect)
 *   0x1400c863d (indirect)
 *   0x1400c8654 (indirect)
 *   0x1400c8694 sub_1400cdf90
 *   0x1400c86a4 (indirect)
 *   0x1400c86c3 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142001785 "BlockPaddingScheme"
 * globals:
 *   0x141ffeec8 g_141ffeec8 stored
 *   0x142000850 g_142000850 stored
 * class: class_141c3c318 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1400c8560(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c318; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_32, f0x40_64, f0x48_8, f0x58_64, f0x90_64, f0xa0_64, f0xc0_64, f0xc8_32, f0xcc_32, f0xd0_32, f0xd4_32, f0xd8_8 */

// 0x1400c8560 sub_1400c8560 (370 bytes)
// likely: the result (heuristic)
struct class_141c3c318 *sub_1400c8560(struct class_141c3c318 *this, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v4, v7;
    struct class_141c3c318 *v2;
    void *v3, *v6, *v13;
    struct class_141c3c318 *v5;
    struct class_141c3c318 *v8;
    uint32_t v9, v10, v11;
    struct class_141c3c318 *v12;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    local_34 = a4;
    sub_1400857c0(this, 0);
    this->f0x18_64 = a3;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(uint64_u *)((void *)this + 48) = 0xffffffffffffffff;
    *(uint64_u *)((void *)this + 56) = 0;
    this->f0x40_64 = 0xffffffffffffffff;
    this->f0x48_8 = 0;
    this->f0x58_64 = 0xffffffffffffffff;
    *(uint128_u *)((void *)this + 96) = 0;
    this->f0xa0_64 = 0xffffffffffffffff;
    *(uint128_u *)((void *)this + 168) = 0;
    *(uint64_u *)this = 0x141c3c318;
    *(uint64_u *)((void *)this + 8) = 0x141c3c500;
    this->f0x90_64 = (uint64_t)&g_142000850;
    this->f0xc0_64 = (uint64_t)a2;
    local_30 = (uint64_t)this;
    this->f0xc8_32 = 5;
    v1 = VCALL(a2, 4)(a2, u128(0x141c3c500, 0x141c3c318)) /* likely */;
    v2 = (struct class_141c3c318 *)local_30;
    v2->f0xcc_32 = v1;
    v3 = (void *)v2->f0xc0_64;
    v4 = VCALL(v3, 5)(v3) /* likely */;
    v5 = (struct class_141c3c318 *)local_30;
    v5->f0xd0_32 = v4;
    v6 = (void *)v5->f0xc0_64;
    v7 = VCALL(v6, 11)(v6) /* likely */;
    v8 = (struct class_141c3c318 *)local_30;
    v9 = v8->f0xcc_32;
    v10 = v8->f0xd0_32;
    v8->f0xd8_8 = (uint8_t)v7 & (v9 > 1);
    v11 = v9 << 1;
    v8->f0xd4_32 = v11 < v10 ? v10 : v11;
    sub_1400cdf90(&local_50, "BlockPaddingScheme", &local_34, 1);
    v12 = (struct class_141c3c318 *)local_30;
    v12->vt->vf8(v12, &local_50) /* likely */;
    local_50 = (uint64_t)&g_141ffeec8;
    v13 = (void *)local_48;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 1) /* likely */;
    }
    return (struct class_141c3c318 *)local_30;
}
