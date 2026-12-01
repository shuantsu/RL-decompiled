/* sub_140e5bd00 @ 0x140e5bd00
 * 200 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5bd39 sub_14038e7a0
 *   0x140e5bd4c lstrlenA (import)
 *   0x140e5bd5f sub_1403e0320
 *   0x140e5bd7a memcpy (import)
 *   0x140e5bda2 sub_14038f780
 *   0x140e5bdb2 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140e5bd00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e363c0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140e5bd00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5bd00_0) == 148, "");

struct s_140e5bd00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5bd00_1) == 12, "");

// 0x140e5bd00 sub_140e5bd00 (200 bytes)
// likely: that there is no result (heuristic)
void sub_140e5bd00(struct s_140e5bd00_0 *a1, struct s_140e5bd00_1 *a2)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint8_t local_a8[128];
    uint64_t local_28;

    if (a2->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a2->f0x0_64;
    }
    sub_14038e7a0(local_a8, v1);
    v2 = local_28;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = lstrlenA(v2) /* likely */;
    }
    sub_1403e0320((void *)a1 + 136, (uint32_t)v3);
    memcpy(a1->f0x88_64, local_28, (int64_t)(int32_t)a1->f0x90_32) /* likely */;
    v4 = (void *)local_28;
    if (v4 != NULL) {
        *(uint8_t *)v4 = 0;
        if (local_28 != (uint64_t)local_a8) {
            sub_14038f780();
        }
    }
    return;
}
