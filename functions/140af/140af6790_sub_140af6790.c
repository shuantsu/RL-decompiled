/* sub_140af6790 @ 0x140af6790
 * 308 bytes, 16 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af67fd sub_14030d350
 *   0x140af6842 memmove (import)
 *   0x140af685f sub_1402d7bd0
 *   0x140af688e sub_140324c10
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140af6790(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140af6790_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140af6790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6790_0) == 744, "");

// 0x140af6790 sub_140af6790 (308 bytes)
// likely: that there is no result (heuristic)
void sub_140af6790(struct s_140af6790_0 *a1, uint64_t a2, uint8_t a3)
{
    int32_t v1, v6, v10;
    uint64_t v2, v3, v7, v8, v9;
    void *v4;
    uint32_t v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0x2e0_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x2d8_64 + v2;
        if (*(uint64_u *)v3 != a2) goto continue_b13;
        if (a3 != 0 && *(uint8_t *)(v3 + 8) != a3) goto continue_b13;
        v4 = *(ptr_u *)(v3 + 48);
        if (v4 != NULL) {
            shadow_0 = (uint64_t)a1;
            sub_14030d350(v4 + 96, &shadow_0);
        }
        v2 = v2 - 72;
        v5 = v1 - 1;
        v6 = a1->f0x2e0_32 + ~v1;
        if (v6 != 0) {
            v7 = a1->f0x2d8_64;
            memmove(v7 + (int64_t)v1 * 72, v7 + (int64_t)(v1 + 1) * 72, (int64_t)v6 * 72, v7) /* likely */;
        }
        a1->f0x2e0_32 = a1->f0x2e0_32 - 1;
        v8 = sub_1402d7bd0(a1->f0x2e0_32, a1->f0x2e4_32, 72);
        if ((uint32_t)v8 == a1->f0x2e4_32) {
            v1 = v5;
            goto continue_b13;
        }
        a1->f0x2e4_32 = v8;
        v9 = a1->f0x2d8_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            a1->f0x2d8_64 = sub_140324c10(v9, (uint32_t)(v8 * 9) << 3, 8) /* likely */;
            v1 = v5;
        } else {
            v1 = v5;
        }
    continue_b13:
        v10 = v1 + 1;
        v1 = v10;
        v2 = v2 + 72;
    } while (v1 < (int32_t)a1->f0x2e0_32);
    return;
}
