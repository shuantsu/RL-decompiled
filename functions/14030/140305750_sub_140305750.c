/* sub_140305750 @ 0x140305750
 * 162 bytes, 13 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140305773 (indirect)
 *   0x14030579c sub_140305320
 *   0x1403057a5 RemoveDirectoryW (import)
 *   0x1403057b3 GetLastError (import)
 *   0x1403057da sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140305750(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140305750_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305750_32) == 12, "");

// 0x140305750 sub_140305750 (162 bytes)
// likely: the result (heuristic)
int32_t sub_140305750(void *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_140305750_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_140305750_32 *)VCALL(a1, 21)(a1, &local_18, a2) /* likely */;
    if (v1->f0x8_32 == 0) {
        v2 = (void *)&g_141a682c0;
    } else {
        v2 = (void *)v1->f0x0_64;
    }
    if (a4 == 0) {
        if ((uint32_t)RemoveDirectoryW(v2) /* likely */ != 0) {
            v3 = 1;
        } else if (a3 != 0) {
            v3 = 0;
        } else if ((uint32_t)GetLastError() /* likely */ == 2) {
            v3 = 1;
        } else {
            v3 = 0;
        }
    } else {
        v3 = (uint32_t)sub_140305320(a1, v2, a3, a4) /* likely */;
    }
    local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return v3;
}
