/* sub_141624410 @ 0x141624410
 * 150 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141624472 sub_1416523c0
 *   0x141624488 (indirect)
 *   0x141624496 sub_141622590
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a5ef0 g_1423a5ef0 read 1
 * interface:
 *   signature: void sub_141624410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141624410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[144];
    uint64_t f0x1a8_64; /* struct s_1416523c0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141624410_0) == 432, "");

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

struct s_1416523c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141624410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1416523c0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141624410_32) == 56, "");

struct s_1416523c0_2; /* likely: accessed elsewhere (types.h) */

// 0x141624410 sub_141624410 (150 bytes)
// likely: that there is no result (heuristic)
void sub_141624410(struct s_141624410_0 *a1, struct s_1416523c0_1 *a2, struct s_141622590_0 *a3, void *a4)
{
    struct s_1416523c0_2 *v1;
    uint64_t v2;
    void *v3;

    if (a1->f0xf8_64 == 0 || *(uint8_t *)&g_1423a5ef0 == 0) {
        v1 = (struct s_1416523c0_2 *)a1->f0x1a8_64;
    } else {
        v2 = a1->f0xf8_64 - 1;
        v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x110_64 + (v2 >> 6 << 3)) + (uint64_t)((uint32_t)v2 & 0x3f) * 136 + 40) + 48);
    }
    v3 = (void *)sub_1416523c0(a1, a2, v1);
    if (v3 != NULL) {
        if ((uint8_t)VCALL(v3, 12)(v3, a4, a3) /* likely */ != 0) {
            return;
        }
    }
    sub_141622590(a3, a4);
    return;
}
