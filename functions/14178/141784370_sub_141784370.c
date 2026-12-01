/* sub_141784370 @ 0x141784370
 * 725 bytes, 15 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417843ec sub_14177ad10
 *   0x1417843fd sub_14177ace0
 *   0x14178441f sub_141771df0
 *   0x141784430 sub_14177ace0
 *   0x141784584 sub_141784370
 *   0x1417845c2 sub_14177bcf0
 *   0x1417845dc memcpy (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_142074030 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141784370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141784370_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784370_2) == 16, "");

struct s_141784370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784370_1) == 52, "");

struct class_142074030; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, f0x78_32 */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_141784370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784370_32) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_141784370_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784370_33) == 12, "");

// 0x141784370 sub_141784370 (725 bytes)
// likely: that there is no result (heuristic)
void sub_141784370(struct class_142074030 *this, struct s_141784370_1 *a2, struct s_141784370_2 *a3)
{
    void *v1;
    struct s_141784370_32 *v2;
    uint32_t v3, v8, v21;
    struct s_141784370_33 *v4;
    float v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v7, v19, v20, v22;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint8_t local_d8[12];
    uint8_t local_cc[12];
    uint8_t local_c0[12];
    uint8_t local_b4[12];

    for (;;) {
        v1 = (void *)a2 + 12;
        v2 = (struct s_141784370_32 *)sub_14177ace0(sub_14177ad10(v1, local_d8, a2), local_cc, 0.5f);
        v3 = v2->f0x8_32;
        *(uint64_u *)local_f8 = v2->f0x0_64;
        local_f0 = v3;
        v4 = (struct s_141784370_33 *)sub_14177ace0(sub_141771df0(v1, local_c0, a2), local_b4, 0.5f);
        v5 = this->f0x50_f32 - *(float_u *)local_f8;
        v6 = this->f0x38_f32;
        v7 = v4->f0x0_64;
        v8 = v4->f0x8_32;
        this->f0x78_32 = this->f0x78_32 + 1;
        *(uint64_u *)local_e8 = v7;
        v9 = *(float_u *)local_e8;
        local_e0 = v8;
        if (as_f32(as_u32(v5) & 0x7fffffff) > v6 + v9) break;
        v10 = this->f0x54_f32 - *(float_u *)&local_f8[4];
        v11 = this->f0x3c_f32;
        v12 = *(float_u *)&local_e8[4];
        if (as_f32(as_u32(v10) & 0x7fffffff) > v11 + v12) break;
        v13 = this->f0x58_f32 - as_f32(local_f0);
        v14 = this->f0x40_f32;
        v15 = as_f32(local_e0);
        if (as_f32(as_u32(v13) & 0x7fffffff) > v14 + v15) break;
        v16 = this->f0x48_f32;
        v17 = this->f0x4c_f32;
        if (as_f32((uint32_t)((uint128_t)as_u32(v16 * v13 - v17 * v10) & 0x7fffffff)) > v11 * v15 + v14 * v12) break;
        v18 = this->f0x44_f32;
        if (as_f32(as_u32(v17 * v5 - v18 * v13) & 0x7fffffff) > v6 * v15 + v14 * v9) break;
        if (as_f32((uint32_t)((uint128_t)as_u32(v18 * v10 - v16 * v5) & 0x7fffffff)) > v11 * v9 + v6 * v12) break;
        v19 = a2->f0x18_64 & 0xfffffffffffffffe;
        if (v19 != 0) goto continue_141784584;
        v20 = a2->f0x28_64;
        v21 = a2->f0x30_32;
        if (v20 == 0 || v21 == 0) break;
        if (a3->f0x4_32 + v21 > a3->f0x0_32) {
            sub_14177bcf0(a3, v21);
        }
        memcpy(a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 2), v20, (uint64_t)v21 << 2) /* likely */;
        a3->f0x4_32 = a3->f0x4_32 + v21;
        break;
    continue_141784584:
        sub_141784370(this, v19, a3) /* likely */;
        v22 = a2->f0x18_64 & 0xfffffffffffffffe;
        a2 = (struct s_141784370_1 *)(v22 == 0 ? 0 : v22 + 56);
    }
    return;
}
