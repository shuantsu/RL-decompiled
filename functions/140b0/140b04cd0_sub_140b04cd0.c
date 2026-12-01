/* sub_140b04cd0 @ 0x140b04cd0
 * 303 bytes, 20 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b04d14 sub_1402d7bd0
 *   0x140b04d36 sub_140324c10
 *   0x140b04d91 sub_14060dcb0
 *   0x140b04df4 sub_14030d350
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d42218 slot 6, class_141ecb690 slot 6, class_141ed89f8 slot 6
 * vtable slots:
 *   slot 6 of 0x141d42790 vtable_141d42790 [code]
 *   slot 6 of 0x141ecbc08 vtable_141ecbc08 [code]
 *   slot 6 of 0x141ed8f70 vtable_141ed8f70 [code]
 * interface:
 *   signature: void sub_140b04cd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b04cd0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b04cd0_2) == 112, "");

struct class_141b7b080; /* likely: a class, its layout is in types.h */

struct s_140b04cd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[39];
    uint64_t f0x30_64; /* struct s_140b04cd0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b04cd0_32) == 56, "");

// 0x140b04cd0 sub_140b04cd0 (303 bytes)
// likely: that there is no result (heuristic)
void sub_140b04cd0(struct class_141b7b080 *this, uint64_t a2, struct s_140b04cd0_2 *a3)
{
    void *v1, *v12;
    int32_t v2, v3, v4, v7, v9, v11;
    uint64_t v5, v6, v13;
    struct s_140b04cd0_32 *v8;
    struct s_140b04cd0_2 *v10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == 0) {
        return;
    }
    if (a3 == NULL) {
        v1 = (void *)this - 600;
    } else {
        v2 = a3->f0x68_32;
        v3 = a3->f0x6c_32;
        v4 = v2 + 1;
        a3->f0x68_32 = v4;
        if (v4 > v3) {
            v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 8);
            a3->f0x6c_32 = v5;
            v6 = a3->f0x60_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a3->f0x60_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
            }
        }
        v1 = (void *)this - 600;
        *(ptr_u *)(a3->f0x60_64 + ((int64_t)v2 << 3)) = v1;
    }
    v7 = *(uint32_u *)((void *)this + 136);
    if (v7 >= 1) {
        v8 = *(ptr_u *)((void *)this + 128);
        v9 = 0;
        do {
            if (v8->f0x0_64 != a2 || v8->f0x8_8 != 6) goto continue_140b04d7b;
            v10 = (struct s_140b04cd0_2 *)v8->f0x30_64;
            if (v10 != a3) {
                shadow_1 = (uint64_t)v1;
                sub_14030d350((void *)v10 + 96, &shadow_1);
            }
            v8->f0x30_64 = (uint64_t)a3;
            return;
        continue_140b04d7b:
            v11 = v9 + 1;
            v8 = (void *)v8 + 72;
            v9 = v11;
        } while (v9 < v7);
    }
    v12 = (void *)this + 128;
    v13 = (int64_t)(int32_t)sub_14060dcb0(v12, 1) * 72;
    *(uint64_u *)(v13 + *(uint64_u *)v12) = a2;
    *(uint8_t *)(v13 + *(uint64_u *)v12 + 8) = 6;
    *(ptr_u *)(v13 + *(uint64_u *)v12 + 48) = a3;
    return;
}
