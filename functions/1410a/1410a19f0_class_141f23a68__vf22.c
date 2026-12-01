/* class_141f23a68::vf22 @ 0x1410a19f0
 * name: class_141f23a68::vf22 (vtable); C name class_141f23a68__vf22
 * 243 bytes, 12 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a1a4b (indirect)
 *   0x1410a1a91 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23a68 (slot 22, overrides _purecall) [likely]
 * vtable slots:
 *   slot 22 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: i64@rax class_141f23a68__vf22(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23a68; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xa0_64 */

struct s_1410a19f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a19f0_32 * */
    uint64_t f0x8_64; /* struct s_1410a19f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a19f0_32) == 16, "");

struct s_1410a19f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a19f0_33) == 120, "");

// 0x1410a19f0 class_141f23a68__vf22 (243 bytes)
// likely: the result (heuristic)
uint64_t class_141f23a68__vf22(struct class_141f23a68 *this, void *a2, void *a3)
{
    struct s_1410a19f0_32 *v1, *v2, *v5;
    struct s_1410a19f0_33 *v3, *v4, *v6;
    int64_t v7, v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1410a19f0_32 *)this->f0xa0_64;
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)a3 = 0;
        return 0;
    }
    if (this->f0x10_64 == 0) {
        v2 = (struct s_1410a19f0_32 *)v1->f0x0_64;
        v1 = v2 != NULL ? v2 : v1;
    }
    v3 = (struct s_1410a19f0_33 *)v1->f0x8_64;
    VCALL(v3, 22)(v3, &shadow_0, &shadow_3) /* likely */;
    *(uint64_u *)a2 = *(uint64_u *)(v1->f0x8_64 + 112) + shadow_0;
    v4 = (struct s_1410a19f0_33 *)v1->f0x8_64;
    *(uint64_u *)a3 = v4->f0x70_64 + shadow_3;
    v5 = (struct s_1410a19f0_32 *)v1->f0x0_64;
    if (v5 == NULL) {
        return (uint64_t)v4;
    }
    do {
        v6 = (struct s_1410a19f0_33 *)v5->f0x8_64;
        VCALL(v6, 22)(v6, &shadow_0, &shadow_3) /* likely */;
        v7 = shadow_0 + *(uint64_u *)(v5->f0x8_64 + 112);
        shadow_0 = v7;
        if (v7 < *(int64_u *)a2) {
            *(uint64_u *)a2 = v7;
        }
        v4 = (struct s_1410a19f0_33 *)v5->f0x8_64;
        v8 = shadow_3 + v4->f0x70_64;
        shadow_3 = v8;
        if (v8 < *(int64_u *)a3) {
            *(uint64_u *)a3 = v8;
        }
        v5 = (struct s_1410a19f0_32 *)v5->f0x0_64;
    } while (v5 != NULL);
    return (uint64_t)v4;
}
