/* sub_140a75a10 @ 0x140a75a10
 * 150 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a75a5c sub_14083e250
 *   0x140a75a8c sub_140a0d400
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a75a10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a0d400_2; /* likely: accessed elsewhere (types.h) */

struct s_140a75a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14083e250_1 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_140a75a10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75a10_0) == 32, "");

struct s_140a0d400_1; /* likely: accessed elsewhere (types.h) */

struct s_14083e250_2; /* likely: accessed elsewhere (types.h) */

struct s_140a75a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75a10_32) == 28, "");

struct s_14083e250_1; /* likely: accessed elsewhere (types.h) */

struct s_14083e250_0; /* likely: accessed elsewhere (types.h) */

// 0x140a75a10 sub_140a75a10 (150 bytes)
// likely: that there is no result (heuristic)
void sub_140a75a10(struct s_140a75a10_0 *a1, struct s_140a0d400_1 *a2, struct s_140a0d400_2 *a3, struct s_14083e250_2 *a4, uint8_t a5, uint32_t a6)
{
    struct s_140a75a10_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_14083e250_0 *v4;
    uint8_t local_18[16];

    v1 = (struct s_140a75a10_32 *)a1->f0x18_64;
    v2 = (uint64_t)a5 * 496 + a1->f0x10_64;
    if (v1 == NULL) {
        v3 = 0xffffffff;
    } else {
        v3 = v1->f0x18_32;
    }
    v4 = (struct s_14083e250_0 *)sub_14083e250(local_18, a1->f0x8_64, a4);
    sub_140a0d400(v2 + 2544, a2, a3, v4, v3, a6, 1);
    return;
}
