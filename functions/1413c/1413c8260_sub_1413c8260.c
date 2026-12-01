/* sub_1413c8260 @ 0x1413c8260
 * 256 bytes, 6 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c827a sub_1413797e0
 *   0x1413c82bf (indirect)
 *   0x1413c8325 sub_1413c5e50
 *   0x1413c832d sub_14135f700
 *   0x1413c834b sub_1413c5c90
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142010630 g_142010630 stored
 *   0x14251f348 g_14251f348 read 8
 *   0x142530650 g_142530650 arg
 * interface:
 *   signature: i64@rax sub_1413c8260(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c8260_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c8260_1) == 16, "");

struct class_142010630; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x10_64, f0x14_32, f0x18_32, f0x18_64, f0x1c_32 */

// 0x1413c8260 sub_1413c8260 (256 bytes)
// likely: the result (heuristic)
uint64_t sub_1413c8260(void *a1, struct s_1413c8260_1 *a2)
{
    uint64_t v1;
    void *v2;
    struct class_142010630 *v3;
    uint32_t v4, v5, v6;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = sub_1413797e0(a1, 0x10000);
    if (a2->f0x8_f32 > a2->f0x0_f32) {
        if (a2->f0xc_f32 > a2->f0x4_f32) {
            v2 = *(ptr_u *)&g_14251f348;
            shadow_1 = 71;
            v3 = (struct class_142010630 *)VCALL(v2, 14)(v2, a1, 32, &shadow_1) /* likely */;
            if (v3 == NULL) {
                return (uint64_t)v3;
            }
            v3->vt = (void *)&g_141dfa7f0;
            v3->f0x8_32 = 1;
            v3->vt = (void *)&g_142010630;
            v3->f0x10_64 = 0;
            v3->f0x18_64 = 0;
            v4 = a2->f0xc_32;
            v5 = a2->f0x8_32;
            v6 = a2->f0x0_32;
            v3->f0x14_32 = a2->f0x4_32;
            v3->f0x18_32 = v5;
            v3->f0x1c_32 = v4;
            v3->f0x10_32 = v6;
            sub_1413c5e50(v1 + 64, &g_142530650, v3);
            return sub_14135f700(v3);
        }
    }
    v3 = (struct class_142010630 *)sub_1413c5c90(v1 + 64, 2);
    return (uint64_t)v3;
}
