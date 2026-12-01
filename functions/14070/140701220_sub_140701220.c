/* sub_140701220 @ 0x140701220
 * 188 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070127d sub_140565960
 *   0x1407012a7 (indirect)
 *   0x1407012ba sub_14036db10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c88f20 slot 82, class_141c89c80 slot 82
 * vtable slots:
 *   slot 82 of 0x141c88f20 vtable_141c88f20 [code]
 *   slot 82 of 0x141c89c80 vtable_141c89c80 [code]
 * interface:
 *   signature: i32@rax sub_140701220(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140701220_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140701220_2) == 120, "");

struct s_140701220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[192];
    uint64_t f0xc8_64; /* pointer */
    uint8_t _pad_0xd0[16];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140701220_0) == 228, "");

// 0x140701220 sub_140701220 (188 bytes)
// likely: the result (heuristic)
int32_t sub_140701220(struct s_140701220_0 *a1, uint128_t a2, struct s_140701220_2 *a3, uint8_t a4)
{
    int64_t v1;
    uint64_t local_18;
    uint32_t local_10;

    if (a3->f0x70_64 != 0) {
        local_18 = 0;
        local_10 = 0;
        v1 = sub_140565960((void *)a1 + 200, a2, &local_18);
        *(uint8_t *)((int64_t)(int32_t)v1 * 68 + a1->f0xc8_64 + 64) = a4;
        VCALL(a1, 84)(a1, (uint32_t)v1, a3) /* likely */;
        sub_14036db10((void *)a1 + 200, a1->f0xe0_32);
        return v1;
    }
    return 0xffffffff;
}
