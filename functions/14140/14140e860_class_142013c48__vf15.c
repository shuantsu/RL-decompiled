/* class_142013c48::vf15 @ 0x14140e860
 * name: class_142013c48::vf15 (vtable); C name class_142013c48__vf15
 * 326 bytes, 21 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140e91e sub_1413bdf60
 *   0x14140e93a sub_141373e20
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142013c48 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x142013c48 vtable_142013c48 [code]
 * interface:
 *   signature: i64@rax class_142013c48__vf15(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013c48; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_14140e860_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e860_2) == 16, "");

struct s_14140e860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e860_32) == 16, "");

struct s_14140e860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e860_33) == 16, "");

// 0x14140e860 class_142013c48__vf15 (326 bytes)
// likely: the result (heuristic)
uint64_t class_142013c48__vf15(struct class_142013c48 *this, uint32_t a2, struct s_14140e860_2 *a3)
{
    struct s_14140e860_32 *v1;
    uint64_t v2, v4, v7, v10, v13;
    void *v3, *v6, *v11, *v14;
    uint128_t v5;
    uint32_t v8;
    struct s_14140e860_33 *v9, *v12;
    uint8_t local_28[16];

    v1 = (struct s_14140e860_32 *)this->f0x28_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        while (*(uint64_u *)v3 == -2) {
            v4 = v4 + 1;
            if (v4 > v2) break;
            v3 = v3 + 32;
        }
        *(ptr_u *)local_28 = (void *)this + 40;
        *(uint64_u *)&local_28[8] = v4;
        v5 = *(uint128_u *)local_28;
    } else {
        v5 = 0;
    }
    *(uint128_u *)local_28 = v5;
    v6 = *(ptr_u *)local_28;
    v7 = *(uint64_u *)&local_28[8];
    v8 = 0;
    while (v6 != NULL) {
        v9 = *(ptr_u *)v6;
        if (v9 == NULL || (int64_t)v7 > (int64_t)v9->f0x8_64) break;
        v10 = (v7 << 5) + (uint64_t)v9;
        if (a2 == *(uint32_u *)(v10 + 40)) {
            sub_1413bdf60(a3, __noarg, a3->f0x8_64 + 1);
            v11 = (void *)(a3->f0x0_64 + ((a3->f0x8_64 - 1) << 3));
            if (v11 != NULL) {
                sub_141373e20(v11, v10 + 32);
            }
            v8 = v8 + 1;
        }
        v12 = *(ptr_u *)v6;
        v13 = v12->f0x8_64;
        if ((int64_t)v7 > (int64_t)v13) continue;
        v7 = v7 + 1;
        if (v7 > v13) continue;
        v14 = (void *)v12 + ((v7 << 5) + 16);
        while (*(uint64_u *)v14 == -2) {
            v7 = v7 + 1;
            if (v7 > v13) break;
            v14 = v14 + 32;
        }
    }
    return v8 != 0 ? (uint64_t)a3 : 0;
}
