/* class_14200cf18::vf6 @ 0x1413e2730
 * name: class_14200cf18::vf6 (vtable); C name class_14200cf18__vf6
 * 409 bytes, 17 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e27ab (indirect)
 *   0x1413e27ff sub_1413c5b40
 *   0x1413e2838 (indirect)
 *   0x1413e284d class_1420118b8::class_1420118b8
 *   0x1413e2873 sub_1413e0ad0
 *   0x1413e28b0 sub_14141a5a0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200cf18 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x14200cf18 vtable_14200cf18 [code]
 * interface:
 *   signature: i64@rax class_14200cf18__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i16 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 2 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e2730_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_3850 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2730_3) == 32, "");

struct s_14141a5a0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413e2730_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[26];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2730_1) == 84, "");

struct class_14200cf18; /* likely: a class, its layout is in types.h; fields used here: f0xa_16, f0x98_32 */

struct class_1420118b8; /* likely: a class, its layout is in types.h */

struct s_1413e2730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2730_32) == 24, "");

// 0x1413e2730 class_14200cf18__vf6 (409 bytes)
// likely: the result (heuristic)
struct class_1420118b8 *class_14200cf18__vf6(struct class_14200cf18 *this, struct s_1413e2730_1 *a2, struct s_14141a5a0_2 *a3, struct s_1413e2730_3 *a4, uint16_t a5)
{
    struct class_1420118b8 *v1;
    uint64_t v2, v5;
    void *v3, *v15;
    struct s_1413e2730_32 *v4;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14;
    struct class_1420118b8 *v16;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct class_1420118b8 *)a4->f0x18_64;
    if (v1 == NULL) {
        v2 = (uint64_t)a4 & 0xfffffffffffff000;
        v3 = (void *)(*(uint64_u *)(*(uint64_u *)(v2 + 40) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)a4 - v2 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe);
        v4 = *(ptr_u *)(v3 + 144);
        v5 = VCALL(&v4->f0x10_64, 9)((void *)v4 + 16, v3) /* likely */;
        if (a2 == NULL) {
            v6 = 4;
            v7 = (uint32_t)this->f0xa_16 & 0xc;
            v8 = v7 == 0 ? v6 : v7;
        } else {
            v9 = (uint32_t)a2->f0x52_16 & 0xc;
            if (v9 != 12) {
                v10 = v9;
                v11 = (uint32_t)this->f0xa_16 & 0xc;
                v8 = v11 == 0 ? v10 : v11;
            } else {
                v8 = v9;
            }
        }
        v12 = this->f0xa_16;
        v13 = ((((v12 & 0x20) << 1) | a2->f0x52_16) & 0xc0) | (v12 & 0x221) | v8;
        if (sub_1413c5b40((void *)this + 64, 2) == 0) {
            v14 = v13;
        } else {
            v14 = v13 | 0x80;
        }
        if ((uint32_t)v5 == 1) {
            v1 = (struct class_1420118b8 *)sub_1413e0ad0(a2, v4, 0, v14, a4, this->f0x98_32);
        } else {
            v15 = *(ptr_u *)&g_14251f348;
            shadow_3 = 71;
            v16 = (struct class_1420118b8 *)VCALL(v15, 14)(v15, a2, 160, &shadow_3) /* likely */;
            if (v16 == NULL) {
                return NULL;
            }
            v1 = (struct class_1420118b8 *)class_1420118b8__ctor(v16, a4, a2->f0x30_64, (uint16_t)v14);
        }
        if (v1 == NULL) {
            return NULL;
        }
        a4->f0x18_64 = (uint64_t)v1;
    }
    sub_14141a5a0(v1, a2, a3, this, a5);
    return v1;
}
