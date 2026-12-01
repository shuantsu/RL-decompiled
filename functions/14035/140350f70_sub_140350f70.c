/* sub_140350f70 @ 0x140350f70
 * 250 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140350faf (indirect)
 *   0x140350fda (indirect)
 *   0x14035101d sub_1403c4d50
 *   0x14035103f sub_1403963c0
 *   0x140351054 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b60d60 u"Disable: '%s' is not a probe function"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140350f70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140350f70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350f70_1) == 48, "");

struct s_140350f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140350f70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350f70_0) == 40, "");

struct s_140350f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350f70_32) == 92, "");

struct s_140350f70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350f70_33) == 12, "");

// 0x140350f70 sub_140350f70 (250 bytes)
// likely: that there is no result (heuristic)
void sub_140350f70(struct s_140350f70_0 *a1, struct s_140350f70_1 *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2, v8, v9;
    uint32_t v5;
    struct s_140350f70_32 *v6;
    struct s_140350f70_33 *v7;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint64_u *)shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = *(uint32_u *)shadow_1 - 300;
    if (v5 <= 31) {
        v6 = (struct s_140350f70_32 *)a1->f0x20_64;
        if (v6 != NULL) {
            v6->f0x58_32 = v6->f0x58_32 & ~((uint32_t)1 << (v5 & 0x1f));
            return;
        }
    }
    v7 = (struct s_140350f70_33 *)sub_1403c4d50(shadow_1, &local_18);
    if (v7->f0x8_32 == 0) {
        v8 = (uint64_t)&g_141a682c0;
    } else {
        v8 = v7->f0x0_64;
    }
    sub_1403963c0(a2, u"Disable: '%s' is not a probe function", v8) /* likely */;
    local_10 = 0;
    v9 = local_18;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
