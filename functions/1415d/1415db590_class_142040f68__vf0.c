/* class_142040f68::vf0 @ 0x1415db590
 * name: class_142040f68::vf0 (vtable); C name class_142040f68__vf0
 * 233 bytes, 19 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415db5ad class_1420251b0::vf0
 *   0x1415db62b (indirect)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142040f68 (slot 0, overrides class_1420251b0::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x142040f68 vtable_142040f68 [code]
 * interface:
 *   signature: void class_142040f68__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142040f68; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1415db590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db590_32) == 16, "");

// 0x1415db590 class_142040f68__vf0 (233 bytes)
// likely: that there is no result (heuristic)
void class_142040f68__vf0(struct class_142040f68 *this, uint64_t a2, uint64_t a3)
{
    struct s_1415db590_32 *v1;
    uint64_t v2, v4, v7, v9, v12;
    void *v3, *v6, *v8, *v10, *v11, *v13;
    uint128_t v5;
    uint8_t local_18[16];

    class_1420251b0__vf0((struct class_1420251b0 *)this, a2, a3);
    v1 = (struct s_1415db590_32 *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        while (*(uint64_u *)v3 == -2) {
            v4 = v4 + 1;
            if (v4 > v2) break;
            v3 = v3 + 24;
        }
        *(ptr_u *)local_18 = (void *)this + 80;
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
        if (v8 == NULL || (int64_t)v7 > *(int64_u *)(v8 + 8)) break;
        v9 = (v7 + 2) << 1;
        v10 = v8 + ((v7 + v9) << 3);
        if (*(uint64_u *)v10 != 0) {
            ((fn_t)a3)(a2, v10) /* likely */;
        }
        v11 = *(ptr_u *)v6;
        v12 = *(uint64_u *)(v11 + 8);
        if ((int64_t)v7 > (int64_t)v12) continue;
        v7 = v7 + 1;
        if (v7 > v12) continue;
        v13 = v11 + ((v7 + v9) << 3);
        while (*(uint64_u *)v13 == -2) {
            v7 = v7 + 1;
            if (v7 > v12) break;
            v13 = v13 + 24;
        }
    }
    return;
}
