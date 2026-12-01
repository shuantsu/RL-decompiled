/* class_14200cbd0::vf9 @ 0x1413c6700
 * name: class_14200cbd0::vf9 (vtable); C name class_14200cbd0__vf9
 * 321 bytes, 20 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c6713 class_14200cb80::vf9
 *   0x1413c67d7 (indirect)
 *   0x1413c67ee (indirect)
 *   0x1413c67f7 sub_141384840
 *   0x1413c680b sub_1413793c0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cbd0 (slot 9, overrides class_14200cb80::vf9; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 9 of 0x14200cbd0 vtable_14200cbd0 [code]
 *   slot 9 of 0x14200cc20 vtable_14200cc20 [code]
 * interface:
 *   signature: i8@rax class_14200cbd0__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c6f80_0; /* likely: accessed elsewhere (types.h) */

struct class_14200cbd0; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x90_64, f0x98_64 */

struct s_1413c6700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6700_32) == 16, "");

// 0x1413c6700 class_14200cbd0__vf9 (321 bytes)
// likely: the result; parameter a3 (heuristic)
int8_t class_14200cbd0__vf9(struct class_14200cbd0 *this, struct s_1413c6f80_0 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v11;
    void *v5, *v8;
    struct s_1413c6700_32 *v9;
    bool v10;

    v1 = class_14200cb80__vf9((struct class_14200cb80 *)this, a2, a3) /* likely */;
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = this->f0x90_64;
    if (v2 == 0) {
        return 1;
    }
    if (((uint8_t)v2 & 1) == 0) {
        v3 = (uint64_t)(this->f0x98_64 != 0) + 1;
    } else {
        v3 = *(uint64_u *)((v2 & 0xfffffffffffffffe) + 8);
    }
    if (v3 == 0) {
        return 1;
    }
    v4 = 0;
    do {
        if ((this->f0x90_8 & 1) == 0) {
            v5 = (void *)this + 144;
        } else {
            v5 = (void *)((this->f0x90_64 & 0xfffffffffffffffe) + 16);
        }
        v6 = *(uint64_u *)(v5 + (v4 << 3));
        v7 = v6 & 0xfffffffffffff000;
        v8 = *(ptr_u *)(*(uint64_u *)(v7 + 32) + ((uint64_t)(uint32_t)((int64_t)(v6 - v7 - 56) / 56) << 3) + 40);
        v9 = (struct s_1413c6700_32 *)VCALL(v8, 8)(v8, a3, v7) /* likely */;
        v10 = v9 == NULL;
        if (!v10) {
            VCALL(v8, 9)(v8, v9, a3) /* likely */;
        }
        sub_141384840(a2, v9);
        if (v10) goto continue_b16;
        v11 = v9->f0x8_64;
        v9->f0x8_64 = v11 - 1;
        if (v11 == 1) {
            sub_1413793c0(v9);
        }
    continue_b16:
        v4 = v4 + 1;
    } while (v4 < v3);
    return 1;
}
