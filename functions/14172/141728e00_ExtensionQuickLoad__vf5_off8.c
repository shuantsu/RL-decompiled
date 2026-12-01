/* ExtensionQuickLoad::vf5_off8 @ 0x141728e00
 * name: ExtensionQuickLoad::vf5_off8 (vtable); C name ExtensionQuickLoad__vf5_off8
 * 228 bytes, 22 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141728ec2 sub_141729600
 *   0x141728ed1 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: ExtensionQuickLoad (slot 5 of its table at +0x8, overrides _purecall)
 * vtable slots:
 *   slot 5 of 0x14206e890 ExtensionQuickLoad [msvc]
 * interface:
 *   signature: void ExtensionQuickLoad__vf5_off8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxUserAllocator; /* likely: a class, its layout is in types.h */

struct s_141728e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141728e00_32) == 64, "");

struct s_141728e00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141728e00_33) == 24, "");

struct s_141728e00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141728e00_34 * */
    uint64_t f0x18_64; /* struct s_141728e00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141728e00_34) == 32, "");

// 0x141728e00 ExtensionQuickLoad__vf5_off8 (228 bytes)
// likely: that there is no result (heuristic)
void ExtensionQuickLoad__vf5_off8(struct NxUserAllocator *this, uint64_t a2)
{
    void *v1, *v3, *v4, *v12;
    struct s_141728e00_32 *v2, *v9;
    struct s_141728e00_33 *v5;
    uint64_t v6, v8, v10, v11;
    struct s_141728e00_34 *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint8_t *)((void *)this + 33) != 0) {
        return;
    }
    v1 = (void *)this + 104;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = *(ptr_u *)((void *)this + 8);
        VCALL(v3, 5)(v3, a2, v2) /* likely */; return;
    }
    v4 = (void *)this + 112;
    v5 = *(ptr_u *)v4;
    if (v5 == NULL || a2 < v5->f0x0_64 || a2 >= v5->f0x8_64) {
        v6 = v2->f0x38_64 + (uint64_t)(uint16_t)(a2 >> 8) * 24;
        v7 = *(ptr_u *)(v6 + 16);
        while ((uint64_t)v7 != v6 && v7 != NULL) {
            v5 = (struct s_141728e00_33 *)v7->f0x18_64;
            if (a2 >= v5->f0x0_64 && a2 < v5->f0x8_64) goto L_b14;
            v7 = (struct s_141728e00_34 *)v7->f0x10_64;
        }
        v5 = NULL;
    L_b14:
        *(ptr_u *)v4 = v5;
    }
    if (v5 != NULL) {
        v8 = v5->f0x10_64;
        v5->f0x10_64 = v8 - 1;
        if (v8 != 1) {
            return;
        }
        v9 = *(ptr_u *)v1;
        *(uint64_u *)v4 = 0;
        v10 = v5->f0x0_64;
        v11 = v5->f0x8_64 - 1;
        shadow_0 = (uint64_t)v5;
        sub_141729600(v9, &shadow_0, v10, v11);
    }
    v12 = *(ptr_u *)((void *)this + 8);
    VCALL(v12, 5)(v12) /* likely */;
    return;
}
