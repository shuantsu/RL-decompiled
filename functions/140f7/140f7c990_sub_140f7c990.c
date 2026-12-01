/* sub_140f7c990 @ 0x140f7c990
 * 197 bytes, 6 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7c9df sub_140324c10
 *   0x140f7c9f7 memcpy (import)
 *   0x140f7ca1a sub_1403a9c70
 *   0x140f7ca2d (indirect)
 *   0x140f7ca3f sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425163d0 g_1425163d0 read 8
 * interface:
 *   signature: void sub_140f7c990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f7c990_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7c990_2) == 12, "");

struct s_140f7c990_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7c990_0) == 8, "");

// 0x140f7c990 sub_140f7c990 (197 bytes)
// likely: that there is no result (heuristic)
void sub_140f7c990(struct s_140f7c990_0 *a1, void *a2, struct s_140f7c990_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];

    local_20 = 0;
    *(uint64_u *)local_18 = 0;
    local_28 = (uint64_t)a2;
    if ((void *)&local_20 != a3) {
        v1 = a3->f0x8_32;
        *(uint32_u *)local_18 = 0;
        if (v1 >= 1) {
            *(uint32_u *)&local_18[4] = v1;
            v2 = sub_140324c10(0, (uint32_t)(v1 << 3), 8) /* likely */;
            local_20 = v2;
            memcpy(v2, a3->f0x0_64, (int64_t)(int32_t)a3->f0x8_32 << 3) /* likely */;
            *(uint32_u *)local_18 = a3->f0x8_32;
        }
    }
    v3 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v3)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1425163d0, 0), &local_28, 0) /* likely */;
    *(uint64_u *)local_18 = 0;
    v4 = local_20;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
