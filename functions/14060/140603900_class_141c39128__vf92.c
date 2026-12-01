/* class_141c39128::vf92 @ 0x140603900
 * name: class_141c39128::vf92 (vtable); C name class_141c39128__vf92
 * 180 bytes, 10 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060393b sub_1405e1ac0
 *   0x140603946 (indirect)
 *   0x14060397a sub_140324820
 *   0x140603998 (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c39128 (slot 92, overrides sub_140602550; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 92 of 0x141c39128 vtable_141c39128 [code]
 *   slot 92 of 0x141c39530 vtable_141c39530 [code]
 * interface:
 *   signature: void class_141c39128__vf92(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c39128; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32 */

struct s_140603900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1405ef820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140603900_32) == 16, "");

struct s_1405ef820_0; /* likely: accessed elsewhere (types.h) */

struct s_140603900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140603900_33) == 316, "");

// 0x140603900 class_141c39128__vf92 (180 bytes)
// likely: that there is no result (heuristic)
void class_141c39128__vf92(struct class_141c39128 *this)
{
    struct s_1405ef820_0 *v1;
    uint128_t v2;
    void *v3, *v5;
    int32_t v4, v7, v9;
    uint64_t v6;
    uint32_t v8;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(this->f0x130_64 + 8);
    if (v1 != NULL) {
        local_18 = 0;
        *(uint64_u *)local_10 = 0;
        shadow_0 = 0;
        sub_1405e1ac0(v1, &local_18, 0);
        v2 = this->vt->vf128(this) /* likely */;
        v3 = (void *)local_18;
        v4 = *(uint32_u *)local_10;
        if (v4 >= 1) {
            v5 = v3;
            v6 = (uint32_t)v4;
            do {
                *(uint32_u *)(*(uint64_u *)v5 + 312) = v2;
                v5 = v5 + 8;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        if (v3 != NULL) {
            sub_140324820(v3) /* likely */;
        }
    }
    v7 = this->f0x138_32;
    if (v7 >= 1) {
        v8 = 0;
        do {
            this->vt->vf127(this, v8) /* likely */;
            v9 = v8 + 1;
            v8 = v9;
        } while ((int32_t)v8 < v7);
    }
    return;
}
