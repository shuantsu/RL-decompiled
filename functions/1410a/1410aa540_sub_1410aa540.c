/* sub_1410aa540 @ 0x1410aa540
 * 200 bytes, 24 blocks, 63 instructions; found by CallTarget (High confidence); state ok
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: class_141f24178 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1410aa540(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410aa540_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aa540_1) == 24, "");

struct class_141f24178; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xf8_64, f0x108_64 */

// 0x1410aa540 sub_1410aa540 (200 bytes)
// likely: the result (heuristic)
uint64_t sub_1410aa540(struct class_141f24178 *this, struct s_1410aa540_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint8_t v2;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10;
    uint64_t v11;

    v1 = a2->f0x14_32;
    v2 = (uint8_t)v1 & 7;
    if (v2 == 2) {
        v3 = (void *)this->f0x108_64;
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v4 = v3;
        v5 = NULL;
        for (;;) {
            v6 = *(ptr_u *)v4;
            if (v4 == a2) break;
            if (v6 == NULL) {
                return (uint64_t)v6;
            }
            v5 = v4;
            v4 = v6;
        }
        if (v4 == v3) {
            this->f0x108_64 = (uint64_t)v6;
            return (uint64_t)v4;
        }
        *(ptr_u *)v5 = v6;
        v3 = v4;
    } else {
        if (a3 == 0) {
            v3 = (void *)this->f0xf8_64;
            if (v3 != a2) {
                if (v3 == NULL) {
                    return (uint64_t)v3;
                }
                v7 = v3;
                v8 = NULL;
                for (;;) {
                    v9 = *(ptr_u *)v7;
                    if (v7 == a2) break;
                    if (v9 == NULL) {
                        return (uint64_t)v9;
                    }
                    v8 = v7;
                    v7 = v9;
                }
                if (v7 != v3) {
                    *(ptr_u *)v8 = v9;
                } else {
                    this->f0xf8_64 = (uint64_t)v9;
                }
                if ((uint64_t)v7 != this->f0xf0_64) {
                    return (uint64_t)v7;
                }
                this->f0xf0_64 = (uint64_t)v8;
                return (uint64_t)v7;
            }
        }
        v10 = (void *)this->f0xf8_64;
        if (v10 != NULL) {
            v11 = *(uint64_u *)v10;
            if (v11 == 0) {
                this->f0xf0_64 = 0;
                v11 = 0;
            }
            this->f0xf8_64 = v11;
            *(uint64_u *)v10 = 0;
            return v11;
        }
        v3 = (void *)(((uint64_t)v1 & 0xffffffffffffff00) | v2);
    }
    return (uint64_t)v3;
}
