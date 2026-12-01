/* class_141d8aed0::vf84 @ 0x140c0cb70
 * name: class_141d8aed0::vf84 (vtable); C name class_141d8aed0__vf84
 * 221 bytes, 18 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * class: class_141d8aed0 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x141d8aed0 vtable_141d8aed0 [code]
 * interface:
 *   signature: i32@rax class_141d8aed0__vf84(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d8aed0::vf81 at 0x140c31e5d, through class_141d8aed0::vf84
 */
struct class_141d8aed0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_32, f0xc4_32, f0xd0_64, f0xd8_32 */

struct s_140c0cb70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64; /* struct s_140c0cb70_33 * */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0cb70_32) == 92, "");

struct s_140c0cb70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0cb70_33) == 60, "");

// 0x140c0cb70 class_141d8aed0__vf84 (221 bytes)
// likely: the result (heuristic)
int32_t class_141d8aed0__vf84(struct class_141d8aed0 *this, uint32_t a2)
{
    int32_t v1, v2, v3, v4, v8, v13;
    uint64_t v5, v7, v10;
    struct s_140c0cb70_32 *v6;
    struct s_140c0cb70_33 *v9;
    uint32_t v11, v12;

    v1 = this->f0xc0_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = this->f0xc4_32;
    v3 = this->f0xd8_32;
    v4 = 0;
    do {
        if (v3 < 1) {
            v5 = 0;
        } else {
            v6 = (struct s_140c0cb70_32 *)this->f0xd0_64;
            v5 = 0;
            v7 = v3;
            do {
                if (v6->f0x0_32 != (uint32_t)v4) goto continue_b12;
                v8 = v6->f0x58_32;
                if (v8 < 1) goto continue_b12;
                v9 = (struct s_140c0cb70_33 *)v6->f0x50_64;
                v10 = v8;
                do {
                    if (v9->f0x8_64 != 0 || (v11 = v9->f0x38_32, (v11 == 0 ? 0 : v11 - 1) != 0) || v9->f0x0_64 != 0) {
                        v12 = 1;
                    } else {
                        v12 = 0;
                    }
                    v5 = v12 == 0 ? (uint32_t)v5 : (uint32_t)(v5 + 1);
                    v9 = (void *)v9 + 104;
                    v10 = v10 - 1;
                } while (v10 != 0);
            continue_b12:
                v6 = (void *)v6 + 96;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
        if ((int32_t)(v5 + a2) <= v2) {
            return 1;
        }
        v13 = v4 + 1;
        v4 = v13;
    } while (v4 < v1);
    return 0;
}
