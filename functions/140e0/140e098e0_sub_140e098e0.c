/* sub_140e098e0 @ 0x140e098e0
 * 192 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0990c sub_1403ada40
 *   0x140e0992e sub_1406b8ca0
 *   0x140e0993a sub_1406bc8d0
 *   0x140e09980 sub_1403b9800
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fb7f8 g_1424fb7f8 read|write 8
 * interface:
 *   signature: i64@rax sub_140e098e0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9800_2; /* likely: accessed elsewhere (types.h) */

struct s_1403b9800_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9800_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140e098e0 sub_140e098e0 (192 bytes)
// likely: the result (heuristic)
void *sub_140e098e0(struct s_1403b9800_1 *a1, struct s_1403b9800_2 *a2, uint8_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v5;
    struct s_1403b9800_0 *v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if ((uint64_t)a2 == 0xffffffffffffffff) {
        a2 = (struct s_1403b9800_2 *)sub_1403ada40();
    }
    v4 = *(ptr_u *)&g_1424fb7f8;
    v5 = *(uint64_u *)&g_1423b8e68;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424fb7f8 = sub_1406b8ca0(u"Engine");
        sub_1406bc8d0();
        v4 = *(ptr_u *)&g_1424fb7f8;
    }
    return (void *)sub_1403b9800(v4, a1, a2, a3, a4, v1, v5, v2, v3);
}
