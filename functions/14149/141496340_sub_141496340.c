/* sub_141496340 @ 0x141496340
 * 103 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149636d (indirect)
 *   0x14149637b class_142016630::class_142016630
 *   0x141496390 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141496340(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141496340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct class_3963 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496340_0) == 48, "");

struct class_142016630; /* likely: a class, its layout is in types.h */

// 0x141496340 sub_141496340 (103 bytes)
// likely: the result (heuristic)
struct class_142016630 *sub_141496340(struct s_141496340_0 *a1)
{
    void *v1;
    struct class_142016630 *v2;
    struct class_142016630 *v3, *v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 74;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142016630 *)VCALL(v1, 14)(v1, a1, 256, &shadow_0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_142016630 *)class_142016630__ctor(v2, a1);
    }
    v4 = (struct class_142016630 *)a1->f0x28_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    a1->f0x28_64 = (uint64_t)v3;
    return v3;
}
