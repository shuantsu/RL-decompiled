/* class_14200d570::vf17 @ 0x141394a40
 * name: class_14200d570::vf17 (vtable); C name class_14200d570__vf17
 * 186 bytes, 18 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * class: class_14200d570 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x14200d570 vtable_14200d570 [code]
 * interface:
 *   signature: i32@rax class_14200d570__vf17(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d570; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_141394a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141394a40_32) == 16, "");

struct s_141394a40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141394a40_33) == 16, "");

// 0x141394a40 class_14200d570__vf17 (186 bytes)
// likely: the result (heuristic)
int32_t class_14200d570__vf17(struct class_14200d570 *this, uint32_t a2)
{
    struct s_141394a40_32 *v1;
    uint64_t v2, v4, v7, v9, v11;
    void *v3, *v6, *v10, *v12;
    uint128_t v5;
    struct s_141394a40_33 *v8;
    uint8_t local_18[16];

    v1 = (struct s_141394a40_32 *)this->f0x48_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        while (*(uint64_u *)v3 == -2) {
            v4 = v4 + 1;
            if (v4 > v2) break;
            v3 = v3 + 16;
        }
        *(ptr_u *)local_18 = (void *)this + 72;
        *(uint64_u *)&local_18[8] = v4;
        v5 = *(uint128_u *)local_18;
    } else {
        v5 = 0;
    }
    *(uint128_u *)local_18 = v5;
    v6 = *(ptr_u *)local_18;
    v7 = *(uint64_u *)&local_18[8];
    while (v6 != NULL) {
        v8 = *(ptr_u *)v6;
        if (v8 == NULL) break;
        v9 = v8->f0x8_64;
        if ((int64_t)v7 > (int64_t)v9) break;
        v10 = (void *)v8 + (v7 << 4);
        if (*(uint16_u *)(v10 + 26) == a2) {
            return *(uint16_u *)(v10 + 24);
        }
        v11 = v7 + 1;
        if (v11 > v9) {
            v7 = v11;
            continue;
        }
        v12 = (void *)v8 + ((v7 + 2) << 4);
        v7 = v11;
        while (*(uint64_u *)v12 == -2) {
            v7 = v7 + 1;
            if (v7 > v9) break;
            v12 = v12 + 16;
        }
    }
    return 0xffffffff;
}
