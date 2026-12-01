/* class_141d5ff78::vf2 @ 0x140b7cb70
 * name: class_141d5ff78::vf2 (vtable); C name class_141d5ff78__vf2
 * 216 bytes, 11 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d5ff78 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141d5ff78 vtable_141d5ff78 [code]
 * interface:
 *   signature: void class_141d5ff78__vf2(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bab118::vf3 at 0x1404b2b07, through class_141bab118::vf2 (vf2__purecall)
 */
struct class_141d5ff78; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0x140_64 */

struct s_140b7cb70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[176];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7cb70_32) == 824, "");

// 0x140b7cb70 class_141d5ff78__vf2 (216 bytes)
// likely: that there is no result (heuristic)
void class_141d5ff78__vf2(struct class_141d5ff78 *this, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_140b7cb70_32 *v2;
    int32_t v3, v5, v7, v8, v11;
    uint32_t v4, v9, v10, v12, v13, v14, v16;
    uint64_t v6, v15;

    v1 = (void *)a5;
    v2 = (struct s_140b7cb70_32 *)this->f0xe0_64;
    v3 = (a2 - (a2 >> 31)) >> 1;
    v4 = v2->f0x330_32;
    v5 = v4 - 1;
    v6 = this->f0x140_64 + ((int64_t)v3 << 3);
    v7 = *(uint32_u *)v6;
    v8 = *(uint32_u *)(v6 + 4);
    if (v7 > -1) {
        v9 = v7 < v5 ? v7 : v5;
    } else {
        v9 = 0;
    }
    if (v8 < 0) {
        v10 = 0;
    } else {
        v11 = v2->f0x334_32 - 1;
        v10 = v8 < v11 ? v8 : v11;
    }
    v12 = v3 << 2;
    v13 = (uint32_t)a2 & 1;
    if ((*(uint8_t *)((int32_t)(v4 * v10 + v9) + v2->f0x278_64) & 2) != 0) {
        v14 = v12 + 1;
        if (v13 == 0) {
            v15 = v12;
            v16 = v12 + 3;
        } else {
            v15 = v12;
            v16 = v14;
            v14 = v12;
        }
    } else {
        v14 = v12;
        v15 = (v13 ^ 1) + v12;
        v16 = (uint32_t)(((uint64_t)v13 << 1) + 1) + v12;
    }
    *(uint32_u *)a3 = v14;
    *(uint32_u *)a4 = v15 + 2;
    *(uint32_u *)v1 = v16;
    return;
}
