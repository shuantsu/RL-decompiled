/* sub_140dfd5b0 @ 0x140dfd5b0
 * 325 bytes, 11 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dfd608 (indirect)
 *   0x140dfd633 (indirect)
 *   0x140dfd64c sub_14038e7a0
 *   0x140dfd65f lstrlenA (import)
 *   0x140dfd672 sub_1403e0320
 *   0x140dfd68d memcpy (import)
 *   0x140dfd6b5 sub_14038f780
 *   0x140dfd6ca sub_140324820
 *   0x140dfd6db __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dfd5b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dfd5b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfd5b0_1) == 48, "");

struct s_140dfd5b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfd5b0_0) == 148, "");

// 0x140dfd5b0 sub_140dfd5b0 (325 bytes)
// likely: that there is no result (heuristic)
void sub_140dfd5b0(struct s_140dfd5b0_0 *a1, struct s_140dfd5b0_1 *a2)
{
    void *v1, *v3, *v4, *v7;
    uint64_t v2, v5, v6, v8;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[128];
    uint64_t local_28;

    local_b8 = 0;
    *(uint64_u *)local_b0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_b8) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_14038e7a0(local_a8, *(uint32_u *)local_b0 != 0 ? local_b8 : (uint64_t)&g_141a682c0);
    v5 = local_28;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = lstrlenA(v5) /* likely */;
    }
    sub_1403e0320((void *)a1 + 136, (uint32_t)v6);
    memcpy(a1->f0x88_64, local_28, (int64_t)(int32_t)a1->f0x90_32) /* likely */;
    v7 = (void *)local_28;
    if (v7 != NULL) {
        *(uint8_t *)v7 = 0;
        if (local_28 != (uint64_t)local_a8) {
            sub_14038f780();
        }
    }
    *(uint64_u *)local_b0 = 0;
    v8 = local_b8;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
