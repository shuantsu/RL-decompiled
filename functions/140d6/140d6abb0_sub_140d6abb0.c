/* sub_140d6abb0 @ 0x140d6abb0
 * 208 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6abc2 sub_140550b30
 *   0x140d6ac1c sub_1403a9c70
 *   0x140d6ac2f (indirect)
 *   0x140d6ac5c sub_140550b30
 *   0x140d6ac70 sub_140d74d80
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250f580 g_14250f580 write|addr|indexed 8
 *   0x14250f7b0 g_14250f7b0 read 8
 * interface:
 *   signature: void sub_140d6abb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d6abb0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140d6abb0_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6abb0_0) == 32, "");

struct s_140d6abb0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140d6abb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6abb0_32) == 16, "");

struct s_140d6abb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6abb0_33) == 8, "");

// 0x140d6abb0 sub_140d6abb0 (208 bytes)
// likely: that there is no result (heuristic)
void sub_140d6abb0(struct s_140d6abb0_0 *a1)
{
    uint32_t v1;
    struct s_140d6abb0_32 *v2;
    int32_t v3;
    uint64_t v4, v6;
    struct s_140d6abb0_33 *v5;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x0_32 == 19) {
        return;
    }
    if ((uint32_t)sub_140550b30() == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = (struct s_140d6abb0_32 *)a1->f0x8_64;
    if (v1 != 0) {
        local_38 = a1->f0x10_64;
        local_30 = a1->f0x18_64;
        local_48 = v1;
        local_40 = (uint64_t)v2;
        if (v1 != 19) {
            if ((uint32_t)sub_140550b30() != 0) {
                sub_140d74d80(v2->f0x8_64, v2->f0x0_32, &local_48);
            }
        }
    } else {
        v3 = v2->f0x0_32;
        if (v3 <= 3) {
            shadow_0 = v3;
            v4 = *(uint64_u *)&g_14250f7b0;
            *(uint64_u *)(g_14250f580 + (int64_t)v3 * 56) = 0;
            v5 = (struct s_140d6abb0_33 *)v2->f0x8_64;
            v6 = *(uint64_u *)(v5->f0x0_64 + 536);
            ((fn_t)v6)(v5, sub_1403a9c70(v5, v4, 0), &shadow_0, 0) /* likely */;
            return;
        }
    }
    return;
}
