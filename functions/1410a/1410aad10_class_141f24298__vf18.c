/* class_141f24298::vf18 @ 0x1410aad10
 * name: class_141f24298::vf18 (vtable); C name class_141f24298__vf18
 * 221 bytes, 18 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * class: class_141f24298 (slot 18, overrides _purecall) [likely]
 * vtable slots:
 *   slot 18 of 0x141f24298 vtable_141f24298 [code]
 * interface:
 *   signature: void class_141f24298__vf18(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24298; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xc8_32, f0xe0_64, f0xe8_8, f0xf8_64 */

struct s_1410aad10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410aad10_32 * */
    uint64_t f0x8_64; /* struct s_1410aad10_33 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aad10_32) == 20, "");

struct s_1410aad10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aad10_33) == 28, "");

struct s_1410aad10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410aad10_34 * */
    uint64_t f0x8_64; /* struct s_1410aad10_35 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aad10_34) == 20, "");

struct s_1410aad10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aad10_35) == 28, "");

// 0x1410aad10 class_141f24298__vf18 (221 bytes)
// likely: that there is no result (heuristic)
void class_141f24298__vf18(struct class_141f24298 *this, uint32_t a2)
{
    uint32_t v1, v4, v6, v8, v11, v13;
    uint64_t v2, v7, v12;
    struct s_1410aad10_32 *v3;
    struct s_1410aad10_33 *v5;
    struct s_1410aad10_34 *v9;
    struct s_1410aad10_35 *v10;

    v1 = this->f0xe8_8;
    v2 = a2;
    this->f0xb8_32 = a2;
    v3 = (struct s_1410aad10_32 *)this->f0xe0_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        for (;;) {
            if (v1 == 0) {
                v4 = 0;
                break;
            }
            v3 = (struct s_1410aad10_32 *)v3->f0x0_64;
            if (v3 == NULL) {
                v4 = 0;
                goto L_b10;
            }
            v1 = v1 - 1;
        }
        do {
            v5 = (struct s_1410aad10_33 *)v3->f0x8_64;
            v6 = v3->f0x10_32;
            v7 = v5->f0x0_64;
            if (v7 + v6 >= v2 || v5->f0x18_32 + v7 <= v2) {
                v8 = v5->f0x18_32;
            } else {
                v8 = a2 - (uint32_t)v7;
            }
            v3 = (struct s_1410aad10_32 *)v3->f0x0_64;
            v4 = v4 + (v8 - v6);
        } while (v3 != NULL);
    }
L_b10:
    v9 = (struct s_1410aad10_34 *)this->f0xf8_64;
    if (v9 == NULL) {
        this->f0xc8_32 = v4;
        return;
    }
    do {
        v10 = (struct s_1410aad10_35 *)v9->f0x8_64;
        v11 = v9->f0x10_32;
        v12 = v10->f0x0_64;
        if (v12 + v11 >= v2 || v10->f0x18_32 + v12 <= v2) {
            v13 = v10->f0x18_32;
        } else {
            v13 = a2 - (uint32_t)v12;
        }
        v9 = (struct s_1410aad10_34 *)v9->f0x0_64;
        v4 = v4 + (v13 - v11);
    } while (v9 != NULL);
    this->f0xc8_32 = v4;
    return;
}
