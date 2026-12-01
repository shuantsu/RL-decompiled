/* class_141f23b68::vf8 @ 0x1410a5260
 * name: class_141f23b68::vf8 (vtable); C name class_141f23b68__vf8
 * 218 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a5326 sub_1410a8dd0
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23b68 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x141f23b68 vtable_141f23b68 [code]
 * interface:
 *   signature: i32@rax class_141f23b68__vf8(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23b68; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

struct s_1410a5260_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a5260_33 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a5260_32) == 36, "");

struct s_1410a5260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1410a8dd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a5260_33) == 104, "");

struct s_1410a8dd0_0; /* likely: accessed elsewhere (types.h) */

// 0x1410a5260 class_141f23b68__vf8 (218 bytes)
// likely: the result (heuristic)
int32_t class_141f23b68__vf8(struct class_141f23b68 *this, uint32_t a2, uint8_t a3, uint8_t a4)
{
    void *v1, *v3, *v7, *v10;
    uint64_t v2, v4, v8, v11;
    struct s_1410a5260_32 *v5;
    struct s_1410a5260_33 *v6;
    uint8_t v9;
    int8_t v12;

    v1 = (void *)this->f0x8_64;
    v2 = this->f0x10_32;
    v3 = v1 + v2 * 24;
    if (v1 != v3) {
        while (*(uint32_u *)v1 != a2) {
            v1 = v1 + 24;
            if (v1 == v3) break;
        }
    }
    v4 = v1 == v3 ? 0 : (uint64_t)v1 + 8;
    if (v4 == 0) {
        return 2;
    }
    v5 = *(ptr_u *)(v4 + 8);
    v6 = (struct s_1410a5260_33 *)v5->f0x0_64;
    if (v5 == NULL) {
        return 2;
    }
    v7 = (void *)v5->f0x18_64;
    v8 = v5->f0x20_32 + (uint64_t)v7;
    for (; (uint64_t)v7 != v8; v7 = (uint64_t)v7 + 1) {
        if (*(uint8_t *)v7 != a4) continue;
        *(uint8_t *)v7 = a3;
        v9 = 0;
        v10 = (void *)v5->f0x18_64;
        v11 = v5->f0x20_32 + (uint64_t)v10;
        while ((uint64_t)v10 != v11) {
            v12 = *(uint8_t *)v10;
            v9 = v12 <= (int8_t)v9 ? (uint32_t)v9 : (uint32_t)(uint8_t)v12;
            v10 = v10 + 1;
        }
        sub_1410a8dd0(v6->f0x60_64, v6, v9);
        return 1;
    }
    return 2;
}
