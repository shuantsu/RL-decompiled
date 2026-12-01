/* class_14204bb88::vf16 @ 0x1415fcb60
 * name: class_14204bb88::vf16 (vtable); C name class_14204bb88__vf16
 * 297 bytes, 28 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fcc21 sub_141645fb0
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14204bb88 (slot 16, overrides sub_14163e590) [likely]
 * vtable slots:
 *   slot 16 of 0x14204bb88 vtable_14204bb88 [code]
 * interface:
 *   signature: i64@rax class_14204bb88__vf16(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204bb88; /* likely: a class, its layout is in types.h; fields used here: f0x40_8, f0x48_64 */

struct s_1415fcb60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fcb60_32) == 16, "");

struct s_1415fcb60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fcb60_33) == 16, "");

// 0x1415fcb60 class_14204bb88__vf16 (297 bytes)
// likely: the result (heuristic)
void *class_14204bb88__vf16(struct class_14204bb88 *this, void *a2, uint64_t a3)
{
    struct s_1415fcb60_32 *v1;
    uint64_t v2, v4, v8, v9;
    void *v3, *v5, *v10, *v11;
    int64_t v6;
    struct s_1415fcb60_33 *v7;

    v1 = (struct s_1415fcb60_32 *)this->f0x48_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)v3 != -2) {
                v5 = (void *)this + 72;
                break;
            }
            v4 = v4 + 1;
            if (v4 > v2) {
                v5 = (void *)this + 72;
                break;
            }
            v3 = v3 + 80;
        }
    } else {
        v5 = NULL;
    }
    if ((uint32_t)a3 == 0) {
        v6 = 0xffffffffffffffff;
    } else {
        v6 = (uint32_t)(a3 - 1);
    }
    if (v5 == NULL) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v7 = *(ptr_u *)v5;
    if (v7 == NULL) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v8 = v7->f0x8_64;
    if (v6 > (int64_t)v8) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v9 = v6 + 1;
    if (v9 <= v8) {
        v10 = (void *)v7 + 16 + v9 * 80;
        while (*(uint64_u *)v10 == -2) {
            v9 = v9 + 1;
            if (v9 > v8) break;
            v10 = v10 + 80;
        }
    }
    for (;;) {
        if (v7 == NULL || (int64_t)v9 > (int64_t)v8) {
            *(uint32_u *)a2 = 0;
            return a2;
        }
        if (this->f0x40_8 == 0) break;
        if ((uint8_t)sub_141645fb0((void *)v7 + 32 + v9 * 80) != 0) break;
        v7 = *(ptr_u *)v5;
        v8 = v7->f0x8_64;
        if ((int64_t)v9 > (int64_t)v8) continue;
        v9 = v9 + 1;
        if (v9 > v8) continue;
        v11 = (void *)v7 + 16 + v9 * 80;
        while (*(uint64_u *)v11 == -2) {
            v9 = v9 + 1;
            if (v9 > v8) break;
            v11 = v11 + 80;
        }
    }
    *(uint32_u *)a2 = v9 + 1;
    return a2;
}
