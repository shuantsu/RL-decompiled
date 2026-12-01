/* sub_140ec1180 @ 0x140ec1180
 * 101 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec11c5 sub_1403a9c70
 *   0x140ec11d8 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425167b8 g_1425167b8 read 8
 * interface:
 *   signature: void sub_140ec1180(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ec1180_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140ec1180_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec1180_1) == 104, "");

struct s_140ec1180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2616];
    uint64_t f0xa38_64; /* struct s_140ec1180_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec1180_32) == 2624, "");

struct s_140ec1180_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec1180_33) == 8, "");

// 0x140ec1180 sub_140ec1180 (101 bytes)
// likely: that there is no result (heuristic)
void sub_140ec1180(uint64_t a1, struct s_140ec1180_1 *a2)
{
    struct s_140ec1180_33 *v1;
    void *v2;
    uint64_t v3, v4;
    uint128_t local_38;
    uint128_t local_28;
    uint32_t local_18;

    v1 = *(ptr_u *)(a2->f0x60_64 + 2616);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x0_64;
        v3 = *(uint64_u *)&g_1425167b8;
        local_18 = 0;
        v4 = *(uint64_u *)(v2 + 536);
        local_38 = 0;
        local_28 = 0;
        ((fn_t)v4)(v1, sub_1403a9c70(v1, v3, 0), &local_38, 0) /* likely */;
    }
    return;
}
