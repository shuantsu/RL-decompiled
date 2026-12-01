/* sub_141379650 @ 0x141379650
 * 272 bytes, 19 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141379710 (indirect)
 *   0x141379733 sub_141379550
 *   0x14137973b sub_1413778a0
 *   0x14137974d (indirect)
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141379650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141379550_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141379650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141379650_32 * */
    uint64_t f0x28_64; /* struct s_141379650_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379650_1) == 48, "");

struct s_141379550_0; /* likely: accessed elsewhere (types.h) */

struct s_141379650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141379650_32 * */
    uint64_t f0x10_64; /* struct s_141379650_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379650_32) == 24, "");

struct s_141379650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141379650_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379650_33) == 56, "");

struct s_141379650_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141379650_34 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379650_34) == 12, "");

// 0x141379650 sub_141379650 (272 bytes)
// likely: that there is no result (heuristic)
void sub_141379650(struct s_141379550_0 *a1, struct s_141379650_1 *a2)
{
    struct s_141379650_32 *v1;
    void *v2, *v6, *v10, *v12;
    struct s_141379650_33 *v3;
    struct s_141379650_34 *v4;
    uint32_t v5, v11;
    uint64_t v7, v8;
    int64_t v9;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_141379650_32 *)a2->f0x20_64;
    v2 = (void *)a2 + 24;
    while (v1 != v2) {
        v3 = (struct s_141379650_33 *)v1->f0x10_64;
        if (v3 != NULL) {
            v3->f0x30_64 = (uint64_t)v1;
        }
        v1 = (struct s_141379650_32 *)v1->f0x8_64;
    }
    v4 = (struct s_141379650_34 *)a2->f0x28_64;
    while (v4 != NULL) {
        if (v4->f0x8_32 == 0) goto continue_b14;
        v5 = 0;
        do {
            v6 = (void *)v4 + (((uint64_t)v5 + 1) << 4);
            v7 = *(uint64_u *)v6;
            if (v7 != 0 && (uint8_t)(*(uint32_u *)(v6 + 8) >> 31) == 0) {
                v8 = v7 & 0xfffffffffffff000;
                v9 = v7 - v8 - 56;
                v10 = *(ptr_u *)(*(uint64_u *)(v8 + 48) + ((uint64_t)(uint32_t)(v9 / 56) << 3) + 40);
                VCALL(v10, 4)(v10, (int64_t)mulhi_s64((uint64_t)v9, 0x4924924924924925) >> 4, v8) /* likely */;
            }
            v11 = v5 + 1;
            v5 = v11;
        } while (v5 < v4->f0x8_32);
    continue_b14:
        v4 = (struct s_141379650_34 *)v4->f0x0_64;
    }
    sub_141379550(a1, (void *)a2 + 80);
    sub_1413778a0(a2);
    v12 = *(ptr_u *)&g_14251f348;
    VCALL(v12, 12)(v12, a2) /* likely */;
    return;
}
