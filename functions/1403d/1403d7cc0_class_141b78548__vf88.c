/* class_141b78548::vf88 @ 0x1403d7cc0
 * name: class_141b78548::vf88 (vtable); C name class_141b78548__vf88
 * 452 bytes, 31 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d7ce3 sub_1406b8380
 *   0x1403d7d5f (indirect)
 *   0x1403d7d99 (indirect)
 *   0x1403d7dd1 (indirect)
 *   0x1403d7e1f (indirect)
 * structure: 18 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b78548 (slot 88, overrides class_141a8bc00::vf88) [likely]
 * vtable slots:
 *   slot 88 of 0x141b78548 vtable_141b78548 [code]
 * interface:
 *   signature: i32@rax class_141b78548__vf88(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78548; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0xc8_64 */

struct s_1403d7cc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1403d7cc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7cc0_32) == 144, "");

struct s_1403d7cc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403d7cc0_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1403d7cc0_33 * */
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7cc0_33) == 156, "");

struct s_1403d7cc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7cc0_34) == 492, "");

// 0x1403d7cc0 class_141b78548__vf88 (452 bytes)
// likely: the result (heuristic)
int32_t class_141b78548__vf88(struct class_141b78548 *this, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_1403d7cc0_32 *v1;
    struct s_1403d7cc0_33 *v2;
    uint32_t v3, v6;
    int32_t v4, v5;

    if ((uint32_t)sub_1406b8380(this->f0xc8_64, a2, a3, a4) != 0) {
        return 1;
    }
    v1 = (struct s_1403d7cc0_32 *)this->f0xc8_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_1403d7cc0_33 *)v1->f0x88_64;
    for (;;) {
        while (v2 != NULL) {
            if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x8000) == 0) goto continue_1403d7d50;
            if (v2 == NULL) {
                return 1;
            }
            v3 = 1;
            do {
                if ((uint32_t)VCALL(a3, 80)(a3, v2) /* likely */ != 0) {
                    if ((int32_t)v2->f0x70_32 >= 1) {
                        v4 = 0;
                        do {
                            if ((uint32_t)VCALL(v2, 88)(v2, a2, a3, (int32_t)v2->f0x98_32 + ((int32_t)(v4 * v2->f0x74_32) + a4)) /* likely */ == 0 || v3 == 0) {
                                v3 = 0;
                            } else {
                                v3 = 1;
                            }
                            v5 = v4 + 1;
                            v4 = v5;
                        } while (v4 < (int32_t)v2->f0x70_32);
                    }
                }
                v2 = (struct s_1403d7cc0_33 *)v2->f0x60_64;
                if (v1 == NULL) continue;
                for (;;) {
                    while (v2 != NULL) {
                        if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x8000) != 0) goto break_b26;
                        v2 = (struct s_1403d7cc0_33 *)v2->f0x60_64;
                    }
                    v1 = (struct s_1403d7cc0_32 *)VCALL(v1, 82)(v1) /* likely */;
                    if (v1 == NULL) break;
                    v2 = (struct s_1403d7cc0_33 *)v1->f0x88_64;
                }
            break_b26:;
            } while (v2 != NULL);
            if (v3 != 0 || (this->f0x78_64 & 0x2000000000) == 0) {
                v6 = 1;
            } else {
                v6 = 0;
            }
            return v6;
        continue_1403d7d50:
            v2 = (struct s_1403d7cc0_33 *)v2->f0x60_64;
        }
        v1 = (struct s_1403d7cc0_32 *)VCALL(v1, 82)(v1) /* likely */;
        if (v1 == NULL) break;
        v2 = (struct s_1403d7cc0_33 *)v1->f0x88_64;
    }
    return 1;
}
