/* sub_1412467c0 @ 0x1412467c0
 * 165 bytes, 6 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412467cb __chkstk
 *   0x1412467d6 sub_1411f30a0
 *   0x1412467de sub_1411f2410
 *   0x1412467e9 sub_141246870
 *   0x1412467f9 sub_141257050
 *   0x141246804 sub_14028ee20
 *   0x141246811 sub_14119d490
 *   0x141246821 (indirect)
 *   0x141246830 sub_14121fb80
 *   0x14124684a (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412467c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1412467c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412467c0_32) == 40, "");

struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

// 0x1412467c0 sub_1412467c0 (165 bytes)
// likely: the result (heuristic)
void *sub_1412467c0(void *a1)
{
    uint64_t v1, v4, v5;
    struct s_1412467c0_32 *v2;
    struct s_14028ee20_0 *v3;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = sub_1411f2410(sub_1411f30a0(a1));
    if ((uint32_t)v1 == 0) {
        return NULL;
    }
    v2 = (struct s_1412467c0_32 *)sub_141246870((uint32_t)v1);
    if (v2 != NULL) {
        v3 = (struct s_14028ee20_0 *)sub_141257050(a1);
        shadow_1 = sub_14028ee20(v3);
        v4 = sub_14119d490(v3);
        v5 = v2->f0x8_64;
        if (v5 == 0) {
            return (void *)((fn_t)v2->f0x20_64)(0, &shadow_1, (uint32_t)v4) /* likely */;
        }
        return (void *)sub_14121fb80(0, &shadow_1, (uint32_t)v4, ((fn_t)v5)(v3) /* likely */);
    }
    return NULL;
}
