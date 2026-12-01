/* class_14201c130::vf1 @ 0x1414ec400
 * name: class_14201c130::vf1 (vtable); C name class_14201c130__vf1
 * 284 bytes, 9 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ec41e sub_141373e20
 *   0x1414ec42c sub_141373e20
 *   0x1414ec436 sub_1413741b0
 *   0x1414ec449 sub_1413c1750
 *   0x1414ec460 sub_141374040
 *   0x1414ec47d (indirect)
 *   0x1414ec4a3 (indirect)
 *   0x1414ec4cc (indirect)
 *   0x1414ec4ee (indirect)
 *   0x1414ec50e (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201c130 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x14201c130 vtable_14201c130 [code]
 * interface:
 *   signature: void class_14201c130__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c130; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x30_64, f0x38_32 */

struct class_142010358; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct class_142022cf8; /* likely: a class, its layout is in types.h */

struct class_14200d2e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x1414ec400 class_14201c130__vf1 (284 bytes)
// likely: that there is no result (heuristic)
void class_14201c130__vf1(struct class_14201c130 *this)
{
    struct class_142022cf8 *v1;
    void *v2, *v3, *v5, *v6, *v7, *v9, *v10, *v11, *v13, *v14, *v15, *v17;
    uint32_t v4, v8, v12, v16;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_28 = 6;
    sub_141373e20(&local_20, (void *)this + 40);
    sub_141373e20(&local_18, (void *)this + 32);
    sub_1413741b0(&shadow_0);
    sub_1413c1750(this->f0x18_64, &shadow_0, &local_28);
    sub_141374040(&shadow_1, (shadow_0 & 0xfffffffffffffffc) + 12);
    v1 = (struct class_142022cf8 *)this->f0x30_64;
    v1->vt->vf1__purecall(v1, &shadow_1, *(uint64_u *)(*(uint64_u *)(this->f0x18_64 + 16) + 16)) /* likely */;
    v2 = (void *)(shadow_1 & 0xfffffffffffffffc);
    v3 = v2 + 8;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (v4 == 1) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v2) /* likely */;
    }
    v6 = (void *)(shadow_0 & 0xfffffffffffffffc);
    this->f0x38_32 = 1;
    v7 = v6 + 8;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 - 1;
    if (v8 == 1) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v6) /* likely */;
    }
    v10 = (void *)(local_18 & 0xfffffffffffffffc);
    v11 = v10 + 8;
    v12 = *(uint32_u *)v11;
    *(uint32_u *)v11 = v12 - 1;
    if (v12 == 1) {
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, v10) /* likely */;
    }
    v14 = (void *)(local_20 & 0xfffffffffffffffc);
    v15 = v14 + 8;
    v16 = *(uint32_u *)v15;
    *(uint32_u *)v15 = v16 - 1;
    if (v16 == 1) {
        v17 = *(ptr_u *)&g_14251f348;
        VCALL(v17, 12)(v17, v14) /* likely */;
    }
    return;
}
