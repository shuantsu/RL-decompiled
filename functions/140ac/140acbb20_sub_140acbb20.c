/* sub_140acbb20 @ 0x140acbb20
 * 216 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140acbb83 sub_1402f0880
 *   0x140acbb9e sub_1402f0540
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140acbb20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140acbb20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acbb20_1) == 312, "");

struct class_141d32538; /* likely: a class, its layout is in types.h */

// 0x140acbb20 sub_140acbb20 (216 bytes)
// likely: that there is no result (heuristic)
void sub_140acbb20(struct class_141d32538 *a1, struct s_140acbb20_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3;
    uint64_t v2, v9;
    uint128_t v4, v5, v6, v7, v8;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = (void *)a2->f0x58_64;
    v2 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32;
    v3 = (void *)a5;
    sub_1402f0880((void *)a1 + 112, &local_18, a2->f0x134_32, a2->f0x10_64, 0, v3) /* likely */;
    v4 = sub_1402f0540((void *)a1 + 152, a2->f0x134_32, a2->f0x10_64, v3);
    v5 = insert128((uint128_t)(((uint64_t)local_18 << 32) | 0), local_14, 0, 32);
    v6 = insert128(v_shuffle32x4(v5, v5, 2, 1, 4, 7), local_10, 0, 32);
    v7 = insert128(v_shuffle32x4(v6, v6, 3, 1, 6, 4), (uint32_t)v4, 0, 32);
    v8 = v_shuffle32x4(v7, v7, 1, 2, 7, 4);
    v9 = v2 + (uint64_t)v1;
    *(uint128_u *)(v9 + 96) = v8;
    *(uint128_u *)(v9 + 112) = v8;
    return;
}
