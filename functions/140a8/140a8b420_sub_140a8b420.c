/* sub_140a8b420 @ 0x140a8b420
 * 145 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8b464 sub_140a9ecd0
 *   0x140a8b48c (indirect)
 *   0x140a8b4a4 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a8b420(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8b420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64; /* struct s_140a8b420_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b420_0) == 2784, "");

struct s_140a8b420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[696];
    uint64_t f0x410_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b420_32) == 1048, "");

// 0x140a8b420 sub_140a8b420 (145 bytes)
// likely: that there is no result (heuristic)
void sub_140a8b420(struct s_140a8b420_0 *a1, uint32_t a2)
{
    struct s_140a8b420_32 *v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_140a8b420_32 *)a1->f0xad8_64;
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 153)(v2, v1->f0x410_64, v1->f0x150_64) /* likely */; return;
    }
    v3 = sub_140a9ecd0(&shadow_2, (void *)v1 + 304);
    v4 = *(ptr_u *)&g_1424f43b0;
    VCALL(v4, 153)(v4, *(uint64_u *)(a1->f0xad8_64 + 1040), *(uint64_u *)v3) /* likely */;
    v5 = shadow_2;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 227)(v6, v5) /* likely */;
    }
    return;
}
