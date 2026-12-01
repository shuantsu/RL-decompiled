/* sub_1416f8e50 @ 0x1416f8e50
 * 245 bytes, 8 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f8e6b sub_1416f86f0
 *   0x1416f8e82 (indirect)
 *   0x1416f8eaa (indirect)
 *   0x1416f8ebb (indirect)
 *   0x1416f8f0a sub_1416f8c20
 *   0x1416f8f15 (indirect)
 *   0x1416f8f1e (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i64@rax sub_1416f8e50(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f8e50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1416f8e50_33 * */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f8e50_32) == 48, "");

struct s_1416f8e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f8e50_33) == 16, "");

// 0x1416f8e50 sub_1416f8e50 (245 bytes)
// likely: the result; parameter a2; the types of 1 variable (heuristic)
void *sub_1416f8e50(void *a1, uint32_t a2)
{
    struct s_1416f8e50_32 *v1;
    uint64_t v2;
    void *v3;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if ((int32_t)sub_1416f86f0(2, a1, &shadow_2) < 1) {
        return NULL;
    }
    v1 = (struct s_1416f8e50_32 *)((fn_t)*(uint64_u *)&g_1423a8750)(56) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = ((fn_t)*(uint64_u *)&g_1423a8768)(a1) /* likely */;
    if (v2 != 0) {
        v1->f0x20_32 = shadow_2;
        v1->f0x0_64 = v2;
        v1->f0x18_64 = (uint64_t)&v1->f0x28_64;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0x40002;
        v1->f0x28_64 = (uint64_t)&v1->f0x20_32;
        *(uint64_u *)(v1->f0x18_64 + 8) = 0;
        v3 = (void *)sub_1416f8c20(v1, (uint16_t)a2) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
        return v3;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    return NULL;
}
