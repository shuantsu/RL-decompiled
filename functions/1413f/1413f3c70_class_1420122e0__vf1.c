/* class_1420122e0::vf1 @ 0x1413f3c70
 * name: class_1420122e0::vf1 (vtable); C name class_1420122e0__vf1
 * 381 bytes, 15 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f3c86 sub_141375930
 *   0x1413f3ca8 sub_141373e20
 *   0x1413f3cb6 sub_141373e20
 *   0x1413f3cd4 sub_14137d1d0
 *   0x1413f3ce5 sub_14137b5a0
 *   0x1413f3d0d (indirect)
 *   0x1413f3d2f (indirect)
 *   0x1413f3d4e sub_141373e20
 *   0x1413f3d5c sub_141373e20
 *   0x1413f3d7a sub_14137d1d0
 *   0x1413f3d8b sub_14137b5a0
 *   0x1413f3db3 (indirect)
 *   0x1413f3dd3 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420122e0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x1420122e0 vtable_1420122e0 [code]
 * interface:
 *   signature: void class_1420122e0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420122e0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x40_64, f0x48_32 */

struct s_14137d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f3c70 class_1420122e0__vf1 (381 bytes)
// likely: that there is no result (heuristic)
void class_1420122e0__vf1(struct class_1420122e0 *this)
{
    void *v1, *v4, *v5, *v7, *v8, *v9, *v11, *v14, *v15, *v17, *v18, *v19, *v21;
    uint64_t v2, v12;
    struct s_14137b5a0_0 *v3, *v13;
    uint32_t v6, v10, v16, v20;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (void *)this + 56;
    if (sub_141375930(v1) != 0) {
        local_38 = 3;
        sub_141373e20(&local_30, v1);
        sub_141373e20(&local_28, (void *)this + 40);
        v2 = sub_14137d1d0(this->f0x18_64, &local_38, this->f0x20_32, 0, 0);
        v3 = (struct s_14137b5a0_0 *)this->f0x40_64;
        if (v3 != NULL) {
            sub_14137b5a0(v3);
        }
        v4 = (void *)(local_28 & 0xfffffffffffffffc);
        this->f0x40_64 = v2;
        v5 = v4 + 8;
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v6 - 1;
        if (v6 == 1) {
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v4) /* likely */;
        }
        v8 = (void *)(local_30 & 0xfffffffffffffffc);
        v9 = v8 + 8;
        v10 = *(uint32_u *)v9;
        *(uint32_u *)v9 = v10 - 1;
        if (v10 == 1) {
            v11 = *(ptr_u *)&g_14251f348;
            VCALL(v11, 12)(v11, v8) /* likely */;
        }
    }
    if (this->f0x40_64 != 0) {
        this->f0x48_32 = 1;
        return;
    }
    local_20 = 3;
    sub_141373e20(&local_18, (void *)this + 48);
    sub_141373e20(&local_10, (void *)this + 40);
    v12 = sub_14137d1d0(this->f0x18_64, &local_20, this->f0x20_32, 0, 0);
    v13 = (struct s_14137b5a0_0 *)this->f0x40_64;
    if (v13 != NULL) {
        sub_14137b5a0(v13);
    }
    v14 = (void *)(local_10 & 0xfffffffffffffffc);
    this->f0x40_64 = v12;
    v15 = v14 + 8;
    v16 = *(uint32_u *)v15;
    *(uint32_u *)v15 = v16 - 1;
    if (v16 == 1) {
        v17 = *(ptr_u *)&g_14251f348;
        VCALL(v17, 12)(v17, v14) /* likely */;
    }
    v18 = (void *)(local_18 & 0xfffffffffffffffc);
    v19 = v18 + 8;
    v20 = *(uint32_u *)v19;
    *(uint32_u *)v19 = v20 - 1;
    if (v20 == 1) {
        v21 = *(ptr_u *)&g_14251f348;
        VCALL(v21, 12)(v21, v18) /* likely */;
    }
    this->f0x48_32 = 1;
    return;
}
