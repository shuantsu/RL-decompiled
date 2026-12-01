/* class_142016180::vf6 @ 0x14147ae30
 * name: class_142016180::vf6 (vtable); C name class_142016180__vf6
 * 317 bytes, 10 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147af00 (indirect)
 *   0x14147af21 class_1420166a8::class_1420166a8
 *   0x14147af48 sub_14141a5a0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142016180 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x142016180 vtable_142016180 [code]
 * interface:
 *   signature: i64@rax class_142016180__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i16 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 2 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14147ae30_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_3965 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147ae30_3) == 32, "");

struct s_14141a5a0_2; /* likely: accessed elsewhere (types.h) */

struct s_14147ae30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_14147ae30_1 * */
    uint8_t _pad_0x40[18];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147ae30_1) == 84, "");

struct class_142016180; /* likely: a class, its layout is in types.h; fields used here: f0xa_16 */

struct class_1420166a8; /* likely: a class, its layout is in types.h */

// 0x14147ae30 class_142016180__vf6 (317 bytes)
// likely: the result (heuristic)
uint64_t class_142016180__vf6(struct class_142016180 *this, struct s_14147ae30_1 *a2, struct s_14141a5a0_2 *a3, struct s_14147ae30_3 *a4, uint16_t a5)
{
    struct class_1420166a8 *v1;
    uint32_t v2, v3;
    struct s_14147ae30_1 *v4;
    uint64_t v5, v6;
    uint16_t v7;
    void *v8;
    struct class_1420166a8 *v9;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct class_1420166a8 *)a4->f0x18_64;
    if (v1 == NULL) {
        v2 = this->f0xa_16;
        v3 = ((((v2 & 0x20) << 1) | a2->f0x52_16) & 0xc0) | (v2 & 0x21);
        v4 = a2;
        do {
            if ((uint8_t)(uint64_t)v1 != 0) break;
            v5 = v4->f0x28_64;
            v4 = (struct s_14147ae30_1 *)v4->f0x38_64;
            v6 = v5 & 0xfffffffffffff000;
            v7 = *(uint16_u *)((*(uint64_u *)(*(uint64_u *)(v6 + 40) + ((uint64_t)(uint32_t)((int64_t)(v5 - v6 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 10) >> 9;
            v1 = (struct class_1420166a8 *)(((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1));
        } while (v4 != NULL);
        v8 = *(ptr_u *)&g_14251f348;
        shadow_3 = 71;
        v9 = (struct class_1420166a8 *)VCALL(v8, 14)(v8, a2, 432, &shadow_3) /* likely */;
        if (v9 == NULL) {
            return 0;
        }
        v1 = (struct class_1420166a8 *)class_1420166a8__ctor(v9, a4, a2->f0x30_64, ((uint32_t)-(int32_t)((uint8_t)(uint64_t)v1 != 0) & 0x200) | v3);
        if (v1 == NULL) {
            return 0;
        }
        a4->f0x18_64 = (uint64_t)v1;
    }
    sub_14141a5a0(v1, a2, a3, this, a5);
    return (uint64_t)v1;
}
