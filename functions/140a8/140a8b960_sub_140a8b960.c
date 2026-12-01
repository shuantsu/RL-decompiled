/* sub_140a8b960 @ 0x140a8b960
 * 189 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8b995 (indirect)
 *   0x140a8b9e1 (indirect)
 *   0x140a8b9f4 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c3ea0 g_1422c3ea0 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a8b960(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8b960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b960_1) == 144, "");

struct s_140a8b960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64; /* struct s_140a8b960_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b960_0) == 2784, "");

struct s_140a8b960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[1336];
    uint64_t f0x670_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b960_32) == 1656, "");

// 0x140a8b960 sub_140a8b960 (189 bytes)
void sub_140a8b960(struct s_140a8b960_0 *a1, struct s_140a8b960_1 *a2)
{
    struct s_140a8b960_32 *v1;
    void *v2, *v3, *v7, *v8;
    uint32_t v4, v5, v6;

    if (*(uint32_u *)&g_1422c3ea0 == 0) {
        return;
    }
    v1 = (struct s_140a8b960_32 *)a1->f0xad8_64;
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 153)(v2, v1->f0x670_64, v1->f0x130_64) /* likely */;
    v3 = *(ptr_u *)&g_1424f43b0;
    v4 = a2->f0x84_32;
    v5 = a2->f0x80_32;
    v6 = a2->f0x88_32 + v5;
    VCALL(v3, 93)(v3, v5, v4, v6, v6, a2->f0x8c_32 + v4, 0x3f800000) /* likely */;
    v7 = *(ptr_u *)&g_1424f43b0;
    VCALL(v7, 144)(v7, a2) /* likely */;
    v8 = *(ptr_u *)&g_1424f43b0;
    VCALL(v8, 119)(v8, (void *)a2 + 4640) /* likely */; return;
}
