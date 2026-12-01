/* sub_141564a50 @ 0x141564a50
 * 306 bytes, 23 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141564a6f sub_141578f40
 *   0x141564a7f sub_141577ab0
 *   0x141564af3 sub_141543270
 *   0x141564b3e sub_141543270
 *   0x141564b68 sub_141543270
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141564a50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141561ef0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141564a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141564a50_32 * */
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564a50_0) == 88, "");

struct s_141564a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* struct s_141564a50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564a50_32) == 80, "");

// 0x141564a50 sub_141564a50 (306 bytes)
// likely: that there is no result (heuristic)
void sub_141564a50(struct s_141564a50_0 *a1, uint64_t a2)
{
    struct s_141564a50_32 *v1, *v2, *v4;
    uint32_t v3, v5, v10, v11;
    void *v6, *v7;
    uint8_t v8, v9;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_141578f40(a1, 1);
    sub_141577ab0((void *)a1 + 72, a1->f0x50_64 - 1);
    v1 = (struct s_141564a50_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct s_141564a50_32 *)v1->f0x48_64;
        if (v2 == NULL) {
            return;
        }
        v3 = (v2->f0x20_32 + 1) & 0x8fbfffff;
        v2->f0x20_32 = v3;
        if ((void *)shadow_0 != &a1->f0x18_64) {
            v2->f0x20_32 = (v3 + 1) & 0x8fbfffff;
            v4 = (struct s_141564a50_32 *)a1->f0x18_64;
            if (v4 != NULL) {
                if (((uint8_t)(uint64_t)v4 & 1) == 0) {
                    v5 = v4->f0x20_32;
                    if ((v5 & 0x3fffff) != 0) {
                        v4->f0x20_32 = v5 - 1;
                        sub_141543270(v4);
                    }
                } else {
                    a1->f0x18_64 = (uint64_t)v4 - 1;
                }
            }
            a1->f0x18_64 = (uint64_t)v2;
        }
        v6 = *(ptr_u *)v1->f0x40_64;
        v7 = v6;
        do {
            v8 = *(uint8_t *)v7;
            v9 = *(uint8_t *)(v7 + (a2 - (uint64_t)v6));
            if (v8 != v9) break;
            v7 = v7 + 1;
        } while (v9 != 0);
        if (v8 == v9) {
            if (((uint8_t)(uint64_t)v2 & 1) != 0) {
                return;
            }
            v10 = v2->f0x20_32;
            if ((v10 & 0x3fffff) == 0) {
                return;
            }
            v2->f0x20_32 = v10 - 1;
            sub_141543270(v2);
            return;
        }
        if (((uint8_t)(uint64_t)v2 & 1) != 0) goto continue_b17;
        v11 = v2->f0x20_32;
        if ((v11 & 0x3fffff) != 0) {
            v2->f0x20_32 = v11 - 1;
            sub_141543270(v2);
        }
    continue_b17:
        v1 = (struct s_141564a50_32 *)a1->f0x18_64;
    } while (v1 != NULL);
    return;
}
