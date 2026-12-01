/* sub_140a8f360 @ 0x140a8f360
 * 139 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8f38f (indirect)
 *   0x140a8f3d5 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69b4 g_1424f69b4 read 4
 * interface:
 *   signature: void sub_140a8f360(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8f360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64; /* struct s_140a8f360_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8f360_0) == 2784, "");

struct s_140a8f360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8f360_32) == 312, "");

// 0x140a8f360 sub_140a8f360 (139 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140a8f360(struct s_140a8f360_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2, *v3;

    v1 = *(ptr_u *)&g_1424f43b0;
    v2 = *(ptr_u *)v1;
    if (*(uint32_u *)&g_1424f69b4 == 0) {
        VTCALL(v2, 156)(v1, 15) /* likely */;
    } else {
        VTCALL(v2, 155)(v1, 1) /* likely */;
        if (a2 != 0) {
            v3 = *(ptr_u *)&g_1424f43b0;
            VCALL(v3, 63)(v3, *(uint64_u *)(a1->f0xad8_64 + 304), 1, a3) /* likely */; return;
        }
    }
    return;
}
