/* sub_14040eba0 @ 0x14040eba0
 * 227 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040ebec sub_140420460
 *   0x14040ec28 memcpy (import)
 *   0x14040ec67 sub_140324c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14040eba0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040e9d0_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14040eba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040eba0_0) == 208, "");

struct s_14040eba0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040eba0_1) == 204, "");

// 0x14040eba0 sub_14040eba0 (227 bytes)
// likely: that there is no result (heuristic)
void sub_14040eba0(struct s_14040eba0_0 *a1, struct s_14040eba0_1 *a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    if ((void *)a1 == a2) {
        return;
    }
    v1 = a2->f0xc8_32;
    a1->f0xc8_32 = 0;
    v2 = a1->f0xcc_32;
    if (v1 >= 1) {
        if (v2 != (uint32_t)v1) {
            a1->f0xcc_32 = v1;
            sub_140420460(a1, 0, (uint32_t)v1, 12);
        }
        v3 = a2->f0xc0_64;
        v4 = a1->f0xc0_64;
        memcpy((v4 == 0 ? (uint64_t)a1 : 0) | v4, (v3 == 0 ? (uint64_t)a2 : 0) | v3, (int64_t)(int32_t)a2->f0xc8_32 * 12, v3) /* likely */;
        a1->f0xc8_32 = a2->f0xc8_32;
        return;
    }
    if (v2 != 0) {
        a1->f0xcc_32 = 0;
        v5 = a1->f0xc0_64;
        if (v5 != 0) {
            a1->f0xc0_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    return;
}
