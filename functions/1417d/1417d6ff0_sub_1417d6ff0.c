/* sub_1417d6ff0 @ 0x1417d6ff0
 * 117 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d7018 TlsGetValue (import)
 *   0x1417d7027 sub_14180d7e0
 *   0x1417d7032 sub_1417d9950
 *   0x1417d704f sub_1417c07d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_1417d6ff0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d6ff0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1417d6ff0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d6ff0_0) == 16, "");

struct s_1417d6ff0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d6ff0_32) == 132, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1417d6ff0 sub_1417d6ff0 (117 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_1417d6ff0(struct s_1417d6ff0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    struct s_1417d6ff0_32 *v2;
    struct s_1417d9950_0 *v3;

    v1 = a1->f0x0_32;
    v2 = (struct s_1417d6ff0_32 *)a1->f0x8_64;
    v3 = (struct s_1417d9950_0 *)TlsGetValue(v2->f0x80_32, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    if (v3 == NULL) {
        v3 = (struct s_1417d9950_0 *)sub_14180d7e0(v2, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v3, v1);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(*(uint64_u *)a1->f0x8_64 + ((uint64_t)a1->f0x0_32 << 1)), 0);
    return;
}
