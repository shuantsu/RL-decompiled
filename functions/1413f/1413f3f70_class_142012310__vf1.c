/* class_142012310::vf1 @ 0x1413f3f70
 * name: class_142012310::vf1 (vtable); C name class_142012310__vf1
 * 191 bytes, 13 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f3f82 sub_1413741b0
 *   0x1413f3fab sub_1413743d0
 *   0x1413f3ff4 (indirect)
 *   0x1413f401d (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012310 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142012310 vtable_142012310 [code]
 * interface:
 *   signature: i8@rax class_142012310__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012310; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x30_64 */

struct s_1413f3f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f3f70_32) == 65, "");

struct s_1413f3f70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[37];
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f3f70_33) == 38, "");

struct s_1413f3f70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f3f70_34) == 32, "");

// 0x1413f3f70 class_142012310__vf1 (191 bytes)
// likely: the result (heuristic)
int8_t class_142012310__vf1(struct class_142012310 *this)
{
    struct s_1413f3f70_32 *v1;
    uint32_t v2, v11;
    uint8_t v3, v4, v8;
    int32_t v5;
    struct s_1413f3f70_33 *v6;
    void *v7, *v9, *v10, *v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_1413741b0(shadow_0);
    v1 = (struct s_1413f3f70_32 *)this->f0x28_64;
    v2 = v1->f0x3c_32;
    if (v2 == 1) {
        sub_1413743d0(shadow_0, (void *)v1 + 48);
        v3 = 1;
        v4 = v1->f0x40_8;
        v5 = v1->f0x38_32;
    } else {
        v3 = 0;
        v4 = *(uint8_t *)shadow_0;
        v5 = *(uint32_u *)shadow_0;
    }
    v6 = (struct s_1413f3f70_33 *)this->f0x20_64;
    if (v6->f0x25_8 == 0) {
        if (v3 != 0) {
            v7 = *(ptr_u *)(this->f0x18_64 + 24);
            VCALL(v7, 32)(v7, v6, this->f0x30_64, shadow_0, (int64_t)v5, v4) /* likely */;
            v8 = 1;
        } else {
            v8 = 0;
        }
    } else if (v3 == 0) {
        v8 = 0;
    } else {
        v8 = 1;
    }
    v9 = (void *)(*(uint64_u *)shadow_0 & 0xfffffffffffffffc);
    v10 = v9 + 8;
    v11 = *(uint32_u *)v10;
    *(uint32_u *)v10 = v11 - 1;
    if (v11 == 1) {
        v12 = *(ptr_u *)&g_14251f348;
        VCALL(v12, 12)(v12, v9) /* likely */;
    }
    return v8;
}
