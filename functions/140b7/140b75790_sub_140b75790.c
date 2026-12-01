/* sub_140b75790 @ 0x140b75790
 * 481 bytes, 19 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b75893 sub_140b71c00
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b75790(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b75790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_140b75790_32 * */
    uint32_t f0x290_32;
    uint8_t _pad_0x294[156];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b75790_0) == 824, "");

struct s_140b75790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b75790_32) == 56, "");

// 0x140b75790 sub_140b75790 (481 bytes)
// likely: that there is no result (heuristic)
void sub_140b75790(struct s_140b75790_0 *a1)
{
    uint64_t v1, v3, v7, v8, v9, v10;
    int32_t v2, v11, v12, v13;
    uint32_t v4, v5, v6;

    if ((int32_t)a1->f0x290_32 >= 1) {
        *(uint32_u *)(a1->f0x288_64 + 40) = 0;
        *(uint32_u *)(a1->f0x288_64 + 44) = 0;
        *(uint32_u *)(a1->f0x288_64 + 48) = a1->f0x330_32 - 1;
        *(uint32_u *)(a1->f0x288_64 + 52) = a1->f0x334_32 - 1;
    }
    if ((int32_t)a1->f0x290_32 < 2) {
        return;
    }
    v1 = 56;
    v2 = 1;
    do {
        v3 = a1->f0x288_64 + v1;
        if (*(uint32_u *)(v3 + 24) == -1) goto continue_b16;
        *(uint32_u *)(v3 + 40) = a1->f0x330_32 - 1;
        *(uint32_u *)(v1 + a1->f0x288_64 + 44) = a1->f0x334_32 - 1;
        *(uint32_u *)(v1 + a1->f0x288_64 + 52) = 0;
        *(uint32_u *)(v1 + a1->f0x288_64 + 48) = 0;
        if ((int32_t)a1->f0x330_32 >= 1) {
            v4 = 0;
            v5 = 0;
            do {
                if ((int32_t)a1->f0x334_32 < 1) goto continue_b13;
                v6 = 0;
                do {
                    if (*(uint8_t *)sub_140b71c00(a1, a1->f0x288_64 + 24 + (int64_t)v2 * 56, v4, v6) != 0) {
                        v7 = a1->f0x288_64 + v1 + 40;
                        *(uint32_u *)v7 = *(int32_u *)v7 <= (int32_t)v4 ? *(uint32_u *)v7 : v4;
                        v8 = a1->f0x288_64 + v1 + 44;
                        *(uint32_u *)v8 = *(int32_u *)v8 <= (int32_t)v6 ? *(uint32_u *)v8 : v6;
                        v9 = a1->f0x288_64 + v1 + 48;
                        *(uint32_u *)v9 = *(int32_u *)v9 >= (int32_t)v4 ? *(uint32_u *)v9 : v4;
                        v10 = a1->f0x288_64 + v1 + 52;
                        *(uint32_u *)v10 = *(int32_u *)v10 >= (int32_t)v6 ? *(uint32_u *)v10 : v6;
                        v5 = 1;
                    }
                    v11 = v6 + 1;
                    v6 = v11;
                } while ((int32_t)v6 < (int32_t)a1->f0x334_32);
            continue_b13:
                v12 = v4 + 1;
                v4 = v12;
            } while ((int32_t)v4 < (int32_t)a1->f0x330_32);
            if (v5 != 0) goto continue_b16;
        }
        *(uint32_u *)(v1 + a1->f0x288_64 + 52) = 0;
        *(uint32_u *)(v1 + a1->f0x288_64 + 48) = 0;
        *(uint32_u *)(v1 + a1->f0x288_64 + 44) = 0;
        *(uint32_u *)(v1 + a1->f0x288_64 + 40) = 0;
    continue_b16:
        v13 = v2 + 1;
        v1 = v1 + 56;
        v2 = v13;
    } while (v2 < (int32_t)a1->f0x290_32);
    return;
}
