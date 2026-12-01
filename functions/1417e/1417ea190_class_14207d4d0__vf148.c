/* class_14207d4d0::vf148 @ 0x1417ea190
 * name: class_14207d4d0::vf148 (vtable); C name class_14207d4d0__vf148
 * 340 bytes, 19 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ea1b8 sub_141865e10
 *   0x1417ea1d6 sub_141864850
 *   0x1417ea1df sub_141865e10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (slot 148, introduced)
 * vtable slots:
 *   slot 148 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i32@rax class_14207d4d0__vf148(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x5d0_64 */

struct s_1417ea190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[676];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ea190_1) == 776, "");

struct s_1417ea190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64; /* pointer */
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ea190_32) == 272, "");

struct s_1417ea190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ea190_33) == 12, "");

struct s_1417ea190_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ea190_34) == 776, "");

// 0x1417ea190 class_14207d4d0__vf148 (340 bytes)
// likely: the result (heuristic)
int32_t class_14207d4d0__vf148(struct class_14207d4d0 *this, struct s_1417ea190_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2, *v5, *v6, *v7, *v11;
    struct s_1417ea190_32 *v3;
    uint32_t v4, v10, v14;
    uint64_t v8, v9;
    struct s_1417ea190_33 *v12;
    struct s_1417ea190_34 *v13;

    v1 = (void *)a5;
    v2 = (void *)a2 + 8;
    if ((uint8_t)sub_141865e10(v2) == 0) {
        sub_141864850(this->f0x5d0_64, a2 == NULL ? 0 : (uint64_t)v2);
    }
    if ((uint8_t)sub_141865e10(v2) != 0) {
        v3 = (struct s_1417ea190_32 *)this->f0x5d0_64;
        v4 = a2->f0x58_32;
        if (v4 != (uint32_t)((v3->f0x108_64 - v3->f0x100_64) >> 2) - 1) {
            v5 = (void *)v3->f0x100_64;
            v6 = (void *)v3->f0xe8_64;
            v7 = v6 + ((uint64_t)*(uint32_u *)(v5 + ((uint64_t)v4 << 2)) << 3);
            v8 = (uint64_t)v6 + ((uint64_t)*(uint32_u *)(v5 + ((uint64_t)(v4 + 1) << 2)) << 3);
        } else {
            v7 = (void *)(v3->f0xe8_64 + ((uint64_t)*(uint32_u *)(v3->f0x100_64 + ((uint64_t)v4 << 2)) << 3));
            v8 = v3->f0xf0_64;
        }
        v9 = (uint64_t)v7 + ((uint64_t)*(uint32_u *)v1 << 3);
        if (a4 == 0) {
            v10 = 0;
            return v10;
        }
        v11 = (void *)(v9 > v8 ? v8 : v9);
        v10 = 0;
        while ((uint64_t)v11 != v8) {
            v12 = *(ptr_u *)v11;
            if (v12->f0x8_32 == -1) goto continue_b16;
            if (v12 != NULL) {
                v13 = (void *)v12 - 8;
            } else {
                v13 = NULL;
            }
            *(uint64_u *)(a3 + ((uint64_t)v10 << 3)) = v13->f0x300_64;
            v10 = v10 + 1;
        continue_b16:
            *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
            if (v10 >= a4) break;
            v11 = v11 + 8;
        }
        v14 = v10;
    } else if (a4 == 0 || *(uint32_u *)v1 != 0) {
        v14 = 0;
    } else {
        *(uint64_u *)a3 = a2->f0x300_64;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        v14 = 1;
    }
    return v14;
}
