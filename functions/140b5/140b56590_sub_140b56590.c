/* sub_140b56590 @ 0x140b56590
 * 176 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b56628 sub_140b56840
 * tail calls:
 *   sub_1405d54c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b56590(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b56590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_140b56590_1 * */
    uint8_t _pad_0x260[24];
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56590_0) == 656, "");

struct s_140b56590_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
    uint32_t f0x250_32;
    uint32_t f0x254_32;
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56590_1) == 608, "");

// 0x140b56590 sub_140b56590 (176 bytes)
void sub_140b56590(struct s_140b56590_0 *a1, struct s_140b56590_1 *a2, uint32_t a3)
{
    uint32_t v1, v2;

    if ((uint64_t)a2 == a1->f0x258_64 && a3 == 0) {
        return;
    }
    a1->f0x258_64 = (uint64_t)a2;
    if (a2 != NULL) {
        a1->f0x27c_32 = a2->f0x248_32;
        a1->f0x280_32 = a2->f0x24c_32;
        a1->f0x284_32 = a2->f0x250_32;
        a1->f0x288_32 = a2->f0x254_32;
        v1 = a1->f0x278_32;
        v2 = (((a2->f0x258_32 << 7) ^ v1) & 0x80) ^ v1;
        a1->f0x278_32 = v2;
        a1->f0x28c_32 = a2->f0x25c_32;
        if (((uint8_t)v2 & 1) != 0) {
            a1->f0x278_32 = v2 | 2;
        }
    }
    sub_140b56840(a1, 1);
    sub_1405d54c0(a1); return;
}
