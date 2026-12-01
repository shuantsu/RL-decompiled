/* sub_1402c4f20 @ 0x1402c4f20
 * 200 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c4fb3 sub_1402c6490
 *   0x1402c4fda (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402c4f20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c4f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[11];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[288];
    uint64_t f0x218_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c4f20_0) == 544, "");

// 0x1402c4f20 sub_1402c4f20 (200 bytes)
// likely: the result (heuristic)
uint64_t sub_1402c4f20(struct s_1402c4f20_0 *a1, void *a2)
{
    void *v1, *v4;
    uint128_t v2;
    uint32_t v3;
    uint64_t v5;

    v1 = (void *)a1 + 16;
    if ((a1->f0xe8_8 & 2) == 0) {
        *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)a2;
        *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)(a2 + 16);
        *(uint128_u *)((void *)a1 + 112) = *(uint128_u *)(a2 + 32);
        v2 = *(uint128_u *)(a2 + 48);
    } else {
        *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)v1;
        *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)((void *)a1 + 32);
        *(uint128_u *)((void *)a1 + 112) = *(uint128_u *)((void *)a1 + 48);
        v2 = *(uint128_u *)((void *)a1 + 64);
    }
    *(uint128_u *)((void *)a1 + 128) = v2;
    *(uint128_u *)((void *)a1 + 144) = *(uint128_u *)((void *)a1 + 352);
    *(uint128_u *)((void *)a1 + 160) = *(uint128_u *)((void *)a1 + 368);
    *(uint128_u *)v1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)(a2 + 16);
    *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)(a2 + 32);
    *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)(a2 + 48);
    sub_1402c6490(a1);
    v3 = a1->f0xf4_32;
    if (v3 == 2 || v3 == 5) {
        v4 = (void *)a1->f0x218_64;
        if (v4 == NULL) {
            v5 = v3;
        } else {
            v5 = VCALL(v4, 2)(v4, v1) /* likely */;
        }
    } else {
        v5 = v3;
    }
    return v5;
}
