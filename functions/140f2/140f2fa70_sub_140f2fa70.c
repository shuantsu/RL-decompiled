/* sub_140f2fa70 @ 0x140f2fa70
 * 102 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2fab6 sub_1403a9c70
 *   0x140f2fac9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425167b8 g_1425167b8 read 8
 * interface:
 *   signature: void sub_140f2fa70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f2fa70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2616];
    uint64_t f0xa38_64; /* struct s_140f2fa70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fa70_0) == 2624, "");

struct s_140f2fa70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fa70_1) == 36, "");

struct s_140f2fa70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fa70_32) == 8, "");

// 0x140f2fa70 sub_140f2fa70 (102 bytes)
// likely: that there is no result (heuristic)
void sub_140f2fa70(struct s_140f2fa70_0 *a1, struct s_140f2fa70_1 *a2)
{
    struct s_140f2fa70_32 *v1;
    uint128_t v2, v3;
    void *v4;
    uint64_t v5, v6;
    uint128_t local_38;
    uint128_t local_28;
    uint32_t local_18;

    v1 = (struct s_140f2fa70_32 *)a1->f0xa38_64;
    if (v1 != NULL) {
        v2 = *(uint128_u *)a2;
        local_18 = a2->f0x20_32;
        v3 = *(uint128_u *)((void *)a2 + 16);
        v4 = (void *)v1->f0x0_64;
        v5 = *(uint64_u *)&g_1425167b8;
        local_38 = v2;
        v6 = *(uint64_u *)(v4 + 536);
        local_28 = v3;
        ((fn_t)v6)(v1, sub_1403a9c70(v1, v5, 0), &local_38, 0) /* likely */;
    }
    return;
}
