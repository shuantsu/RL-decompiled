/* sub_140a16fc0 @ 0x140a16fc0
 * 144 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a16fea sub_1403ada40
 *   0x140a1701f sub_1403b9410
 *   0x140a1702f sub_1403a75f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_140a16fc0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5d3a0; /* likely: a class, its layout is in types.h */

struct s_140a16fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a16fc0_32) == 400, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403a75f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140a16fc0 sub_140a16fc0 (144 bytes)
// likely: the result (heuristic)
void *sub_140a16fc0(uint64_t a1, struct class_141b5d3a0 *a2)
{
    struct s_1403b9410_0 *v1;
    struct s_1403a75f0_0 *v2;

    v1 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 392);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        if ((uint64_t)a2 == 0xffffffffffffffff) {
            a2 = (struct class_141b5d3a0 *)sub_1403ada40();
        }
        v2 = (struct s_1403a75f0_0 *)sub_1403b9410(v1, a2, 0, 0x400000000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        if (v2 != NULL) {
            sub_1403a75f0(v2);
            return (void *)v2;
        }
    }
    return (void *)v2;
}
