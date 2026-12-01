/* class_1420122f8::vf1 @ 0x1413f3b50
 * name: class_1420122f8::vf1 (vtable); C name class_1420122f8__vf1
 * 273 bytes, 12 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f3b6e sub_141373e20
 *   0x1413f3b7c sub_141373e20
 *   0x1413f3b86 sub_1413741b0
 *   0x1413f3b99 sub_1413c1750
 *   0x1413f3bb2 sub_1413c2840
 *   0x1413f3bcd sub_14138cfe0
 *   0x1413f3bea sub_14135f700
 *   0x1413f3c11 (indirect)
 *   0x1413f3c33 (indirect)
 *   0x1413f3c53 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420122f8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x1420122f8 vtable_1420122f8 [code]
 * interface:
 *   signature: void class_1420122f8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420122f8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x3c_32, f0x40_8 */

struct s_1413c1750_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f3b50 class_1420122f8__vf1 (273 bytes)
// likely: that there is no result (heuristic)
void class_1420122f8__vf1(struct class_1420122f8 *this)
{
    struct s_14135f700_0 *v1;
    bool v2;
    void *v3, *v4, *v6, *v7, *v8, *v10, *v11, *v12, *v14;
    uint32_t v5, v9, v13;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_28 = 4;
    sub_141373e20(&local_20, (void *)this + 40);
    sub_141373e20(&local_18, (void *)this + 32);
    sub_1413741b0(&shadow_0);
    sub_1413c1750(this->f0x18_64, &shadow_0, &local_28);
    v1 = (struct s_14135f700_0 *)sub_1413c2840(this->f0x18_64, (shadow_0 & 0xfffffffffffffffc) + 12, 0);
    v2 = v1 == NULL;
    if (v2) {
        this->f0x40_8 = 0;
    } else {
        this->f0x40_8 = (uint8_t)sub_14138cfe0((void *)this + 48, v1, (void *)this + 56, 0);
    }
    this->f0x3c_32 = 1;
    if (!v2) {
        sub_14135f700(v1);
    }
    v3 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v3) /* likely */;
    }
    v7 = (void *)(local_18 & 0xfffffffffffffffc);
    v8 = v7 + 8;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = v9 - 1;
    if (v9 == 1) {
        v10 = *(ptr_u *)&g_14251f348;
        VCALL(v10, 12)(v10, v7) /* likely */;
    }
    v11 = (void *)(local_20 & 0xfffffffffffffffc);
    v12 = v11 + 8;
    v13 = *(uint32_u *)v12;
    *(uint32_u *)v12 = v13 - 1;
    if (v13 == 1) {
        v14 = *(ptr_u *)&g_14251f348;
        VCALL(v14, 12)(v14, v11) /* likely */;
    }
    return;
}
