/* sub_1413c8540 @ 0x1413c8540
 * 151 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c859d sub_1413797e0
 *   0x1413c85c7 sub_1413791d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413c8540(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c8540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413c8540_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c8540_0) == 40, "");

struct s_1413c8540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c8540_32) == 11, "");

struct s_1413c8540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c8540_33) == 12, "");

struct s_1413c8540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c8540_34) == 48, "");

// 0x1413c8540 sub_1413c8540 (151 bytes)
// likely: the result (heuristic)
uint64_t sub_1413c8540(struct s_1413c8540_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1413c8540_33 *v3;
    struct s_1413c8540_34 *v4;

    v1 = (uint64_t)a1 & 0xfffffffffffff000;
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v1 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)a1 - v1 - 56) / 56) << 3) + 40) + 10) & 1;
    if (v2 == a2) {
        v3 = (struct s_1413c8540_33 *)(uint64_t)v2;
    } else {
        v3 = (struct s_1413c8540_33 *)sub_1413797e0(a1, 4);
        v3->f0xa_16 = v3->f0xa_16 & 0xfffe;
        v3->f0xa_16 = v3->f0xa_16 | (a2 != 0);
        v4 = (struct s_1413c8540_34 *)a1->f0x20_64;
        if (v4 != NULL && v4->f0x28_64 == 0) {
            v3 = (struct s_1413c8540_33 *)sub_1413791d0(v4);
        }
    }
    return (uint64_t)v3;
}
