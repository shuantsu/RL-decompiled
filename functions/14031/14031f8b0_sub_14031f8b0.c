/* sub_14031f8b0 @ 0x14031f8b0
 * 390 bytes, 5 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031f8e7 (indirect)
 *   0x14031f955 sub_140ddc960
 *   0x14031f967 (indirect)
 *   0x14031f984 sub_140ddc960
 *   0x14031f99b (indirect)
 *   0x14031fa0f (indirect)
 *   0x14031fa1d __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423c1740 g_1423c1740 read 8
 * class: class_141b55e78 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14031f8b0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b55e78; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x100_32, f0x104_32 */

struct class_141b6a340; /* likely: a class, its layout is in types.h */

// 0x14031f8b0 sub_14031f8b0 (390 bytes)
// likely: that there is no result (heuristic)
void sub_14031f8b0(struct class_141b55e78 *this, int32_t a2, int32_t a3)
{
    struct class_141b6a340 *v1;
    uint64_t v2, v6, v7, v9;
    void *v3, *v4, *v5, *v10, *v11, *v12, *v14, *v15;
    uint128_t v8;
    uint32_t v13;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t local_28;

    v1 = *(ptr_u *)&g_1423c1740;
    v2 = a3;
    v3 = (void *)v1->vt->vf1(v1, 0) /* likely */;
    v4 = (void *)this + (v2 << 3);
    v5 = v4 + 216;
    v6 = *(uint64_u *)v5;
    v7 = *(uint64_u *)this->f0xf8_64 + (int64_t)a2 * 40;
    v8 = *(uint128_u *)v7;
    *(uint128_u *)local_48 = v8;
    *(uint128_u *)local_38 = *(uint128_u *)(v7 + 16);
    v9 = *(uint64_u *)(v7 + 32);
    v10 = v4 + 184;
    *(uint64_u *)v10 = v8;
    local_28 = v9;
    v11 = v4 + 200;
    *(uint64_u *)v11 = (int32_t)v_shuffle8x16(v8, v8, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) + (uint64_t)v8;
    v12 = *(ptr_u *)&g_1423b8e90;
    if (v12 == NULL) {
        sub_140ddc960();
        v12 = *(ptr_u *)&g_1423b8e90;
    }
    VCALL(v12, 4)(v12, v6) /* likely */;
    v13 = *(uint32_u *)v11 - *(uint32_u *)v10;
    v14 = *(ptr_u *)&g_1423b8e90;
    if (v14 == NULL) {
        sub_140ddc960();
        v14 = *(ptr_u *)&g_1423b8e90;
    }
    *(uint64_u *)v5 = VCALL(v14, 2)(v14, v13, 8) /* likely */;
    v15 = (void *)this + 232 + (v2 << 2);
    *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
    VCALL(v3, 5)(v3, (void *)this + 144, *(uint64_u *)local_38, *(uint32_u *)&local_38[8], *(uint32_u *)&local_48[8], *(uint64_u *)v5, this->f0x100_32, v15, 3, this->f0x104_32, &local_38[12]) /* likely */;
    return;
}
