/* sub_1412f6a00 @ 0x1412f6a00
 * 165 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f6a10 __chkstk
 *   0x1412f6a25 sub_1411f2410
 *   0x1412f6a4e sub_1412bbaa0
 *   0x1412f6a8b sub_1412badd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412f6a00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412f6a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f2410_0 * */
    uint64_t f0x20_64; /* struct s_1412f6a00_32 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f6a00_0) == 56, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f6a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412f6a00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f6a00_32) == 16, "");

struct s_1412f6a00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412bb110_0 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f6a00_33) == 24, "");

struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

struct s_1412bb110_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f6a00 sub_1412f6a00 (165 bytes)
// likely: the result (heuristic)
void *sub_1412f6a00(struct s_1412f6a00_0 *a1, void *a2, uint32_t a3)
{
    struct s_1412f6a00_33 *v1;
    struct s_14121f750_1 *v2;

    __chkstk();
    if ((uint32_t)sub_1411f2410(a1->f0x18_64) == 26) {
        v1 = *(ptr_u *)(a1->f0x20_64 + 8);
        v2 = (struct s_14121f750_1 *)sub_1412bbaa0();
        return (void *)sub_1412badd0(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 8) + 8), v2, a2, a3, v1->f0x10_64, 1, a1->f0x28_64, a1->f0x30_64);
    }
    return NULL;
}
