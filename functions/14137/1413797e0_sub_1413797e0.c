/* sub_1413797e0 @ 0x1413797e0
 * 169 bytes, 4 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141379851 (indirect)
 *   0x141379862 sub_141377c00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413797e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413797e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413797e0_32) == 12, "");

struct s_1413797e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413797e0_33) == 160, "");

// 0x1413797e0 sub_1413797e0 (169 bytes)
// likely: the result (heuristic)
void *sub_1413797e0(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1413797e0_32 *v3;
    void *v4, *v5;
    struct s_1413797e0_33 *v6;

    v1 = (uint64_t)a1 & 0xfffffffffffff000;
    v2 = *(uint64_u *)(v1 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)a1 - v1 - 56) / 56) << 3);
    v3 = *(ptr_u *)a1;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 | a2;
    } else {
        v4 = (void *)(v2 + 40);
        v5 = *(ptr_u *)v4;
        v6 = *(ptr_u *)(v1 + 24);
        *(uint64_u *)v4 = VCALL(v5, 1)(v5, v6->f0x98_64 + 16) /* likely */;
        *(uint64_u *)a1 = sub_141377c00(v6, a1, a2);
    }
    return *(ptr_u *)(v2 + 40);
}
