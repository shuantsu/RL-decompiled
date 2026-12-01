/* sub_140ddad20 @ 0x140ddad20
 * 201 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddad73 sub_1402d7bd0
 *   0x140ddad9b sub_140324c10
 *   0x140ddadcf sub_1407625b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ddad20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e483c8; /* likely: a class, its layout is in types.h; fields used here: f0x3a8_64, f0x3b0_32, f0x3b4_32, f0x450_32 */

struct s_140ddad20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddad20_2) == 120, "");

struct s_140ddad20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1112];
    uint32_t f0x458_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddad20_1) == 1116, "");

// 0x140ddad20 sub_140ddad20 (201 bytes)
// likely: that there is no result (heuristic)
void sub_140ddad20(struct class_141e483c8 *a1, struct s_140ddad20_1 *a2, struct s_140ddad20_2 *a3)
{
    uint32_t v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6;
    void *v7;
    uint32_t local_18;
    uint64_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x450_32;
    a1->f0x450_32 = v1 + 1;
    a3->f0x74_32 = v1;
    a2->f0x458_32 = v1;
    v2 = a1->f0x3b0_32;
    v3 = a1->f0x3b4_32;
    v4 = v2 + 1;
    a1->f0x3b0_32 = v4;
    if (v4 > v3) {
        v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 8);
        a1->f0x3b4_32 = v5;
        v6 = a1->f0x3a8_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a1->f0x3a8_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    v7 = (void *)a1->f0x3a8_64;
    local_18 = v1;
    local_10 = (uint64_t)a3;
    *(ptr_u *)(v7 + ((int64_t)v2 << 3)) = a3;
    sub_1407625b0((void *)a1 + 952, shadow_0, &local_18, 0);
    return;
}
